/*
 * XREFs of ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x180170760
 * Callers:
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$2 @ 0x18036A3EE (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$1 @ 0x18036F105 (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$0 @ 0x18037520E (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IForwarder::~IForwarder(Microsoft::Diagnostics::IForwarder *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
