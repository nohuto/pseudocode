/*
 * XREFs of ?Release@?$CTSmartObj@PEAUPrintFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802F63F4
 * Callers:
 *     ??$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@P6AKPEAX@Z_NPEAPEAX@Z @ 0x1802F4B90 (--$_InitializeContract@UPrintFlow@@@CDevicesFlow@@AEAAJAEAV-$CTSmartPtr@UPrintFlow@@VCTContainer.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1802F5154 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1802F5D40 (-DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PrintFlow@@QEAA@XZ @ 0x1802F54B0 (--1PrintFlow@@QEAA@XZ.c)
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
