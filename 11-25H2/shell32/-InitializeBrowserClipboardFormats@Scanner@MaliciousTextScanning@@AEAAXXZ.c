/*
 * XREFs of ?InitializeBrowserClipboardFormats@Scanner@MaliciousTextScanning@@AEAAXXZ @ 0x1802B89B4
 * Callers:
 *     ??$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@@Z @ 0x1802B2F04 (--$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18026E374 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1802BC540 (-complete_and_fail@-$tip_test@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U1.c)
 */

void __fastcall MaliciousTextScanning::Scanner::InitializeBrowserClipboardFormats(MaliciousTextScanning::Scanner *this)
{
  struct MaliciousTextScanning::details::KnownBrowserClipboardFormat near **i; // rbx
  UINT v3; // eax
  const char *v4; // rdx
  const char *v5; // r9
  __int64 v6; // rbx
  const char *v7; // rax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  for ( i = &MaliciousTextScanning::details::g_browserClipboardFormats;
        i != (struct MaliciousTextScanning::details::KnownBrowserClipboardFormat near **)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        i += 2 )
  {
    v3 = RegisterClipboardFormatW((LPCWSTR)*i);
    if ( !v3 )
    {
      v6 = ((char *)i - (char *)&MaliciousTextScanning::details::g_browserClipboardFormats) >> 4;
      switch ( (_BYTE)v6 )
      {
        case 0:
          v7 = tip2::details::reason_string(
                 (tip2::details *)"ScannerTest::reason::clipboard_format_registration_chromium",
                 v4);
          v8 = 1LL;
          goto LABEL_11;
        case 1:
          v7 = tip2::details::reason_string(
                 (tip2::details *)"ScannerTest::reason::clipboard_format_registration_firefox",
                 v4);
          v8 = 2LL;
          goto LABEL_11;
        case 2:
          v7 = tip2::details::reason_string(
                 (tip2::details *)"ScannerTest::reason::clipboard_format_registration_ie",
                 v4);
          v8 = 3LL;
LABEL_11:
          tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::complete_and_fail(
            this,
            v8,
            v7);
          break;
      }
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x17C,
        (__int64)"shell\\shell32\\MaliciousTextScanning.h",
        v5);
    }
    *((_DWORD *)i + 2) = v3;
  }
}
