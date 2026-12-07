/*
 * XREFs of ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z
 * Callers:
 *     ??$UpdateOpenWithAppsHistory@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@DragTrayAppHistory@@QEAAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBUhstring@winrt@@_K@Z
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?create_unique_key@reg@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEAUHKEY__@@PEBGW4key_access@12@@Z
 *     __security_check_cookie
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
  __int64 v11; // rdx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r8
  _BYTE *v14; // r9
  char *v15; // rax
  __int64 *v16; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 i; // rbx
  LPCVOID *lpData; // rax
  __int64 v20; // rcx
  const char *v21; // r9
  _QWORD v23[4]; // [rsp+30h] [rbp-118h] BYREF
  char *v24[4]; // [rsp+50h] [rbp-F8h] BYREF
  char v25[32]; // [rsp+70h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-B8h] BYREF
  LPCVOID Src[2]; // [rsp+98h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-A0h]
  _QWORD v29[9]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v30[6]; // [rsp+102h] [rbp-46h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  cbData = 0;
  v8 = 0;
  LODWORD(hKey) = 0;
  v9 = std::wstring::wstring(v24, *a1);
  v10 = (const void **)std::operator+<unsigned short>((__int64)v23, (const void **)v9, L"\\");
  std::operator+<unsigned short>((__int64)v29, v10, a2);
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)v24);
  v12 = (const WCHAR *)v29;
  if ( v29[3] > 7uLL )
  {
    v12 = (const WCHAR *)v29[0];
  }
  try
  {
    wil::reg::create_unique_key(&hKey, v11, v12);
    *(_OWORD *)Src = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    for ( i = 0LL; i < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a4[1] - *a4) >> 3); ++i )
    {
      if ( i )
      {
        std::wstring::append(Src, L";", 1uLL);
      }
      v13 = *(_QWORD *)(*a4 + 40 * i + 32);
      v14 = v30;
      do
      {
        v14 -= 2;
        *(_WORD *)v14 = v13 % 0xA + 48;
        v13 /= 0xAuLL;
      }
      while ( v13 );
      std::wstring::wstring((__int64)v23, v14, v30);
      v8 |= 6u;
      v15 = std::operator+<unsigned short>(v25, (_QWORD *)(*a4 + 40 * i), L":");
      v16 = std::operator+<unsigned short>((__int64 *)v24, v15, v23);
      v17 = v16[2];
      if ( (unsigned __int64)v16[3] > 7 )
      {
        v16 = (__int64 *)*v16;
      }
      std::wstring::append(Src, v16, v17);
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v23);
    }
    lpData = Src;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      lpData = (LPCVOID *)Src[0];
    }
    if ( *((_QWORD *)a3 + 3) > 7uLL )
    {
      a3 = *(const WCHAR **)a3;
    }
    if ( lpData )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( *((_WORD *)lpData + v20) );
      cbData = 2 * v20 + 2;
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
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\sharehelpers\\dragtrayapphistory.h",
      v21);
  }
  return std::wstring::_Tidy_deallocate((__int64)v29);
}
