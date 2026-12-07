/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z
 * Callers:
 *     ??1CControlPanelTasks@@AEAA@XZ
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z
 * Callees:
 *     DSA_DestroyCallback
 */

void __fastcall CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CControlPanelTasks::_DestroyTaskIdsCB, 0LL);
    *a1 = 0LL;
  }
}
