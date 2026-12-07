/*
 * XREFs of PspUserThreadStartup
 * Callers:
 *     <none>
 * Callees:
 *     DbgkCreateMinimalThread
 *     KeUpdateTebSchedulingPropertiesCurrentThread
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     PsGetSessionLocaleId
 *     PspDisablePrimaryTokenExchange
 *     PspInitializeThunkContext
 *     PspNotifyThreadCreation
 *     PspTerminateThreadByPointer
 */

void PspUserThreadStartup()
{
  struct _KTHREAD *CurrentThread; // rbx
  _DWORD *v1; // rsi
  int SessionLocaleId; // eax
  __int64 v3; // rdx

  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
  }
  __writecr8(0LL);
  CurrentThread = KeGetCurrentThread();
  PspDisablePrimaryTokenExchange((__int64)CurrentThread);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 2) == 0 )
  {
    PspTerminateThreadByPointer((ULONG_PTR)CurrentThread, -1073741749, 1);
  }
  v1 = (_DWORD *)&CurrentThread->ApcState.Process[3].ActiveGroupsMask.Masks[1] + 1;
  if ( (*v1 & 1) != 0 )
  {
    DbgkCreateMinimalThread((__int64)CurrentThread);
  }
  else
  {
    SessionLocaleId = PsGetSessionLocaleId();
    *(_DWORD *)(v3 + 264) = SessionLocaleId;
    KeUpdateTebSchedulingPropertiesCurrentThread((__int64)CurrentThread);
    PspNotifyThreadCreation(CurrentThread);
  }
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
  {
    KeWaitForSingleObject(CurrentThread, UserRequest, 1, 0, 0LL);
  }
  else if ( (*v1 & 1) == 0 )
  {
    PspInitializeThunkContext();
  }
}
