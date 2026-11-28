/*
 * XREFs of Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix___0 @ 0x18038DD60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix___0()
{
  const struct _GUID *v0; // rdx
  const unsigned __int64 *v1; // r8

  std::string::_Tidy_deallocate(&qword_1804878E8);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&qword_1804878E8, v0, v1);
}
