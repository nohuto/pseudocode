/*
 * XREFs of _dynamic_initializer_for__k_utc_KeyPrefix__ @ 0x180011DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 */

int dynamic_initializer_for__k_utc_KeyPrefix__()
{
  std::string::_Construct<1,char const *>(&qword_180487868, "UTC:", 4LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__k_utc_KeyPrefix__);
}
