/*
 * XREFs of ?HampHostDepDestroy@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 * Callers:
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampDepGroupAddDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAPEAU_HAM_HOST_DEPENDENCY@@PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupProcessActivityActionForGroup@@YAJPEAU_HAM_DEPENDENCY_GROUP@@W4_HAM_DEPENDENCY_ACTION@@@Z
 *     ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostProcessDepCleanup@@YAXPEAU_HAM_HOST_PROCESS_DEPENDENCY@@@Z
 *     ?HampHostProcessDepRundown@@YAXPEAU_HAM_HOST_PROCESS_DEPENDENCY@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     CempListEntryIsNull
 *     CempListEntryRemoveAndClear
 */

void __fastcall HampHostDepDestroy(struct _HAM_HOST_DEPENDENCY *a1)
{
  _LIST_ENTRY *v2; // rcx
  struct _RM_HAM_ACTIVITY_HOST *v3; // rcx
  struct _RM_HAM_ACTIVITY_HOST *v4; // rcx

  if ( !*((_BYTE *)a1 + 40) )
  {
    HampHostProcessDepRundown(a1);
  }
  if ( !(unsigned int)CempListEntryIsNull((_QWORD *)a1 + 2) )
  {
    CempListEntryRemoveAndClear(v2);
  }
  if ( !*((_BYTE *)a1 + 40) )
  {
    HampHostProcessDepCleanup(a1);
    goto LABEL_14;
  }
  if ( *((_BYTE *)a1 + 40) == 1 )
  {
    v4 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 6);
    if ( v4 )
    {
      RmHamHostDereference(v4);
    }
    v3 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 7);
    if ( v3 )
    {
      goto LABEL_12;
    }
  }
  else if ( (unsigned int)*((unsigned __int8 *)a1 + 40) - 3 <= 1 )
  {
    RmHamHostDereference(*((struct _RM_HAM_ACTIVITY_HOST **)a1 + 6));
    v3 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 7);
LABEL_12:
    RmHamHostDereference(v3);
  }
LABEL_14:
  HampFreeHeap(a1);
}
