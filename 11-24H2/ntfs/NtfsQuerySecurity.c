/*
 * XREFs of NtfsQuerySecurity @ 0x14016FE08
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x14016FA20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryInformationForCreate @ 0x1401BE530 (NtfsQueryInformationForCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x140192080 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 */

__int64 __fastcall NtfsQuerySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG *Length)
{
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r8
  volatile signed __int32 *v11; // rax
  signed __int32 v12; // eax
  bool v13; // cc
  signed __int32 v14; // eax
  unsigned __int32 v16; // [rsp+20h] [rbp-28h]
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
      v11 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL) )
      {
        v9 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1);
        P = v9;
        v11 = v9 + 7;
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
      }
    }
  }
  if ( !v11 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    ExAcquirePushLockSharedEx(a3 + 216, 0LL);
    v9 = *(volatile signed __int32 **)(a3 + 208);
    P = v9;
    if ( _InterlockedIncrement(v9) <= 1 )
      __fastfail(0xEu);
    ExReleasePushLockEx(a3 + 216, 0LL);
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
  }
  v16 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( v9 )
  {
    v12 = _InterlockedExchangeAdd(v9, 0xFFFFFFFF);
    v13 = v12 <= 1;
    v14 = v12 - 1;
    if ( v13 )
    {
      if ( v14 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)P, 0);
    }
  }
  return v16;
}
