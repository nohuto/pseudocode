/*
 * XREFs of ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ
 * Callers:
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@2@XZ
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall MaliciousTextScanning::Scanner::TryScanClipboardForMaliciousWebContent(
        volatile signed __int32 **a1,
        __int64 a2)
{
  const char *v4; // r9
  const char *v5; // rdx
  const char *v6; // rdx
  __m128i *v7; // r8
  __m128i *v8; // rdx
  const char *v9; // rax
  const char *v10; // rax
  __m128i v12; // [rsp+50h] [rbp-49h] BYREF
  __int64 v13; // [rsp+60h] [rbp-39h]
  unsigned __int64 v14; // [rsp+68h] [rbp-31h]
  __m128i v15; // [rsp+70h] [rbp-29h] BYREF
  __int64 v16; // [rsp+80h] [rbp-19h]
  unsigned __int64 v17; // [rsp+88h] [rbp-11h]
  _BYTE v18[64]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::start_and_watch_errors(
    a1,
    (__int64)v18);
  if ( !OpenClipboard(0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x11B,
      (__int64)"shell\\shell32\\MaliciousTextScanning.h",
      v4);
  }
  MaliciousTextScanning::Scanner::GetClipboardBrowserSource((MaliciousTextScanning::Scanner *)a1, &v15);
  if ( !v16 )
  {
    v10 = tip2::details::reason_string(
            (tip2::details *)"details::ScannerTest::reason::browser_clipboard_format_not_found",
            v5);
    if ( *a1 )
    {
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(*a1 + 2), 1, 7, (__int64)v10);
    }
    goto LABEL_16;
  }
  MaliciousTextScanning::Scanner::GetClipboardTextContent(a1, &v12);
  if ( !v13 )
  {
    v9 = tip2::details::reason_string(
           (tip2::details *)"details::ScannerTest::reason::text_clipboard_format_not_found",
           v6);
    if ( *a1 )
    {
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(*a1 + 2), 2, 8, (__int64)v9);
    }
    goto LABEL_13;
  }
  v7 = &v15;
  if ( v17 > 7 )
  {
    v7 = (__m128i *)v15.m128i_i64[0];
  }
  v8 = &v12;
  if ( v14 > 7 )
  {
    v8 = (__m128i *)v12.m128i_i64[0];
  }
  if ( !MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
          a1,
          (const unsigned __int16 *)v8,
          (const unsigned __int16 *)v7) )
  {
LABEL_13:
    std::wstring::_Tidy_deallocate((__int64)&v12);
LABEL_16:
    *(_BYTE *)a2 = 0;
    *(_DWORD *)(a2 + 1) = 0;
    *(_WORD *)(a2 + 5) = 0;
    *(_BYTE *)(a2 + 7) = 0;
    std::wstring::wstring((char **)(a2 + 8), &pszStart);
    std::wstring::wstring((char **)(a2 + 40), &pszStart);
    goto LABEL_17;
  }
  *(_BYTE *)a2 = 1;
  *(_DWORD *)(a2 + 1) = 0;
  *(_WORD *)(a2 + 5) = 0;
  *(_BYTE *)(a2 + 7) = 0;
  std::wstring::wstring((_QWORD *)(a2 + 8), (__int64 **)&v12);
  std::wstring::wstring((_QWORD *)(a2 + 40), (__int64 **)&v15);
  std::wstring::_Tidy_deallocate((__int64)&v12);
LABEL_17:
  std::wstring::_Tidy_deallocate((__int64)&v15);
  CloseClipboard();
  tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)a1);
  tip2::test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_watcher<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((__int64)v18);
  return a2;
}
