/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x180199E04
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$1 @ 0x18035963C (_Microsoft--Diagnostics--SystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
