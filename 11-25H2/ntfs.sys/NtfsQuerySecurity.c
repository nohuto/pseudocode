/*
 * XREFs of NtfsQuerySecurity
 * Callers:
 *     NtfsCommonQuerySecurityInfo
 *     NtfsQueryInformationForCreate
 * Callees:
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsDereferenceSharedSecurity
 *     NtfsLoadSecurityDescriptor
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQuerySecurity(
        _LIST_ENTRY *a1,
        __int64 a2,
        _QWORD *a3,
        ULONG *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG *Length)
{
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r8
  volatile signed __int32 *v11; // rax
  signed __int32 v12; // eax
  bool v13; // cc
  signed __int32 v14; // eax
  int v16; // r8d
  unsigned __int32 v17; // [rsp+20h] [rbp-28h]
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *P; // [rsp+58h] [rbp+10h]

  ObjectsSecurityDescriptor = 0LL;
  v9 = 0LL;
  P = 0LL;
  v10 = *(_QWORD *)(a2 + 80);
  v11 = 0LL;
  if ( v10 )
  {
    if ( *(_DWORD *)(v10 + 36) )
    {
      v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL);
      v11 = 0LL;
      if ( v16 )
      {
        v9 = NtfsCacheSharedSecurityBySecurityId(a1, a3[12], v16);
        P = v9;
        v11 = v9 + 7;
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
      }
    }
  }
  if ( !v11 )
  {
    if ( !a3[26] )
    {
      NtfsLoadSecurityDescriptor(a1, (__int64)a3);
    }
    ExAcquirePushLockSharedEx(a3 + 27, 0);
    v9 = (volatile signed __int32 *)a3[26];
    P = v9;
    if ( _InterlockedIncrement(v9) <= 1 )
    {
      __fastfail(0xEu);
    }
    ExReleasePushLockEx((__int64)(a3 + 27), 0LL);
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
  }
  v17 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( v9 )
  {
    v12 = _InterlockedExchangeAdd(v9, 0xFFFFFFFF);
    v13 = v12 <= 1;
    v14 = v12 - 1;
    if ( v13 )
    {
      if ( v14 )
      {
        __fastfail(0xEu);
      }
      ExFreePoolWithTag((PVOID)P, 0);
    }
  }
  return v17;
}
