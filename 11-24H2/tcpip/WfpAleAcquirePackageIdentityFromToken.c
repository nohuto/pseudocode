/*
 * XREFs of WfpAleAcquirePackageIdentityFromToken @ 0x140260120
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400CA108 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleAcquirePackageIdentityFromToken(HANDLE TokenHandle, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  PBOOLEAN Packaged; // rsi
  __int64 v7; // rbp
  NTSTATUS PackageIdentity; // eax
  __int64 v9; // rcx
  char v10; // [rsp+60h] [rbp+18h] BYREF
  PBOOLEAN v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0;
  v11 = 0LL;
  PsQueryProcessAttributesByToken(TokenHandle, &v10, 0LL);
  if ( !v10 )
    return 0LL;
  v5 = WfpAllocateFromPerProcessorLookasideList((__int64)packageIdLookasideList, &v11);
  Packaged = v11;
  v7 = v5;
  if ( v5 )
    goto LABEL_9;
  memset(v11, 0, 0x1A0uLL);
  *((_QWORD *)Packaged + 33) = 256LL;
  *((_QWORD *)Packaged + 51) = 130LL;
  PackageIdentity = RtlQueryPackageIdentity(
                      TokenHandle,
                      (PWSTR)Packaged + 1,
                      (PSIZE_T)Packaged + 33,
                      (PWSTR)Packaged + 136,
                      (PSIZE_T)Packaged + 51,
                      Packaged);
  if ( !PackageIdentity )
  {
    *(_QWORD *)(a2 + 136) = Packaged;
    return v7;
  }
  result = WfpReportSysErrorAsNtStatus(v9, (int)"RtlQueryPackageIdentity", PackageIdentity);
  v7 = result;
  if ( result )
  {
LABEL_9:
    if ( Packaged )
      PplFreeToLookasideList((__int64)packageIdLookasideList, Packaged);
    return v7;
  }
  return result;
}
