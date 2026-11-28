/*
 * XREFs of ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x1801CE068
 * Callers:
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180217EC0 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::_Deallocate_for_capacity(__int64 a1, __int64 a2, __int64 a3)
{
  return std::_Deallocate<16>(a2, a3 + 1);
}
