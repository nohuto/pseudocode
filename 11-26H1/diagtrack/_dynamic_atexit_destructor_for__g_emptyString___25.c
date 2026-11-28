/*
 * XREFs of _dynamic_atexit_destructor_for__g_emptyString___25 @ 0x18038DFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void dynamic_atexit_destructor_for__g_emptyString___25()
{
  const struct _GUID *v0; // rdx
  const unsigned __int64 *v1; // r8

  std::wstring::_Tidy_deallocate((__int64)&unk_180487B38);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&unk_180487B38, v0, v1);
}
