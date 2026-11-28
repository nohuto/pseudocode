/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ @ 0x18006A768
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetValue_::_1_::dtor$0 @ 0x1802D4529 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoiceInternal_::_1_::dtor$8 @ 0x1802D48DD (_SystemSettings--DataModel--CNarratorVoicesSingleton--RetrieveDefaultVoiceInternal_--_1_--dtor$8.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$3 @ 0x1802D4AC0 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$3.c)
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$1 @ 0x1802E27E0 (__anonymous_namespace_--GetHighContrastNumber_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
