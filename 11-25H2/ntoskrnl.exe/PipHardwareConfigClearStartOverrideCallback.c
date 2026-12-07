/*
 * XREFs of PipHardwareConfigClearStartOverrideCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegOpenKey
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall PipHardwareConfigClearStartOverrideCallback(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  __int64 v7; // rcx
  HANDLE Handle; // [rsp+40h] [rbp-248h] BYREF
  wchar_t pszDest[264]; // [rsp+50h] [rbp-238h] BYREF

  Handle = 0LL;
  if ( RtlStringCchPrintfExW(pszDest, 0x104uLL, 0LL, 0LL, 0x800u, L"%s\\%s", a3, L"StartOverride") >= 0
    && (int)PnpCtxRegOpenKey(a1, a2, pszDest, 0, 2u, &Handle) >= 0 )
  {
    PnpCtxRegDeleteValue(v7, Handle, a4);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return 0LL;
}
