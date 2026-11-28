/*
 * XREFs of ?_InitializeProjectContract@CDevicesFlow@@AEAAJXZ @ 0x1802F70E8
 * Callers:
 *     ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1802F5910 (-ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z.c)
 * Callees:
 *     ??$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1802F4C60 (--$_InitializeContract@UProjectFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UProjectFlow@@VCTConta.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeProjectContract(CDevicesFlow *this)
{
  return CDevicesFlow::_InitializeContract<ProjectFlow>(this, (__int64)this + 144);
}
