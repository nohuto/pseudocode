/*
 * XREFs of KeSetEventBoostPriorityEx
 * Callers:
 *     FsRtlReleaseEofLock
 *     IopWaitAndAcquireFileObjectLock
 *     KeSetEventBoostPriority
 *     NtSetEventEx
 * Callees:
 *     KeAbPreWakeupThread
 *     KeInsertQueueDpc
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveBoostThread
 *     KiTryUnwaitThread
 */

__int64 __fastcall KeSetEventBoostPriorityEx(
        volatile signed __int32 *SystemArgument1,
        _QWORD *a2,
        _DWORD *a3,
        __int64 a4,
        char a5,
        char a6)
{
  _QWORD *v7; // r12
  unsigned __int8 CurrentIrql; // r13
  struct _KPRCB *CurrentPrcb; // rbp
  int v11; // esi
  char *v12; // rax
  char *v13; // r15
  char *v14; // rdx
  __int64 v15; // rax
  char **v16; // rcx
  char v17; // cl
  bool v18; // zf
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned int v21; // [rsp+70h] [rbp+8h]

  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(SystemArgument1);
  v11 = 0;
  v21 = *((_DWORD *)SystemArgument1 + 1);
  v12 = (char *)(SystemArgument1 + 2);
  v13 = (char *)*((_QWORD *)SystemArgument1 + 1);
  *((_DWORD *)SystemArgument1 + 1) = 1;
  while ( v13 != v12 )
  {
    v14 = *(char **)v13;
    v15 = (__int64)v13;
    v13 = v14;
    v16 = *(char ***)(v15 + 8);
    if ( *((_QWORD *)v14 + 1) != v15 || *v16 != (char *)v15 )
    {
      __fastfail(3u);
    }
    *v16 = v14;
    *((_QWORD *)v14 + 1) = v16;
    v17 = *(_BYTE *)(v15 + 16);
    switch ( v17 )
    {
      case 1:
        v18 = (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v15, *(unsigned __int16 *)(v15 + 18), v7) == 0;
        v12 = (char *)(SystemArgument1 + 2);
        if ( !v18 )
        {
          v18 = (*((_DWORD *)SystemArgument1 + 1))-- == 1;
          if ( v18 )
          {
            goto LABEL_11;
          }
          goto LABEL_21;
        }
        break;
      case 2:
        *(_BYTE *)(v15 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v15 + 24), (__int64 *)v15);
        v18 = (*((_DWORD *)SystemArgument1 + 1))-- == 1;
        if ( v18 )
        {
          goto LABEL_11;
        }
LABEL_21:
        v12 = (char *)(SystemArgument1 + 2);
        break;
      case 4:
        *(_BYTE *)(v15 + 17) = 5;
        *((_DWORD *)SystemArgument1 + 1) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v15 + 24), (PVOID)SystemArgument1, (PVOID)v15);
        goto LABEL_21;
      default:
        v18 = (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v15, 256LL, 0LL) == 0;
        v12 = (char *)(SystemArgument1 + 2);
        if ( !v18 )
        {
          --v11;
          goto LABEL_21;
        }
        break;
    }
  }
LABEL_11:
  _InterlockedAnd(SystemArgument1, 0xFFFFFF7F);
  if ( (a6 & 1) != 0 )
  {
    if ( *a3 )
    {
      Next = CurrentPrcb->DeferredReadyListHead.Next;
      if ( Next )
      {
        KeAbPreWakeupThread((__int64)&Next[-27], a4);
      }
    }
  }
  else
  {
    KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
  }
  KiExitDispatcher(CurrentPrcb, CurrentIrql);
  return v21;
}
