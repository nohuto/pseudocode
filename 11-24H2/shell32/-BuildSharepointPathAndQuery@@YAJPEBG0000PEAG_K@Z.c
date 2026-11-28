/*
 * XREFs of ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x1805A6B78
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18047CBD0 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1805A6778 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

__int64 __fastcall BuildSharepointPathAndQuery(
        WCHAR *a1,
        WCHAR *a2,
        WCHAR *a3,
        WCHAR *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int64 a7)
{
  unsigned int v11; // edi
  unsigned int v12; // ebx
  HRESULT v13; // eax
  WCHAR *v14; // rcx
  bool v15; // zf
  WCHAR *v16; // r9
  WCHAR *v17; // rax
  __int64 result; // rax
  HRESULT v19; // eax
  WCHAR *v20; // r8
  DWORD pcchEscaped; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v22; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v23; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v24; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR pszEscaped[2088]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v26[2088]; // [rsp+1090h] [rbp+F90h] BYREF
  WCHAR v27[2088]; // [rsp+20E0h] [rbp+1FE0h] BYREF

  memset_0(pszEscaped, 0, 0x1048uLL);
  pcchEscaped = 2084;
  v11 = (unsigned int)UrlEscapeW(a1, pszEscaped, &pcchEscaped, 0x40000u) >> 31;
  memset_0(v27, 0, 0x1048uLL);
  v22 = 2084;
  v12 = (unsigned int)UrlEscapeW(a2, v27, &v22, 0x42000u) >> 31;
  memset_0(v26, 0, 0x1048uLL);
  v23 = 2084;
  v13 = UrlEscapeW(a4, v26, &v23, 0x42000u);
  v14 = v26;
  v15 = v13 < 0;
  v16 = pszEscaped;
  v17 = v27;
  if ( v15 )
    v14 = a4;
  if ( (_BYTE)v12 )
    v17 = a2;
  if ( (_BYTE)v11 )
    v16 = a1;
  result = StringCchPrintfW(a6, a7, L"%s/_vti_bin/owssvr.dll?dialogview=%s&FileDialogFilterValue=%s", v16, v17, v14);
  if ( (int)result >= 0 )
  {
    if ( !a5
      || (int)StringCchCatW(a6, a7, (char *)L"&") < 0
      || (result = StringCchCatW(a6, a7, (char *)a5), (int)result >= 0) )
    {
      result = StringCchCatW(a6, a7, (char *)L"&location=");
      if ( (int)result >= 0 )
      {
        v24 = 2084;
        v19 = UrlEscapeW(a3, pszEscaped, &v24, 0x42000u);
        v20 = pszEscaped;
        if ( v19 < 0 )
          v20 = a3;
        return StringCchCatW(a6, a7, (char *)v20);
      }
    }
  }
  return result;
}
