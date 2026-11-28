/*
 * XREFs of ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z @ 0x1802AB450
 * Callers:
 *     ??$UpdateOpenWithAppsHistory@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@DragTrayAppHistory@@QEAAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBUhstring@winrt@@_K@Z @ 0x1802A0464 (--$UpdateOpenWithAppsHistory@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802AAFD4 (-UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800E3A1C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x18029BFFC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18029F56C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18029F56C.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18029F590 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18029F590.c)
 *     ?create_unique_key@reg@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEAUHKEY__@@PEBGW4key_access@12@@Z @ 0x1802B05A8 (-create_unique_key@reg@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1802B0D10 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DragTrayAppHistory::WriteExtensionHistoryToSubKey(
        _WORD **a1,
        _WORD *a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  DWORD cbData; // edi
  void **v8; // rax
  void **v9; // rax
  __int64 v10; // r12
  void *v11; // rax
  _QWORD *v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 i; // rbx
  LPCVOID *lpData; // rax
  __int64 v16; // rcx
  const char *v17; // r9
  _BYTE v19[32]; // [rsp+30h] [rbp-E8h] BYREF
  char *v20[4]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v21[32]; // [rsp+70h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-88h] BYREF
  LPCVOID Src[2]; // [rsp+98h] [rbp-80h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-70h]
  _QWORD v25[3]; // [rsp+B8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  cbData = 0;
  v8 = (void **)std::wstring::wstring(v20, *a1);
  v9 = (void **)std::operator+<unsigned short>((__int64)v19, v8, L"\\");
  std::operator+<unsigned short>((__int64)v25, v9, a2);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  try
  {
    wil::reg::create_unique_key(&hKey);
    *(_OWORD *)Src = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    for ( i = 0LL; i < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a4[1] - *a4) >> 3); ++i )
    {
      if ( i )
        std::wstring::append((void **)Src, L";", 1uLL);
      v10 = std::to_wstring(v21, *(_QWORD *)(*a4 + 40 * i + 32));
      v11 = std::operator+<unsigned short>(v19, *a4 + 40 * i, L":");
      v12 = (_QWORD *)std::operator+<unsigned short>((__int64)v20, (__int64)v11, v10);
      v13 = v12[2];
      if ( v12[3] > 7uLL )
        v12 = (_QWORD *)*v12;
      std::wstring::append((void **)Src, v12, v13);
      std::wstring::_Tidy_deallocate((__int64)v20);
      std::wstring::_Tidy_deallocate((__int64)v19);
      std::wstring::_Tidy_deallocate((__int64)v21);
    }
    lpData = Src;
    if ( si128.m128i_i64[1] > 7uLL )
      lpData = (LPCVOID *)Src[0];
    if ( *((_QWORD *)a3 + 3) > 7uLL )
      a3 = *(const WCHAR **)a3;
    if ( lpData )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( *((_WORD *)lpData + v16) );
      cbData = 2 * v16 + 2;
    }
    RegSetKeyValueW(hKey, 0LL, a3, 1u, lpData, cbData);
    std::wstring::_Tidy_deallocate((__int64)Src);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x11C,
      (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\sharehelpers\\dragtrayapphistory.h",
      v17);
  }
  return std::wstring::_Tidy_deallocate((__int64)v25);
}
