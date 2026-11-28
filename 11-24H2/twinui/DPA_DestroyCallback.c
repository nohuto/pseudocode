/*
 * XREFs of DPA_DestroyCallback @ 0x18004DD60
 * Callers:
 *     ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z @ 0x1800C05A0 (-ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z.c)
 *     ??1CAutoplayUIManager@@QEAA@XZ @ 0x1800CBA9C (--1CAutoplayUIManager@@QEAA@XZ.c)
 *     ??1?$CDPA_Base@VCAutoplayUIData@@V?$CTContainer_PolicyUnOwned@VCAutoplayUIData@@@@@@QEAA@XZ @ 0x1800D95A8 (--1-$CDPA_Base@VCAutoplayUIData@@V-$CTContainer_PolicyUnOwned@VCAutoplayUIData@@@@@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18010E0C4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??1?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x180272A98 (--1-$CDPA_Base@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QE.c)
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x18028980C (--1-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1802AC2D0 (--1CFilterCondition@@AEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x180394824 (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ.c)
 * Callees:
 *     DPA_EnumCallback @ 0x18004F040 (DPA_EnumCallback.c)
 */

void __stdcall DPA_DestroyCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  DPA_EnumCallback(hdpa, pfnCB, pData);
  DPA_Destroy(hdpa);
}
