/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z
 * Callers:
 *     ??1CControlPanelTaskEnum@@QEAA@XZ
 *     ??1CControlPanelTasks@@AEAA@XZ
 * Callees:
 *     DSA_DestroyCallback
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
