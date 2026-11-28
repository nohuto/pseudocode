/*
 * XREFs of _dynamic_atexit_destructor_for__g_emptyAnsiString__ @ 0x18037FC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 */

void dynamic_atexit_destructor_for__g_emptyAnsiString__()
{
  const struct _GUID *v0; // rdx
  const unsigned __int64 *v1; // r8

  if ( std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged((__int64)&qword_180472650) )
    std::string::_Deallocate_for_capacity((__int64)&qword_180472650, qword_180472650, qword_180472668);
  unk_180472660 = _mm_load_si128((const __m128i *)&_xmm);
  qword_180472650 = 0;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&qword_180472650, v0, v1);
}
