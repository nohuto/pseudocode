/*
 * XREFs of PspAssignPrimaryToken
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ObClearProcessDeviceMap
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PspLockProcessShared
 *     PspLockUnlockProcessExclusive
 *     PspSynchronizeThreadIsolationDomains
 *     PspUnlockProcessShared
 *     SeCheckPrivilegedObject
 *     SeExchangePrimaryToken
 *     SeIsTokenAssignableToProcess
 */

NTSTATUS __fastcall PspAssignPrimaryToken(__int64 a1, KPROCESSOR_MODE a2, ULONG_PTR a3, void *a4)
{
  NTSTATUS result; // eax
  PVOID v8; // rsi
  int IsTokenAssignableToProcess; // ebx
  signed __int32 *v10; // rdi
  signed __int64 v11; // rax
  _QWORD *v12; // rcx
  char v13[8]; // [rsp+40h] [rbp-20h] BYREF
  PVOID v14; // [rsp+48h] [rbp-18h] BYREF
  PVOID v15; // [rsp+50h] [rbp-10h] BYREF
  PVOID Object; // [rsp+58h] [rbp-8h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v13[0] = 0;
  result = ObReferenceObjectByHandle(a4, 1u, (POBJECT_TYPE)SeTokenObjectType, a2, &v15, 0LL);
  if ( result >= 0 )
  {
    v8 = v15;
    IsTokenAssignableToProcess = SeIsTokenAssignableToProcess((unsigned __int64)v15, v13);
    if ( IsTokenAssignableToProcess >= 0 )
    {
      if ( v13[0] || SeCheckPrivilegedObject(*(_QWORD *)&SeAssignPrimaryTokenPrivilege, a3, 0x200u, a2) )
      {
        IsTokenAssignableToProcess = ObpReferenceObjectByHandleWithTag(
                                       a3,
                                       512,
                                       (__int64)PsProcessType,
                                       a2,
                                       'eSsP',
                                       &v14,
                                       0LL,
                                       0LL);
        if ( IsTokenAssignableToProcess >= 0 )
        {
          v10 = (signed __int32 *)v14;
          Object = 0LL;
          if ( _bittest((const signed __int32 *)v14 + 124, 0xFu) )
          {
            IsTokenAssignableToProcess = -1073741637;
          }
          else
          {
            PspLockProcessShared((__int64)v14, a1);
            if ( _bittest(v10 + 124, 0xFu) )
            {
              IsTokenAssignableToProcess = -1073741637;
            }
            else
            {
              IsTokenAssignableToProcess = SeExchangePrimaryToken(
                                             (__int64)v10,
                                             (ULONG_PTR)v8,
                                             (unsigned __int64 *)&Object);
              if ( IsTokenAssignableToProcess >= 0 )
              {
                v10 = (signed __int32 *)v14;
                v11 = _InterlockedIncrement64(&PsNextSecurityDomain);
                v12 = v14;
                *((_QWORD *)v14 + 236) = v11;
                v12[237] = v11;
                PspSynchronizeThreadIsolationDomains((__int64)v12);
                v8 = v15;
              }
            }
            PspUnlockProcessShared((__int64)v10, a1);
            if ( IsTokenAssignableToProcess >= 0 )
            {
              PspLockUnlockProcessExclusive((__int64)v10, a1);
              ObfDereferenceObject(Object);
              ObClearProcessDeviceMap((__int64)v10);
            }
          }
          ObfDereferenceObjectWithTag(v10, 'eSsP');
        }
      }
      else
      {
        IsTokenAssignableToProcess = -1073741727;
      }
    }
    ObfDereferenceObject(v8);
    return IsTokenAssignableToProcess;
  }
  return result;
}
