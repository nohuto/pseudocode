/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__k_utcTracing_KeyPrefix__ @ 0x180011D60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 */

int Microsoft::Diagnostics::_dynamic_initializer_for__k_utcTracing_KeyPrefix__()
{
  std::string::_Construct<1,char const *>(&unk_1804875C0, "UTCTracing:", 11LL);
  return atexit((void (__cdecl *)())Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix__);
}
