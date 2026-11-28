/*
 * XREFs of ??1?$CDPA_Base@UMONITOR_ENTRY@CModifiedState@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x1804FBDBC
 * Callers:
 *     ??1?$CDPANewMem@UMONITOR_ENTRY@CModifiedState@@@@QEAA@XZ @ 0x1804FBDA4 (--1-$CDPANewMem@UMONITOR_ENTRY@CModifiedState@@@@QEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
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
