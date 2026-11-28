/*
 * XREFs of ?WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDllRegKey@@1@Z @ 0x180262A8C
 * Callers:
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z @ 0x180262860 (-WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z @ 0x18026168C (-PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z.c)
 *     ?SetValue@CInputDllRegKey@@QEAAJPEBG0@Z @ 0x180262278 (-SetValue@CInputDllRegKey@@QEAAJPEBG0@Z.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::WriteKeyboardToRegistry(
        struct InputContainer *a1,
        unsigned int a2,
        HKEY *a3,
        HKEY *a4)
{
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rdx
  unsigned __int16 v10[12]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 v11[12]; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 v12[12]; // [rsp+50h] [rbp-20h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    StringCchPrintfW(v10, 9uLL, (size_t *)L"%08x");
    StringCchPrintfW(v11, 0xAuLL, (size_t *)L"%d", a2);
    CInputDllRegKey::SetValue(a3, (const BYTE *)v10, (const WCHAR *)v11);
    InputTraceLoggingTelemetry::PreloadRegKeyChangedEvent((const WCHAR *)v11, v8, (const WCHAR *)v10);
    StringCchPrintfW(v12, 9uLL, (size_t *)L"%08x", *((unsigned int *)a1 + 1));
    CInputDllRegKey::SetValue(a4, (const BYTE *)v12, (const WCHAR *)v10);
  }
  else
  {
    StringCchPrintfW(v10, 9uLL, (size_t *)L"%08x", *((unsigned int *)a1 + 1));
    StringCchPrintfW(v11, 0xAuLL, (size_t *)L"%d", a2);
    CInputDllRegKey::SetValue(a3, (const BYTE *)v10, (const WCHAR *)v11);
    InputTraceLoggingTelemetry::PreloadRegKeyChangedEvent((const WCHAR *)v11, v9, (const WCHAR *)v10);
  }
}
