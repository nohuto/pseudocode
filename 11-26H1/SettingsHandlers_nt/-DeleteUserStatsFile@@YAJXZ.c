/*
 * XREFs of ?DeleteUserStatsFile@@YAJXZ @ 0x1800FCF24
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f1dbb7c63f6728a471796883cb1863c2__void_::_Do_call @ 0x1800FD460 (std--_Func_impl_no_alloc__lambda_f1dbb7c63f6728a471796883cb1863c2__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?GetDynamicResourcePath@@YAJPEAPEA_WPEAH1@Z @ 0x18025A4FC (-GetDynamicResourcePath@@YAJPEAPEA_WPEAH1@Z.c)
 */

__int64 DeleteUserStatsFile(void)
{
  HRESULT DynamicResourcePath; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int Error; // ebx
  int v4; // r9d
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  int v7; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  v7 = 0;
  v6 = 0;
  pv = 0LL;
  memset_0(pszPath, 0, 0x208uLL);
  DynamicResourcePath = GetDynamicResourcePath((PWSTR *)&pv, &v7, &v6);
  Error = DynamicResourcePath;
  if ( DynamicResourcePath >= 0 )
  {
    DynamicResourcePath = StringCchPrintfW(
                            (unsigned __int16 *)pszPath,
                            0x104uLL,
                            (size_t *)L"%s\\InputPersonalization\\UserStats.bin",
                            pv);
    Error = DynamicResourcePath;
    if ( DynamicResourcePath < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_12;
      v4 = 233;
      goto LABEL_4;
    }
    if ( PathFileExistsW(pszPath) )
    {
      if ( DeleteFileW(pszPath) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
  }
  else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
  {
    v4 = 228;
LABEL_4:
    McTemplateU0sqq_EventWriteTransfer(v2, v1, "DeleteUserStatsFile", v4, DynamicResourcePath);
  }
LABEL_12:
  CoTaskMemFree(pv);
  return Error;
}
