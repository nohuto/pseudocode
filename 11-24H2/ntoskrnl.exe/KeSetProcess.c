/*
 * XREFs of KeSetProcess
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     KeInsertQueueDpc
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

__int64 __fastcall KeSetProcess(volatile signed __int32 *SystemArgument1)
{
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r14
  unsigned int v4; // r15d
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rax
  char v8; // cl
  __int64 v9; // r8

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(SystemArgument1);
  v4 = *((_DWORD *)SystemArgument1 + 1);
  v5 = SystemArgument1 + 2;
  v6 = (_QWORD *)*((_QWORD *)SystemArgument1 + 1);
  *((_DWORD *)SystemArgument1 + 1) = 1;
  while ( v6 != v5 )
  {
    v7 = (__int64)v6;
    v6 = (_QWORD *)*v6;
    v8 = *(_BYTE *)(v7 + 16);
    switch ( v8 )
    {
      case 1:
        v9 = *(unsigned __int16 *)(v7 + 18);
        goto LABEL_7;
      case 2:
        *(_BYTE *)(v7 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v7 + 24), (__int64 *)v7);
        break;
      case 4:
        *(_BYTE *)(v7 + 17) = 5;
        *((_DWORD *)SystemArgument1 + 1) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v7 + 24), (PVOID)SystemArgument1, (PVOID)v7);
        break;
      default:
        v9 = 256LL;
LABEL_7:
        KiTryUnwaitThread((__int64)CurrentPrcb, v7, v9, 0LL);
        break;
    }
  }
  *((_QWORD *)SystemArgument1 + 2) = SystemArgument1 + 2;
  *v5 = v5;
  _InterlockedAnd(SystemArgument1, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, CurrentIrql);
  return v4;
}
