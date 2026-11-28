/*
 * XREFs of ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180188D4C
 * Callers:
 *     ??$_Construct_in_place@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180198CE0 (--$_Construct_in_place@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerDef@Dia.c)
 *     ??$_Construct_in_place@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1802B9EC0 (--$_Construct_in_place@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerInst@D.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x18010C3E0 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 */

Microsoft::Diagnostics::TimeTriggerDef *__fastcall Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef(
        Microsoft::Diagnostics::TimeTriggerDef *this)
{
  Microsoft::Diagnostics::TimeTriggerDef *result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&qword_180472AB8);
  v3[1] = xmmword_180472AC8;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)this, (__int64)v3, 1);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  result = this;
  *((_WORD *)this + 28) = -255;
  *((_QWORD *)this + 9) = 1000LL;
  *((GUID *)this + 5) = GUID_NULL;
  return result;
}
