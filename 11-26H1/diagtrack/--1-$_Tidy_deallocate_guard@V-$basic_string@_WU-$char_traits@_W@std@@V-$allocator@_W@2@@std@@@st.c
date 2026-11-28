/*
 * XREFs of ??1?$_Tidy_deallocate_guard@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@XZ @ 0x1802623D4
 * Callers:
 *     ??$_Construct_from_iter@PEBDPEBD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEBDQEBD_K@Z @ 0x180273B08 (--$_Construct_from_iter@PEBDPEBD_K@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_deallocate_guard<std::wstring>::~_Tidy_deallocate_guard<std::wstring>(__int64 *a1)
{
  __int64 result; // rax

  result = (__int64)a1;
  if ( *a1 )
    return std::wstring::_Tidy_deallocate(*a1);
  return result;
}
