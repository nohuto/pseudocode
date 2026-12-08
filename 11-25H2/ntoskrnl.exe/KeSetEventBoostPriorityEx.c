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
  char v10; // di
  struct _KPRCB *CurrentPrcb; // rbp
  int v12; // esi
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // r15
  volatile signed __int32 *v15; // rdx
  __int64 v16; // rax
  volatile signed __int32 **v17; // rcx
  char v18; // cl
  bool v19; // zf
  bool v20; // si
  int v21; // eax
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned int v24; // [rsp+70h] [rbp+8h]

  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v10 = 2;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(SystemArgument1);
  v12 = 0;
  v24 = *((_DWORD *)SystemArgument1 + 1);
  v13 = SystemArgument1 + 2;
  v14 = (volatile signed __int32 *)*((_QWORD *)SystemArgument1 + 1);
  *((_DWORD *)SystemArgument1 + 1) = 1;
  while ( v14 != v13 )
  {
    v15 = *(volatile signed __int32 **)v14;
    v16 = (__int64)v14;
    v14 = v15;
    v17 = *(volatile signed __int32 ***)(v16 + 8);
    if ( *((_QWORD *)v15 + 1) != v16 || *v17 != (volatile signed __int32 *)v16 )
    {
      __fastfail(3u);
    }
    *v17 = v15;
    *((_QWORD *)v15 + 1) = v17;
    v18 = *(_BYTE *)(v16 + 16);
    switch ( v18 )
    {
      case 1:
        v19 = (unsigned __int8)KiTryUnwaitThread(CurrentPrcb, v16, *(unsigned __int16 *)(v16 + 18), v7) == 0;
        v13 = SystemArgument1 + 2;
        if ( !v19 )
        {
          v19 = (*((_DWORD *)SystemArgument1 + 1))-- == 1;
          if ( v19 )
          {
            ++v12;
            goto LABEL_12;
          }
LABEL_31:
          v13 = SystemArgument1 + 2;
        }
        break;
      case 2:
        *(_BYTE *)(v16 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v16 + 24), (__int64 *)v16);
        v19 = (*((_DWORD *)SystemArgument1 + 1))-- == 1;
        if ( v19 )
        {
          goto LABEL_12;
        }
        goto LABEL_31;
      case 4:
        *(_BYTE *)(v16 + 17) = 5;
        *((_DWORD *)SystemArgument1 + 1) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v16 + 24), (PVOID)SystemArgument1, (PVOID)v16);
        goto LABEL_31;
      default:
        v19 = (unsigned __int8)KiTryUnwaitThread(CurrentPrcb, v16, 256LL, 0LL) == 0;
        v13 = SystemArgument1 + 2;
        if ( !v19 )
        {
          --v12;
          goto LABEL_31;
        }
        break;
    }
  }
LABEL_12:
  if ( v7 )
  {
    v20 = v12 > 0;
  }
  else
  {
    v20 = 0;
  }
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
    goto LABEL_16;
  }
  v21 = KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
  if ( a3 )
  {
    if ( !*a3 )
    {
      goto LABEL_16;
    }
    if ( *a3 > v21 )
    {
      LOBYTE(v21) = *a3;
    }
  }
  if ( !v20 )
  {
LABEL_16:
    LOBYTE(v21) = a5;
    v10 = 1;
  }
  KiExitDispatcher(CurrentPrcb, 0, v10, v21, CurrentIrql);
  return v24;
}
