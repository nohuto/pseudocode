/*
 * XREFs of _dynamic_atexit_destructor_for__g_emptyString___29 @ 0x18037E1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 */

void dynamic_atexit_destructor_for__g_emptyString___29()
{
  const struct _GUID *v0; // rdx
  __int64 v1; // rcx
  const unsigned __int64 *v2; // r8

  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&qword_180470758) )
    std::wstring::_Deallocate_for_capacity(v1, (char *)qword_180470758, *((__int64 *)&xmmword_180470768 + 1));
  xmmword_180470768 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_180470758) = 0;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&qword_180470758, v0, v2);
}
