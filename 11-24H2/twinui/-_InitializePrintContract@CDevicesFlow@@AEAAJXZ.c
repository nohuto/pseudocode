/*
 * XREFs of ?_InitializePrintContract@CDevicesFlow@@AEAAJXZ @ 0x1802F82C0
 * Callers:
 *     ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x1802F6B10 (-ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z.c)
 * Callees:
 *     ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1802F5D90 (--$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UPrintFlow@@VCTContainer.c)
 */

__int64 __fastcall CDevicesFlow::_InitializePrintContract(HANDLE *this, __int64 a2, __int64 a3, __int64 a4)
{
  return CDevicesFlow::_InitializeContract<PrintFlow>(this, (__int64)(this + 30), a3, a4, this + 28);
}
