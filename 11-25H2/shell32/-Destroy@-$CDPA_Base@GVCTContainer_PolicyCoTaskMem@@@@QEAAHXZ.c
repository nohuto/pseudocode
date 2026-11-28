/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180227330
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180183588 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ??1CTaskXmlFile@@QEAA@XZ @ 0x180227308 (--1CTaskXmlFile@@QEAA@XZ.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180230920 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x18040344C (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x18040370C (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1804042F8 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     _DestroyTaskXmlFilesCB @ 0x18046A8F0 (_DestroyTaskXmlFilesCB.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
