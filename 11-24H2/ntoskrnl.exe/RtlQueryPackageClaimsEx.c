/*
 * XREFs of RtlQueryPackageClaimsEx
 * Callers:
 *     AppModelPolicy_GetPolicy_Internal
 *     RtlQueryPackageClaims
 *     SepAppIdentityFromPackageInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlGUIDFromString
 *     RtlpQueryPackageIdentityAttributes
 *     RtlStringCbPrintfExW
 */

int __fastcall RtlQueryPackageClaimsEx(
        __int64 a1,
        wchar_t *a2,
        size_t *a3,
        wchar_t *a4,
        size_t *a5,
        wchar_t *a6,
        size_t *a7,
        GUID *Guid,
        _QWORD *a9,
        _QWORD *a10)
{
  __int64 v14; // rdx
  int result; // eax
  int v16; // ebx
  size_t *v17; // rdi
  NTSTRSAFE_PWSTR v18; // rdi
  size_t *v19; // rsi
  __int64 v20; // rcx
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+40h] [rbp-C0h] BYREF
  NTSTRSAFE_PWSTR v22; // [rsp+48h] [rbp-B8h] BYREF
  NTSTRSAFE_PWSTR v23; // [rsp+50h] [rbp-B0h] BYREF
  size_t *v24; // [rsp+58h] [rbp-A8h]
  NTSTRSAFE_PWSTR pszDest; // [rsp+60h] [rbp-A0h]
  size_t *v26; // [rsp+68h] [rbp-98h]
  size_t pcbRemaining; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]

  v22 = 0LL;
  v24 = a5;
  pszDest = a6;
  v26 = a7;
  memset_0(v28, 0, 0x330uLL);
  ppszDestEnd = 0LL;
  v23 = 0LL;
  result = RtlpQueryPackageIdentityAttributes(a1, v14, (__int64)v28, a9, a10);
  v16 = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( !a2 )
  {
    if ( !a3 )
    {
      goto LABEL_6;
    }
    return -1073741811;
  }
  if ( !a3 )
  {
    return -1073741811;
  }
  result = RtlStringCbPrintfExW(a2, *a3, &ppszDestEnd, &pcbRemaining, 0x800u, L"%wZ", *(_QWORD *)(v29 + 32));
  v16 = result;
  if ( result < 0 )
  {
    return result;
  }
  *a3 = (char *)ppszDestEnd - (char *)a2 + 2;
LABEL_6:
  if ( a4 )
  {
    if ( *(_DWORD *)(v29 + 24) < 2u )
    {
      return -1073740532;
    }
    v17 = v24;
    result = RtlStringCbPrintfExW(a4, *v24, &v22, 0LL, 0x800u, L"%wZ", *(_QWORD *)(v29 + 32) + 16LL);
    v16 = result;
    if ( result < 0 )
    {
      return result;
    }
    *v17 = (char *)v22 - (char *)a4 + 2;
  }
  v18 = pszDest;
  if ( !pszDest )
  {
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v29 + 24) < 3u )
  {
    return -1073740532;
  }
  v19 = v26;
  result = RtlStringCbPrintfExW(pszDest, *v26, &v23, 0LL, 0x800u, L"%wZ", *(_QWORD *)(v29 + 32) + 32LL);
  v16 = result;
  if ( result >= 0 )
  {
    *v19 = (char *)v23 - (char *)v18 + 2;
LABEL_17:
    if ( Guid )
    {
      v20 = v29;
      *Guid = 0LL;
      if ( *(_DWORD *)(v20 + 24) > 3u )
      {
        RtlGUIDFromString((PCUNICODE_STRING)(*(_QWORD *)(v20 + 32) + 48LL), Guid);
      }
    }
    return v16;
  }
  return result;
}
