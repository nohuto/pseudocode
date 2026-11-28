/*
 * XREFs of ??1SH_SSTRING@@QEAA@XZ @ 0x18009B230
 * Callers:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18001E088 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$1 @ 0x18027C696 (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$2 @ 0x18027C6AF (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$1 @ 0x18027C7A6 (_SystemSettings--DataModel--CActivationStateSingleton--ObtainURL_--_1_--dtor$1.c)
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$0 @ 0x18027CA31 (_CLicensingMappings--GetCurrentSKUId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SH_SSTRING::~SH_SSTRING(SH_SSTRING *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset(this);
}
