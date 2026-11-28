/*
 * XREFs of ?GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802B7154
 * Callers:
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ @ 0x1802BB5C8 (-TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA-AUClipboardScanResul.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1801B8524 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0unique_hglobal_locked@wil@@QEAA@PEAX@Z @ 0x18026618C (--0unique_hglobal_locked@wil@@QEAA@PEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?GlobalUnlock@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180266304 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-GlobalUnlock@@YAH0@ZU-$integral_constant.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1802B3C3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x1802B4628 (--1-$test_data_control@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@det.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@1@XZ @ 0x1802B4A24 (--C-$tip_test@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall MaliciousTextScanning::Scanner::GetClipboardTextContent(__int64 a1, _OWORD *a2)
{
  HANDLE v4; // rax
  HANDLE ClipboardData; // rax
  void *v6; // rbx
  SIZE_T v7; // rax
  int v8; // ebx
  WCHAR *v9; // rdx
  int v10; // eax
  int v11; // ecx
  void *v13; // [rsp+20h] [rbp-50h] BYREF
  PCSTR pszSrc; // [rsp+28h] [rbp-48h]
  void *v15[2]; // [rsp+30h] [rbp-40h] BYREF
  PWSTR pwszDst[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i si128; // [rsp+50h] [rbp-20h]

  v15[0] = a2;
  if ( !IsClipboardFormatAvailable(0xDu) || (v4 = GetClipboardData(0xDu)) == 0LL )
  {
LABEL_7:
    if ( IsClipboardFormatAvailable(1u) )
    {
      ClipboardData = GetClipboardData(1u);
      v6 = ClipboardData;
      if ( ClipboardData )
      {
        wil::unique_hglobal_locked::unique_hglobal_locked((wil::unique_hglobal_locked *)&v13, ClipboardData);
        if ( pszSrc )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::operator->(
                        a1,
                        (__int64 *)v15)
                   + 304) = 1;
          tip2::test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::~test_data_control<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>(v15);
          v7 = GlobalSize(v6);
          v8 = v7;
          std::wstring::wstring(pwszDst, v7);
          v9 = (WCHAR *)pwszDst;
          if ( si128.m128i_i64[1] > 7uLL )
            v9 = pwszDst[0];
          v10 = SHAnsiToUnicode(pszSrc, v9, v8);
          v11 = v10 - 1;
          if ( v10 <= 0 )
            v11 = 0;
          std::wstring::resize(pwszDst, v11);
          *a2 = *(_OWORD *)pwszDst;
          a2[1] = si128;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(pwszDst[0]) = 0;
          std::wstring::_Tidy_deallocate((__int64)pwszDst);
          goto LABEL_5;
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v13);
      }
    }
    std::wstring::wstring((char **)a2, &pszStart);
    return a2;
  }
  wil::unique_hglobal_locked::unique_hglobal_locked((wil::unique_hglobal_locked *)&v13, v4);
  if ( !pszSrc )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v13);
    goto LABEL_7;
  }
  std::wstring::wstring((char **)a2, pszSrc);
LABEL_5:
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v13);
  return a2;
}
