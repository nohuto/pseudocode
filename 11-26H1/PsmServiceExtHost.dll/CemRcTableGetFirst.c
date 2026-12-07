/*
 * XREFs of CemRcTableGetFirst
 * Callers:
 *     ?ArManagerRestartActivitiesForPhase@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampManagerIssueStateChangeNotifications@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_STATE_CHANGE_NOTIFICATION_PAYLOAD@@K@Z
 *     ?HampWakeManagerNotifyConnectedStandbyExit@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HampWakeManagerPreRundown@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CemRcTableGetFirst(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *v1; // rdi
  unsigned __int64 Ptr; // rax
  unsigned __int64 v4; // rbx
  _QWORD **v6; // rcx
  unsigned __int64 v7; // rax
  _QWORD *i; // rcx

  v1 = a1 + 2;
  RtlAcquireSRWLockShared(a1 + 2);
  Ptr = (unsigned __int64)a1[1].Ptr;
  if ( (Ptr & 1) != 0 )
  {
    if ( Ptr == 1 )
    {
      v4 = 0LL;
    }
    else
    {
      v4 = Ptr ^ ((unsigned __int64)a1 | 1);
    }
  }
  else
  {
    v4 = (unsigned __int64)a1[1].Ptr;
  }
  while ( v4 )
  {
    if ( *(_QWORD *)(v4 + 24) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
      break;
    }
    v6 = *(_QWORD ***)(v4 + 8);
    v7 = v4;
    if ( v6 )
    {
      v4 = *(_QWORD *)(v4 + 8);
      for ( i = *v6; i; i = (_QWORD *)*i )
      {
        v4 = (unsigned __int64)i;
      }
    }
    else
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v4 || *(_QWORD *)v4 == v7 )
        {
          break;
        }
        v7 = v4;
      }
    }
  }
  RtlReleaseSRWLockShared(v1);
  return v4;
}
