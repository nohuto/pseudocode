/*
 * XREFs of ??1?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@QEAA@XZ @ 0x180361C2C
 * Callers:
 *     ??1CControlPanelItemListBase@@MEAA@XZ @ 0x180361EBC (--1CControlPanelItemListBase@@MEAA@XZ.c)
 *     ??_ECControlPanelItemListBase@@MEAAPEAXI@Z @ 0x180362020 (--_ECControlPanelItemListBase@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x180492D18 (--1CControlPanelAppletList@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::~CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
