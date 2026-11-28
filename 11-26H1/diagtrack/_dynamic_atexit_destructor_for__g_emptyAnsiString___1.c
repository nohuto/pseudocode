/*
 * XREFs of _dynamic_atexit_destructor_for__g_emptyAnsiString___1 @ 0x18038E3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void dynamic_atexit_destructor_for__g_emptyAnsiString___1()
{
  const struct _GUID *v0; // rdx
  const unsigned __int64 *v1; // r8

  std::string::_Tidy_deallocate(qword_180487708);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)qword_180487708, v0, v1);
}
