/*
 * XREFs of ??1?$CDPA_Base@UMONITOR_ENTRY@CModifiedState@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x180509BAC
 * Callers:
 *     ??1?$CDPANewMem@UMONITOR_ENTRY@CModifiedState@@@@QEAA@XZ @ 0x180509B94 (--1-$CDPANewMem@UMONITOR_ENTRY@CModifiedState@@@@QEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<CModifiedState::MONITOR_ENTRY,CTContainer_PolicyNewMem>::~CDPA_Base<CModifiedState::MONITOR_ENTRY,CTContainer_PolicyNewMem>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
