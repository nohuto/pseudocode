/*
 * XREFs of ?WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDllRegKey@@1@Z
 * Callers:
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z
 * Callees:
 *     ?PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z
 *     ?SetValue@CInputDllRegKey@@QEAAJPEBG0@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::WriteKeyboardToRegistry(
        struct InputContainer *a1,
        unsigned int a2,
        HKEY *a3,
        HKEY *a4)
{
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // rdx
  unsigned __int16 v10[12]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 v11[12]; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 v12[12]; // [rsp+50h] [rbp-20h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    StringCchPrintfW(v10, 9uLL, (size_t *)L"%08x");
    StringCchPrintfW(v11, 0xAuLL, (size_t *)L"%d", a2);
    CInputDllRegKey::SetValue(a3, (const BYTE *)v10, v11);
    InputTraceLoggingTelemetry::PreloadRegKeyChangedEvent(v11, v8, v10);
    StringCchPrintfW(v12, 9uLL, (size_t *)L"%08x", *((unsigned int *)a1 + 1));
    CInputDllRegKey::SetValue(a4, (const BYTE *)v12, v10);
  }
  else
  {
    StringCchPrintfW(v10, 9uLL, (size_t *)L"%08x", *((unsigned int *)a1 + 1));
    StringCchPrintfW(v11, 0xAuLL, (size_t *)L"%d", a2);
    CInputDllRegKey::SetValue(a3, (const BYTE *)v10, v11);
    InputTraceLoggingTelemetry::PreloadRegKeyChangedEvent(v11, v9, v10);
  }
}
