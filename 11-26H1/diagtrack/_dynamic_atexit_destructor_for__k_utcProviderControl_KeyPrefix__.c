/*
 * XREFs of _dynamic_atexit_destructor_for__k_utcProviderControl_KeyPrefix__ @ 0x18038DA30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void dynamic_atexit_destructor_for__k_utcProviderControl_KeyPrefix__()
{
  const struct _GUID *v0; // rdx
  const unsigned __int64 *v1; // r8

  std::string::_Tidy_deallocate(&qword_180487888);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&qword_180487888, v0, v1);
}
