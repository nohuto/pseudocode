/*
 * XREFs of PopEtGetProcessSidAndPackageIdentity
 * Callers:
 *     PopEtGetProcessAppId
 * Callees:
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlQueryPackageIdentity
 *     SeQueryUserSidToken
 *     SeSecurityAttributePresent
 */

void __fastcall PopEtGetProcessSidAndPackageIdentity(__int64 a1, _DWORD *a2, __int64 a3)
{
  void *v6; // rbp
  char v7; // bl
  ULONG_PTR PackageSize; // [rsp+60h] [rbp+8h] BYREF
  ULONG_PTR AppIdSize; // [rsp+68h] [rbp+10h] BYREF

  *(_DWORD *)a3 = 0;
  *(_QWORD *)a2 = 0LL;
  a2[2] = 0;
  v6 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
  v7 = SeSecurityAttributePresent((__int64)v6, (const UNICODE_STRING *)&PspSysAppIdClaim);
  SeSecurityAttributePresent((__int64)v6, (const UNICODE_STRING *)&PspPackagedAppClaim);
  if ( v7 )
  {
    PackageSize = 256LL;
    AppIdSize = 132LL;
    if ( RtlQueryPackageIdentity(v6, (PWSTR)(a3 + 4), &PackageSize, (PWSTR)(a3 + 260), &AppIdSize, 0LL) >= 0 )
    {
      *(_WORD *)a3 = (PackageSize >> 1) - 1;
      *(_WORD *)(a3 + 2) = (AppIdSize >> 1) - 1;
    }
  }
  if ( (int)SeQueryUserSidToken((__int64)v6, a2, 0x44u, (unsigned int *)&PackageSize) < 0 )
  {
    *(_QWORD *)a2 = 0LL;
    a2[2] = 0;
  }
  ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v6, 1953261124LL);
}
