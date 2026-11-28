/*
 * XREFs of ?UtilExpandEnvironmentStrings@@YAJPEB_WPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F18B8
 * Callers:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x1800F1980 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800EF6A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K_W@Z @ 0x1800F1C20 (-resize@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K_W@Z.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV12@_K@Z @ 0x1800F2844 (-erase@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAAAEAV12@_K@Z.c)
 */

__int64 __fastcall UtilExpandEnvironmentStrings(LPCWSTR lpSrc, __int64 a2)
{
  LPWSTR v4; // rax
  __int64 v5; // rsi
  DWORD v6; // eax
  __int64 result; // rax
  DWORD LastError; // eax
  LPWSTR v9; // rcx

  if ( !lpSrc || !a2 )
    return 2147942487LL;
  v4 = *(LPWSTR *)a2;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)a2;
  *v4 = 0;
  v5 = ExpandEnvironmentStringsW(lpSrc, 0LL, 0);
  if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(a2, v5) )
    return 2147942414LL;
  v6 = ExpandEnvironmentStringsW(lpSrc, *(LPWSTR *)a2, v5);
  if ( v6 )
  {
    utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::erase(a2, v6 - 1);
    return 0LL;
  }
  else
  {
    LastError = GetLastError();
    result = ERROR_HR_FROM_WIN32(LastError);
    v9 = *(LPWSTR *)a2;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a2;
    *v9 = 0;
  }
  return result;
}
