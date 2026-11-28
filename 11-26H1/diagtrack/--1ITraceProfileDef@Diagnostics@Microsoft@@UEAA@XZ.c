/*
 * XREFs of ??1ITraceProfileDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AC7C4
 * Callers:
 *     _Microsoft::Diagnostics::SelfDiagProfileDef::SelfDiagProfileDef_::_1_::dtor$0 @ 0x18036ECDD (_Microsoft--Diagnostics--SelfDiagProfileDef--SelfDiagProfileDef_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::~ITraceProfileDef(
        Microsoft::Diagnostics::ITraceProfileDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::string::_Tidy_deallocate((_QWORD *)this + 4);
}
