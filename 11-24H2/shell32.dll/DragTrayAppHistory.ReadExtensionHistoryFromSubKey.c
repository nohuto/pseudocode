/*
 * XREFs of ?ReadExtensionHistoryFromSubKey@DragTrayAppHistory@@AEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 * Callers:
 *     ??$UpdateOpenWithAppsHistory@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@DragTrayAppHistory@@QEAAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBUhstring@winrt@@_K@Z
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$_Emplace_reallocate@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@QEAU21@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??$construct@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEA_K@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@1@QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBG0K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?open_unique_key@reg@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEAUHKEY__@@PEBGW4key_access@12@@Z
 *     ?stoull@std@@YA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=12
_QWORD *__fastcall DragTrayAppHistory::ReadExtensionHistoryFromSubKey(
        _WORD **a1,
        _QWORD *a2,
        _WORD *a3,
        const WCHAR *a4)
{
  _QWORD *v6; // rdi
  unsigned __int64 v7; // rsi
  char **v8; // rax
  const void **v9; // rax
  __int64 v10; // rdx
  const WCHAR *v11; // r8
  __int64 v12; // r8
  unsigned __int64 v13; // rdx
  char **v14; // rcx
  __int64 v15; // rbx
  char **v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rsi
  wchar_t *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  const char *v22; // r9
  _BYTE v25[32]; // [rsp+48h] [rbp-110h] BYREF
  HKEY v26; // [rsp+68h] [rbp-F0h] BYREF
  HKEY v27; // [rsp+70h] [rbp-E8h] BYREF
  char *v28[4]; // [rsp+78h] [rbp-E0h] BYREF
  char *v29[2]; // [rsp+98h] [rbp-C0h] BYREF
  unsigned __int64 v30; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v31; // [rsp+B0h] [rbp-A8h]
  __int64 *v32[4]; // [rsp+B8h] [rbp-A0h] BYREF
  _QWORD v33[4]; // [rsp+D8h] [rbp-80h] BYREF
  __int64 *v34[4]; // [rsp+F8h] [rbp-60h] BYREF
  char v35; // [rsp+118h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v6 = a2;
  v7 = 0LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v8 = std::wstring::wstring(v28, *a1);
  v9 = (const void **)std::operator+<unsigned short>((__int64)v32, (const void **)v8, L"\\");
  std::operator+<unsigned short>((__int64)v33, v9, a3);
  std::wstring::_Tidy_deallocate((__int64)v32);
  std::wstring::_Tidy_deallocate((__int64)v28);
  v11 = (const WCHAR *)v33;
  if ( v33[3] > 7uLL )
  {
    v11 = (const WCHAR *)v33[0];
  }
  try
  {
    wil::reg::open_unique_key(&v27, v10, v11);
    if ( *((_QWORD *)a4 + 3) > 7uLL )
    {
      a4 = *(const WCHAR **)a4;
    }
    v26 = v27;
    wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<std::wstring>(
      &v26,
      (__int64)v34,
      v12,
      a4,
      0x10000006u);
    if ( v35 )
    {
      std::wstring::wstring(v29, v34);
    }
    else
    {
      std::wstring::wstring(v29, &pszStart);
    }
    v13 = v30;
    if ( v30 )
    {
      while ( v7 < v13 )
      {
        v14 = v29;
        if ( v31 > 7 )
        {
          v14 = (char **)v29[0];
        }
        v15 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v14, v13, v7, 59);
        std::wstring::substr((__int64)v29, (__int64)v28, v7, v15 - v7);
        v16 = v28;
        if ( v28[3] > (char *)7 )
        {
          v16 = (char **)v28[0];
        }
        v17 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v16, (unsigned __int64)v28[2], 0LL, 58);
        v18 = v17;
        if ( v17 != -1LL )
        {
          std::wstring::substr((__int64)v28, (__int64)v32, 0LL, v17);
          try
          {
            v19 = (wchar_t *)std::wstring::substr((__int64)v28, (__int64)v25, v18 + 1, 0xFFFFFFFFFFFFFFFFuLL);
            v26 = (HKEY)std::stoull(v19);
            std::wstring::_Tidy_deallocate((__int64)v25);
          }
          catch ( ... )
          {
            v26 = 0LL;
            v6 = a2;
          }
          v21 = (_QWORD *)v6[1];
          if ( v21 == (_QWORD *)v6[2] )
          {
            std::vector<std::pair<std::wstring,unsigned __int64>>::_Emplace_reallocate<std::wstring &,unsigned __int64 &>(
              v6,
              v21,
              v32,
              (__int64 *)&v26);
          }
          else
          {
            std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,unsigned __int64>>>::construct<std::pair<std::wstring,unsigned __int64>,std::wstring &,unsigned __int64 &>(
              v20,
              v21,
              v32,
              (__int64 *)&v26);
            v6[1] += 40LL;
          }
          std::wstring::_Tidy_deallocate((__int64)v32);
        }
        if ( v15 == -1 )
        {
          std::wstring::_Tidy_deallocate((__int64)v28);
          break;
        }
        v7 = v15 + 1;
        std::wstring::_Tidy_deallocate((__int64)v28);
        v13 = v30;
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v29);
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v34);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v27);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x140,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\sharehelpers\\dragtrayapphistory.h",
      v22);
    v6 = a2;
  }
  std::wstring::_Tidy_deallocate((__int64)v33);
  return v6;
}
