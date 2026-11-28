/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x1801BD3D4
 * Callers:
 *     ??1CControlPanelTaskEnum@@QEAA@XZ @ 0x180469F3C (--1CControlPanelTaskEnum@@QEAA@XZ.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x180469F50 (--1CControlPanelTasks@@AEAA@XZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800646B0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
        struct _DSA **a1,
        int (__stdcall *a2)(void *p, void *pData))
{
  struct _DSA *v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    DSA_DestroyCallback(v3, a2, 0LL);
    *a1 = 0LL;
  }
}
