/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ @ 0x18001E018
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetValue_::_1_::dtor$0 @ 0x18027AFE8 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoiceInternal_::_1_::dtor$8 @ 0x18027B183 (_SystemSettings--DataModel--CNarratorVoicesSingleton--RetrieveDefaultVoiceInternal_--_1_--dtor$8.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$3 @ 0x18027B354 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$3.c)
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$1 @ 0x180288D6F (__anonymous_namespace_--GetHighContrastNumber_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
