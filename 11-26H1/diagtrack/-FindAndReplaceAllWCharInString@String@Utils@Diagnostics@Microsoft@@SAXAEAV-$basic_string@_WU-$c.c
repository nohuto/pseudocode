/*
 * XREFs of ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18008743C
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800866C0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180027EA8 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(
        _QWORD *a1,
        __int64 a2,
        __int128 *a3)
{
  _QWORD *v4; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r14
  _QWORD *v8; // rcx
  __int128 v9; // [rsp+30h] [rbp-18h]

  v4 = a1;
  if ( a1[3] > 7uLL )
    a1 = (_QWORD *)*a1;
  result = std::_Traits_find_ch<std::char_traits<wchar_t>>(a1, v4[2], 0LL, 33LL);
  v6 = result;
  if ( result != -1 )
  {
    v7 = *((_QWORD *)a3 + 1);
    v9 = *a3;
    do
    {
      std::wstring::replace(v4, v6, 1uLL, (char *)v9, v7);
      v8 = v4;
      if ( v4[3] > 7uLL )
        v8 = (_QWORD *)*v4;
      result = std::_Traits_find_ch<std::char_traits<wchar_t>>(v8, v4[2], v7 + v6, 33LL);
      v6 = result;
    }
    while ( result != -1 );
  }
  return result;
}
