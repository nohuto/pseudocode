/*
 * XREFs of ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802B6EB0
 * Callers:
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ @ 0x1802BB5C8 (-TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA-AUClipboardScanResul.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z @ 0x18026618C (--0unique_hglobal_locked@wil@@QEAA@PEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180266304 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-GlobalUnlock@@YAH0@ZU-$integral_constant.c)
 *     ??$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@@Z @ 0x1802B2F04 (--$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1802B3C3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802B4628 (--1-$test_data_control@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@det.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@1@XZ @ 0x1802B4A24 (--C-$tip_test@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2.c)
 *     MaliciousTextScanning::details::GetLoadFailureReason @ 0x1802B7CD0 (MaliciousTextScanning--details--GetLoadFailureReason.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall MaliciousTextScanning::Scanner::GetClipboardBrowserSource(
        MaliciousTextScanning::Scanner *a1,
        _OWORD *a2)
{
  UINT *i; // rsi
  HANDLE ClipboardData; // r12
  __int64 v6; // rcx
  CHAR *v7; // rbx
  __int64 *v8; // rax
  DWORD LastError; // ebx
  __int64 v10; // rcx
  __int64 *v11; // rax
  int v12; // r14d
  int v13; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // r9
  MaliciousTextScanning::Scanner *v17; // [rsp+30h] [rbp-49h] BYREF
  void *v18; // [rsp+38h] [rbp-41h] BYREF
  __int64 v19; // [rsp+40h] [rbp-39h]
  void *v20; // [rsp+48h] [rbp-31h] BYREF
  LPCCH lpMultiByteStr; // [rsp+50h] [rbp-29h]
  void *v22; // [rsp+60h] [rbp-19h] BYREF
  void *v23; // [rsp+68h] [rbp-11h] BYREF
  void *v24; // [rsp+70h] [rbp-9h] BYREF
  LPWSTR v25[2]; // [rsp+78h] [rbp-1h] BYREF
  __m128i si128; // [rsp+88h] [rbp+Fh]

  v18 = a2;
  v17 = a1;
  std::call_once<_lambda_aedaab339d8e0eb587b5cf9f184a02cf_,>((__int64)a1, &v17);
  for ( i = (UINT *)&unk_18075B440; ; i += 4 )
  {
    if ( i - 2 == (UINT *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner )
    {
      std::wstring::wstring((char **)a2, &pszStart);
      return a2;
    }
    if ( IsClipboardFormatAvailable(*i) )
      break;
LABEL_8:
    ;
  }
  ClipboardData = GetClipboardData(*i);
  if ( !ClipboardData )
  {
    LastError = GetLastError();
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                   (__int64)a1,
                   (__int64 *)&v24)
              + 324) = LastError;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v24);
    LOBYTE(v10) = ((char *)i - (char *)&unk_18075B440) >> 4;
    LODWORD(v17) = MaliciousTextScanning::details::GetLoadFailureReason(v10);
    BYTE4(v17) = 1;
    v11 = tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
            (__int64)a1,
            (__int64 *)&v18);
    *(_QWORD *)(*v11 + 316) = v17;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v18);
    goto LABEL_8;
  }
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                (__int64)a1,
                (__int64 *)&v22)
           + 312) = ((char *)i - (char *)&unk_18075B440) >> 4;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v22);
  wil::unique_hglobal_locked::unique_hglobal_locked((wil::unique_hglobal_locked *)&v20, ClipboardData);
  v7 = (CHAR *)lpMultiByteStr;
  if ( !lpMultiByteStr )
  {
    LOBYTE(v6) = ((char *)i - (char *)&unk_18075B440) >> 4;
    LODWORD(v19) = MaliciousTextScanning::details::GetLoadFailureReason(v6);
    BYTE4(v19) = 1;
    v8 = tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
           (__int64)a1,
           (__int64 *)&v23);
    *(_QWORD *)(*v8 + 316) = v19;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v23);
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v20);
    goto LABEL_8;
  }
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                (__int64)a1,
                (__int64 *)&v18)
           + 306) = 1;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v18);
  v12 = GlobalSize(ClipboardData);
  v13 = MultiByteToWideChar(0xFDE9u, 8u, v7, v12, 0LL, 0);
  cchWideChar = v13;
  if ( v13 <= 0 )
  {
    std::wstring::wstring((char **)a2, v7);
  }
  else
  {
    std::wstring::wstring(v25, v13);
    lpWideCharStr = (WCHAR *)v25;
    if ( si128.m128i_i64[1] > 7uLL )
      lpWideCharStr = v25[0];
    MultiByteToWideChar(0xFDE9u, 8u, v7, v12, lpWideCharStr, cchWideChar);
    *a2 = *(_OWORD *)v25;
    a2[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v25[0]) = 0;
    std::wstring::_Tidy_deallocate((__int64)v25);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v20);
  return a2;
}
