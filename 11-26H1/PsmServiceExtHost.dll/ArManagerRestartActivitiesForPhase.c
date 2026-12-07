/*
 * XREFs of ?ArManagerRestartActivitiesForPhase@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 * Callers:
 *     ?ArCsStateChangeCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?ArActStartAsync@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArHostClearChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArHostWaitForAndSetChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     CemRcTableGetFirst
 *     CemRcTableGetNext
 */

void __fastcall ArManagerRestartActivitiesForPhase(_RTL_SRWLOCK *a1)
{
  unsigned __int64 i; // rax
  __int64 v2; // rcx
  char v3; // al
  struct _AR_ACTIVITY_HOST *v4; // rbx

  for ( i = CemRcTableGetFirst(a1); ; i = CemRcTableGetNext(v4) )
  {
    v4 = (struct _AR_ACTIVITY_HOST *)i;
    if ( !i )
    {
      break;
    }
    if ( *(_QWORD *)(i + 600) )
    {
      ArHostWaitForAndSetChangeInProgress((struct _AR_ACTIVITY_HOST *)i);
      v2 = *((_QWORD *)v4 + 75);
      if ( v2 )
      {
        v3 = *(_BYTE *)(v2 + 32);
        if ( v3 != 2 && v3 != 1 && (*(_BYTE *)(v2 + 28) & 1) != 0 )
        {
          ArActStartAsync((struct _AR_ACTIVITY *)v2);
        }
      }
      ArHostClearChangeInProgress(v4);
    }
  }
}
