/*
 * XREFs of ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ
 * Callees:
 *     ??$call_once@V_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_aedaab339d8e0eb587b5cf9f184a02cf_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     MaliciousTextScanning::details::GetLoadFailureReason
 */

// Hidden C++ exception states: #wind=2
__m128i *__fastcall MaliciousTextScanning::Scanner::GetClipboardBrowserSource(
        MaliciousTextScanning::Scanner *a1,
        __m128i *a2)
{
  UINT *i; // rsi
  __int64 v5; // r14
  HANDLE ClipboardData; // r12
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  CHAR *v10; // rbx
  volatile signed __int32 **v11; // rax
  DWORD LastError; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  volatile signed __int32 **v16; // rax
  int v17; // r14d
  int v18; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // r9
  MaliciousTextScanning::Scanner *v22; // [rsp+30h] [rbp-49h] BYREF
  __m128i *v23; // [rsp+38h] [rbp-41h] BYREF
  __int64 v24; // [rsp+40h] [rbp-39h]
  void *v25; // [rsp+48h] [rbp-31h] BYREF
  LPCCH lpMultiByteStr; // [rsp+50h] [rbp-29h]
  volatile signed __int32 *v27; // [rsp+60h] [rbp-19h] BYREF
  volatile signed __int32 *v28; // [rsp+68h] [rbp-11h] BYREF
  volatile signed __int32 *v29; // [rsp+70h] [rbp-9h] BYREF
  LPWSTR v30[2]; // [rsp+78h] [rbp-1h] BYREF
  __m128i si128; // [rsp+88h] [rbp+Fh]

  v23 = a2;
  v22 = a1;
  std::call_once<_lambda_aedaab339d8e0eb587b5cf9f184a02cf_,>((__int64)a1, &v22);
  for ( i = (UINT *)&unk_18075B440; ; i += 4 )
  {
    if ( i - 2 == (UINT *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner )
    {
      std::wstring::wstring((char **)a2, &pszStart);
      return a2;
    }
    v5 = ((char *)i - (char *)&unk_18075B440) >> 4;
    if ( IsClipboardFormatAvailable(*i) )
    {
      break;
    }
LABEL_8:
    ;
  }
  ClipboardData = GetClipboardData(*i);
  if ( !ClipboardData )
  {
    LastError = GetLastError();
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                   (volatile signed __int32 **)a1,
                   &v29)
    + 81) = LastError;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v29);
    LODWORD(v22) = MaliciousTextScanning::details::GetLoadFailureReason(v5, v13, v14, v15);
    BYTE4(v22) = 1;
    v16 = tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
            (volatile signed __int32 **)a1,
            (volatile signed __int32 **)&v23);
    *(_QWORD *)(*v16 + 79) = v22;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((volatile signed __int32 **)&v23);
    goto LABEL_8;
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                (volatile signed __int32 **)a1,
                &v27)
  + 312) = v5;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v27);
  wil::unique_hglobal_locked::unique_hglobal_locked((wil::unique_hglobal_locked *)&v25, ClipboardData);
  v10 = (CHAR *)lpMultiByteStr;
  if ( !lpMultiByteStr )
  {
    LODWORD(v24) = MaliciousTextScanning::details::GetLoadFailureReason(v5, v7, v8, v9);
    BYTE4(v24) = 1;
    v11 = tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
            (volatile signed __int32 **)a1,
            &v28);
    *(_QWORD *)(*v11 + 79) = v24;
    tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(&v28);
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v25);
    goto LABEL_8;
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                (volatile signed __int32 **)a1,
                (volatile signed __int32 **)&v23)
  + 306) = 1;
  tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>((volatile signed __int32 **)&v23);
  v17 = GlobalSize(ClipboardData);
  v18 = MultiByteToWideChar(0xFDE9u, 8u, v10, v17, 0LL, 0);
  cchWideChar = v18;
  if ( v18 <= 0 )
  {
    std::wstring::wstring((char **)a2, v10);
  }
  else
  {
    std::wstring::wstring(v30, v18);
    lpWideCharStr = (WCHAR *)v30;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      lpWideCharStr = v30[0];
    }
    MultiByteToWideChar(0xFDE9u, 8u, v10, v17, lpWideCharStr, cchWideChar);
    *a2 = *(__m128i *)v30;
    a2[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v30[0]) = 0;
    std::wstring::_Tidy_deallocate((__int64)v30);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v25);
  return a2;
}
