/*
 * XREFs of Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_actionOutputEnvironmentVarString___0 @ 0x18037F540
 * Callers:
 *     <none>
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 */

void Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_actionOutputEnvironmentVarString___0()
{
  const struct _GUID *v0; // rdx
  __int64 v1; // rcx
  const unsigned __int64 *v2; // r8

  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&qword_1804749E0) )
    std::wstring::_Deallocate_for_capacity(v1, (char *)qword_1804749E0, qword_1804749F8);
  unk_1804749F0 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_1804749E0) = 0;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&qword_1804749E0, v0, v2);
}
