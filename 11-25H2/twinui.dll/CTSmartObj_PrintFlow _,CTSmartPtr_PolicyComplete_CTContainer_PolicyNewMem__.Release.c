/*
 * XREFs of ?Release@?$CTSmartObj@PEAUPrintFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callers:
 *     ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z
 *     ??1CDevicesFlow@@UEAA@XZ
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z
 * Callees:
 *     ??1PrintFlow@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CTSmartObj<PrintFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(PrintFlow **a1)
{
  PrintFlow *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    PrintFlow::~PrintFlow(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x30);
  }
}
