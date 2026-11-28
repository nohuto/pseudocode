/*
 * XREFs of ??1ITriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180103D70
 * Callers:
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$1 @ 0x18035A880 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$2 @ 0x18035D81B (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$2.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerDef::~ITriggerDef(Microsoft::Diagnostics::ITriggerDef *this)
{
  _QWORD *v1; // rdi
  __int64 v2; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v1 = (_QWORD *)((char *)this + 16);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 16) )
    std::wstring::_Deallocate_for_capacity(v2, *v1, v1[3]);
  v1[2] = 0LL;
  *(_WORD *)v1 = 0;
  v1[3] = 7LL;
}
