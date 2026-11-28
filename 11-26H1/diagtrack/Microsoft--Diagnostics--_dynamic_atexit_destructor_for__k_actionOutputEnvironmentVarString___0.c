/*
 * XREFs of Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_actionOutputEnvironmentVarString___0 @ 0x18038DE80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_actionOutputEnvironmentVarString___0()
{
  const struct _GUID *v0; // rdx
  const unsigned __int64 *v1; // r8

  std::wstring::_Tidy_deallocate((__int64)&unk_180487610);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&unk_180487610, v0, v1);
}
