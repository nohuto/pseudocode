/*
 * XREFs of ??1SH_SSTRING@@QEAA@XZ @ 0x1800F8754
 * Callers:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18006A7D8 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$1 @ 0x1802D5FEC (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$2 @ 0x1802D6005 (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$1 @ 0x1802D60EA (_SystemSettings--DataModel--CActivationStateSingleton--ObtainURL_--_1_--dtor$1.c)
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$0 @ 0x1802D634C (_CLicensingMappings--GetCurrentSKUId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SH_SSTRING::~SH_SSTRING(__int64 *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset(this);
}
