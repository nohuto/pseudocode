/*
 * XREFs of _dynamic_atexit_destructor_for__g_emptyAnsiString___1 @ 0x18037EA80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180176FE0 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180176FF0 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 */

void dynamic_atexit_destructor_for__g_emptyAnsiString___1()
{
  const struct _GUID *v0; // rdx
  const unsigned __int64 *v1; // r8

  if ( std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged((__int64)&qword_1804706F8) )
    std::string::_Deallocate_for_capacity((__int64)&qword_1804706F8, qword_1804706F8, qword_180470710);
  unk_180470708 = _mm_load_si128((const __m128i *)&_xmm);
  qword_1804706F8 = 0;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&qword_1804706F8, v0, v1);
}
