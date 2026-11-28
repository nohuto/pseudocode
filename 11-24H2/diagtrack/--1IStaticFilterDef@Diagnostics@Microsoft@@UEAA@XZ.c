/*
 * XREFs of ??1IStaticFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180112770
 * Callers:
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$0 @ 0x180359DBD (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$0.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 */

void __fastcall Microsoft::Diagnostics::IStaticFilterDef::~IStaticFilterDef(
        Microsoft::Diagnostics::IStaticFilterDef *this)
{
  _QWORD *v1; // rdi
  __int64 v2; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  v1 = (_QWORD *)((char *)this + 24);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 24) )
    std::wstring::_Deallocate_for_capacity(v2, *v1, v1[3]);
  v1[2] = 0LL;
  *(_WORD *)v1 = 0;
  v1[3] = 7LL;
}
