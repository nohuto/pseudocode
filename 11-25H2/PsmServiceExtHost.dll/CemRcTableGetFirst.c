/*
 * XREFs of CemRcTableGetFirst
 * Callers:
 *     ?ArManagerRestartActivitiesForPhase@@YAXPEAU_ACTIVITY_RESTARTER@@W4_AR_STATE_CHANGE_EVENT@@@Z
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
  unsigned __int64 i; // rbx
  _QWORD **v6; // rax
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rcx

  v1 = a1 + 2;
  RtlAcquireSRWLockShared(a1 + 2);
  Ptr = (unsigned __int64)a1[1].Ptr;
  if ( (Ptr & 1) != 0 )
  {
    if ( Ptr == 1 )
    {
      i = 0LL;
    }
    else
    {
      i = Ptr ^ ((unsigned __int64)a1 | 1);
    }
  }
  else
  {
    i = (unsigned __int64)a1[1].Ptr;
  }
  while ( i )
  {
    if ( *(_QWORD *)(i + 24) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(i + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
      break;
    }
    v6 = *(_QWORD ***)(i + 8);
    v7 = i;
    if ( v6 )
    {
      v8 = *v6;
      for ( i = *(_QWORD *)(i + 8); v8; v8 = (_QWORD *)*v8 )
      {
        i = (unsigned __int64)v8;
      }
    }
    else
    {
      while ( 1 )
      {
        i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !i || *(_QWORD *)i == v7 )
        {
          break;
        }
        v7 = i;
      }
    }
  }
  RtlReleaseSRWLockShared(v1);
  return i;
}
