/*
 * XREFs of EQoSDispatchIoctl @ 0x14016C3E4
 * Callers:
 *     EQoSDispatchControl @ 0x1402571A0 (EQoSDispatchControl.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     RtlStringCbLengthW @ 0x14011E4BC (RtlStringCbLengthW.c)
 *     EQoSDereferencePolicyOwner @ 0x140133468 (EQoSDereferencePolicyOwner.c)
 *     EQoSLookupPolicyOwner @ 0x14016D634 (EQoSLookupPolicyOwner.c)
 *     UQoSCreatePolicyInternal @ 0x1401703E4 (UQoSCreatePolicyInternal.c)
 *     UQoSDeletePolicyByNameInternal @ 0x14017071C (UQoSDeletePolicyByNameInternal.c)
 *     UQoSEnumerateAllPoliciesInternal @ 0x140170868 (UQoSEnumerateAllPoliciesInternal.c)
 *     UQoSQueryPolicyByNameInternal @ 0x140170B48 (UQoSQueryPolicyByNameInternal.c)
 *     UQoSUpdatePolicyInternal @ 0x140170DBC (UQoSUpdatePolicyInternal.c)
 *     EQoSProcessPolicyChangeNotification @ 0x140257930 (EQoSProcessPolicyChangeNotification.c)
 */

__int64 __fastcall EQoSDispatchIoctl(int a1, wchar_t *a2, unsigned int a3, _QWORD *a4, unsigned int a5, _QWORD *a6)
{
  NTSTATUS v8; // ebx
  int v9; // r12d
  WCHAR *v10; // r11
  volatile signed __int32 *v11; // rsi
  bool v12; // zf
  int v13; // edx
  int v14; // eax
  size_t pcbLength; // [rsp+30h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  UNICODE_STRING SourceString; // [rsp+48h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF

  switch ( a1 )
  {
    case -1065369600:
      if ( a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)EQoSProcessPolicyChangeNotification(a2, a3);
    case -1065365600:
      if ( a3 < 0x50 || a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)UQoSCreatePolicyInternal(qword_14022E1A8, 0LL, 1LL, a2, a3, 0LL);
    case -1065365596:
      if ( a3 < 0x50 || a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)UQoSUpdatePolicyInternal(qword_14022E1A8, 0LL, a2, a3);
    case -1065365592:
      *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
      pcbLength = 0LL;
      *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
      if ( a3 < 2 || a5 )
        return (unsigned int)-1073741811;
      v8 = RtlStringCbLengthW(a2, a3, &pcbLength);
      if ( v8 < 0 )
        return (unsigned int)v8;
      if ( pcbLength >= 0xFFFF )
        return (unsigned int)-1073741811;
      DestinationString.Buffer = (PWCH)a2;
      DestinationString.Length = pcbLength;
      DestinationString.MaximumLength = pcbLength;
      SourceString.Buffer = (PWCH)a2;
      SourceString.Length = 0;
      SourceString.MaximumLength = pcbLength;
      v8 = RtlDowncaseUnicodeString(&SourceString, &DestinationString, 0);
      if ( v8 < 0 )
        return (unsigned int)v8;
      return (unsigned int)UQoSDeletePolicyByNameInternal(qword_14022E1A8, &DestinationString);
    case -1065365588:
      if ( a3 >= 4 && a5 >= 0x58 )
      {
        v13 = *(_DWORD *)a2 & 1;
        *a4 = a5 - 8;
        v14 = UQoSEnumerateAllPoliciesInternal(0, 2 * v13, (int)a4 + 8, (_DWORD)a4, (__int64)a4 + 4);
        v8 = v14;
        if ( v14 >= 0 )
          goto LABEL_16;
        v12 = v14 == -1073741789;
        goto LABEL_22;
      }
      return (unsigned int)-1073741811;
  }
  if ( a1 != -1065365584 )
    return (unsigned int)-1073741808;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  pcbLength = 0LL;
  SourceString = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 < 0x18 || a5 < 0x58 )
    return (unsigned int)-1073741811;
  v9 = *(_DWORD *)a2;
  v8 = RtlStringCbLengthW(a2 + 10, a3 - 20, &pcbLength);
  if ( v8 < 0 )
    return (unsigned int)v8;
  if ( pcbLength >= 0xFFFF )
    return (unsigned int)-1073741811;
  SourceString.Buffer = v10;
  SourceString.Length = pcbLength;
  SourceString.MaximumLength = pcbLength;
  DestinationString.Buffer = v10;
  DestinationString.Length = 0;
  DestinationString.MaximumLength = pcbLength;
  v8 = RtlDowncaseUnicodeString(&DestinationString, &SourceString, 0);
  if ( v8 < 0 )
    return (unsigned int)v8;
  RtlAcquireWriteLock((__int64)&EQoSPolicyOwnerCacheListLock, &LockHandle);
  v11 = (volatile signed __int32 *)EQoSLookupPolicyOwner(a2 + 2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v11 )
    return (unsigned int)-1073741275;
  *(_DWORD *)a4 = a5 - 8;
  v8 = UQoSQueryPolicyByNameInternal(
         (_DWORD)v11,
         (unsigned int)&DestinationString,
         2 * (v9 & 1u),
         (int)a4 + 8,
         (__int64)a4);
  EQoSDereferencePolicyOwner(v11);
  if ( v8 >= 0 )
  {
LABEL_16:
    *a6 = (unsigned int)(*(_DWORD *)a4 + 8);
    return (unsigned int)v8;
  }
  v12 = v8 == -1073741789;
LABEL_22:
  if ( v12 )
  {
    v8 = -2147483643;
    *a6 = 4LL;
  }
  return (unsigned int)v8;
}
