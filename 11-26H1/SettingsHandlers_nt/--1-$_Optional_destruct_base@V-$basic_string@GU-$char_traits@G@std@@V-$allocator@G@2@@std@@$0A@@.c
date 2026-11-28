/*
 * XREFs of ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ @ 0x180154F30
 * Callers:
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_activePolicyCodeCache__ @ 0x18028BE60 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_activePolicyCodeCache__.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
    return std::wstring::_Tidy_deallocate(a1);
  return result;
}
