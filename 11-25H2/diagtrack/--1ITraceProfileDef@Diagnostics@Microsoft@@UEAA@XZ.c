/*
 * XREFs of ??1ITraceProfileDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180199BC8
 * Callers:
 *     _Microsoft::Diagnostics::SelfDiagProfileDef::SelfDiagProfileDef_::_1_::dtor$0 @ 0x18035895E (_Microsoft--Diagnostics--SelfDiagProfileDef--SelfDiagProfileDef_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ITraceProfileDef::~ITraceProfileDef(
        Microsoft::Diagnostics::ITraceProfileDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)this + 4);
}
