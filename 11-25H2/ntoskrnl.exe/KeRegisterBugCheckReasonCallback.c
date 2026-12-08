/*
 * XREFs of KeRegisterBugCheckReasonCallback
 * Callers:
 *     CarInit
 *     CmFcInitSystem1
 *     EtwpInitialize
 *     HalpEfiInitialization
 *     HalpMiscInitDiscard
 *     HvlPhase1Initialize
 *     HvlpInitializeHvCrashdump
 *     IopInitializeBugCheckDriverData
 *     IopInitializeTriageDumpData
 *     KiCompleteKernelInit
 *     PopRecorderInit
 *     PopWatchdogInit
 *     PspIumInitialize
 *     SmGlobalsStart
 *     SmPrepareForFatalHeapCorruption
 * Callees:
 *     KiCheckForDuplicateBugCheckCallback
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRegisterBugcheckRecoveryCallback
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

BOOLEAN __stdcall KeRegisterBugCheckReasonCallback(
        PKBUGCHECK_REASON_CALLBACK_RECORD CallbackRecord,
        PKBUGCHECK_REASON_CALLBACK_ROUTINE CallbackRoutine,
        KBUGCHECK_CALLBACK_REASON Reason,
        PUCHAR Component)
{
  __int64 v5; // rbp
  BOOLEAN v8; // si
  unsigned __int8 CurrentIrql; // r14
  struct _LIST_ENTRY *v11; // rdi
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *Blink; // rax

  v5 = Reason;
  v8 = 1;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KxAcquireSpinLock(&KeBugCheckCallbackLock);
  if ( CallbackRecord->State )
  {
    goto LABEL_4;
  }
  if ( (_DWORD)v5 == 4 || (v11 = (struct _LIST_ENTRY *)&KeBugCheckReasonCallbackListHead, (_DWORD)v5 == 6) )
  {
    v11 = (struct _LIST_ENTRY *)&KeBugCheckAddRemovePagesCallbackListHead;
  }
  if ( KiCheckForDuplicateBugCheckCallback(v11, CallbackRecord) )
  {
LABEL_4:
    v8 = 0;
  }
  else
  {
    CallbackRecord->CallbackRoutine = CallbackRoutine;
    CallbackRecord->Reason = v5;
    CallbackRecord->Checksum = (ULONG_PTR)CallbackRoutine + v5 + (_QWORD)Component;
    CallbackRecord->Component = Component;
    CallbackRecord->State = 1;
    KiRegisterBugcheckRecoveryCallback(CallbackRecord);
    if ( (_DWORD)v5 == 7 )
    {
      Blink = v11->Blink;
      if ( Blink->Flink != v11 )
      {
LABEL_14:
        __fastfail(3u);
      }
      CallbackRecord->Entry.Flink = v11;
      CallbackRecord->Entry.Blink = Blink;
      Blink->Flink = &CallbackRecord->Entry;
      v11->Blink = &CallbackRecord->Entry;
    }
    else
    {
      Flink = v11->Flink;
      if ( v11->Flink->Blink != v11 )
      {
        goto LABEL_14;
      }
      CallbackRecord->Entry.Flink = Flink;
      CallbackRecord->Entry.Blink = v11;
      Flink->Blink = &CallbackRecord->Entry;
      v11->Flink = &CallbackRecord->Entry;
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)&KeBugCheckCallbackLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v8;
}
