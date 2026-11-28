/*
 * XREFs of ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z @ 0x1802A9C00
 * Callers:
 *     ??$UpdateOpenWithAppsHistory@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@DragTrayAppHistory@@QEAAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBUhstring@winrt@@_K@Z @ 0x18029E954 (--$UpdateOpenWithAppsHistory@V-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802A9784 (-UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180081630 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800ACBAC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800E537C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x18029C99C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x18029D9B4 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18029DA5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18029DA5C.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18029DA80 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18029DA80.c)
 *     ?create_unique_key@reg@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEAUHKEY__@@PEBGW4key_access@12@@Z @ 0x1802AEEC0 (-create_unique_key@reg@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DragTrayAppHistory::WriteExtensionHistoryToSubKey(
        _WORD **a1,
        _WORD *a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  DWORD cbData; // edi
  int v8; // r12d
  char **v9; // rax
  const void **v10; // rax
  unsigned __int64 v11; // r8
  _BYTE *v12; // r9
  void *v13; // rax
  _QWORD *v14; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 i; // rbx
  LPCVOID *lpData; // rax
  __int64 v18; // rcx
  const char *v19; // r9
  _BYTE v21[32]; // [rsp+30h] [rbp-118h] BYREF
  char *v22[4]; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-B8h] BYREF
  LPCVOID Src[2]; // [rsp+98h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-A0h]
  _QWORD v27[3]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v28[6]; // [rsp+102h] [rbp-46h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  cbData = 0;
  v8 = 0;
  LODWORD(hKey) = 0;
  v9 = std::wstring::wstring(v22, *a1);
  v10 = (const void **)std::operator+<unsigned short>((__int64)v21, (const void **)v9, L"\\");
  std::operator+<unsigned short>((__int64)v27, v10, a2);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)v22);
  try
  {
    wil::reg::create_unique_key(&hKey);
    *(_OWORD *)Src = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    for ( i = 0LL; i < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a4[1] - *a4) >> 3); ++i )
    {
      if ( i )
        std::wstring::append(Src, L";", 1uLL);
      v11 = *(_QWORD *)(*a4 + 40 * i + 32);
      v12 = v28;
      do
      {
        v12 -= 2;
        *(_WORD *)v12 = v11 % 0xA + 48;
        v11 /= 0xAuLL;
      }
      while ( v11 );
      std::wstring::wstring((__int64)v21, v12, v28);
      v8 |= 6u;
      v13 = std::operator+<unsigned short>(v23, *a4 + 40 * i, L":");
      v14 = (_QWORD *)std::operator+<unsigned short>((__int64)v22, (__int64)v13, (__int64)v21);
      v15 = v14[2];
      if ( v14[3] > 7uLL )
        v14 = (_QWORD *)*v14;
      std::wstring::append(Src, v14, v15);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v21);
    }
    lpData = Src;
    if ( si128.m128i_i64[1] > 7uLL )
      lpData = (LPCVOID *)Src[0];
    if ( *((_QWORD *)a3 + 3) > 7uLL )
      a3 = *(const WCHAR **)a3;
    if ( lpData )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( *((_WORD *)lpData + v18) );
      cbData = 2 * v18 + 2;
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
      v19);
  }
  return std::wstring::_Tidy_deallocate((__int64)v27);
}
