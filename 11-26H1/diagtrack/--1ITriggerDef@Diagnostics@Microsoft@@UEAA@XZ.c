/*
 * XREFs of ??1ITriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18016251C
 * Callers:
 *     _Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst_::_1_::dtor$3 @ 0x180369BE8 (_Microsoft--Diagnostics--ETWTriggerInst--ETWTriggerInst_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$1 @ 0x180369D36 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$2 @ 0x18036A2D4 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ITriggerDef::~ITriggerDef(Microsoft::Diagnostics::ITriggerDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
