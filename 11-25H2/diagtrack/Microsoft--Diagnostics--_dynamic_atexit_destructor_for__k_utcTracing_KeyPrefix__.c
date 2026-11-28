/*
 * XREFs of Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix__ @ 0x18037E490
 * Callers:
 *     <none>
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180176FE0 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180176FF0 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 */

void Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix__()
{
  const struct _GUID *v0; // rdx
  const unsigned __int64 *v1; // r8

  if ( std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged((__int64)&qword_180472950) )
    std::string::_Deallocate_for_capacity((__int64)&qword_180472950, (char *)qword_180472950, qword_180472968);
  unk_180472960 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(qword_180472950) = 0;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&qword_180472950, v0, v1);
}
