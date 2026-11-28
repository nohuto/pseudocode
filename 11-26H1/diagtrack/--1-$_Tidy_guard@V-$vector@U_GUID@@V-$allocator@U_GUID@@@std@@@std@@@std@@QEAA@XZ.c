/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAA@XZ @ 0x1801135B8
 * Callers:
 *     ??$_Construct_n@AEBQEAU_GUID@@AEBQEAU1@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBQEAU_GUID@@1@Z @ 0x1801ECC88 (--$_Construct_n@AEBQEAU_GUID@@AEBQEAU1@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAX_.c)
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2464 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<_GUID>>::~_Tidy_guard<std::vector<_GUID>>(__int64 **a1)
{
  __int64 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<std::wstring_view>::~vector<std::wstring_view>(v1);
  return result;
}
