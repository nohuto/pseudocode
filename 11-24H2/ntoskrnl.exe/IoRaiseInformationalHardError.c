/*
 * XREFs of IoRaiseInformationalHardError
 * Callers:
 *     DifIoRaiseInformationalHardErrorWrapper
 *     FsRtlLogCcFlushError
 *     MiCauseOverCommitPopup
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeInsertQueueApc
 *     KeReleaseSemaphore
 *     KeReleaseSpinLock
 *     memcmp
 *     memmove
 */

BOOLEAN __stdcall IoRaiseInformationalHardError(NTSTATUS ErrorStatus, PUNICODE_STRING String, PKTHREAD Thread)
{
  bool v6; // zf
  _QWORD *Pool2; // rax
  _QWORD *v8; // rbx
  _QWORD *v10; // rax
  PVOID v11; // rax
  void *v12; // rcx
  KIRQL v13; // si
  const void *v14; // rcx
  __int64 i; // rdi
  const void *v16; // rcx
  _QWORD *v17; // rax

  if ( !IopInitSystemCompletedEnoughForReInitRoutines )
  {
    return 0;
  }
  v6 = Thread
     ? (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 0x10) == 0
     : (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x10) == 0;
  if ( !v6
    || ErrorStatus == STATUS_VDM_HARD_ERROR
    || ErrorStatus == STATUS_UNHANDLED_EXCEPTION
    || ErrorStatus == STATUS_SERVICE_NOTIFICATION
    || !Thread && stru_140F8DB18.Header.SignalState >= 25 )
  {
    return 0;
  }
  if ( dword_140F8DB3C > 25 )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'rEoI');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  *((_DWORD *)Pool2 + 4) = ErrorStatus;
  if ( String && String->Length )
  {
    v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, String->Length, 'rEoI');
    if ( !v11 )
    {
LABEL_41:
      ExFreePoolWithTag(v8, 0);
      return 0;
    }
    *((_WORD *)v8 + 12) = String->Length;
    *((_WORD *)v8 + 13) = String->Length;
    v8[4] = v11;
    memmove(v11, String->Buffer, String->Length);
  }
  if ( !Thread )
  {
    v13 = KeAcquireSpinLockRaiseToDpc(&qword_140F8DB10);
    if ( stru_140F8DB18.Header.SignalState < 25
      && (!IopCurrentHardError
       || *((_DWORD *)v8 + 4) != *(_DWORD *)(IopCurrentHardError + 16)
       || ((v14 = (const void *)v8[4]) != 0LL || *(_QWORD *)(IopCurrentHardError + 32))
       && (*((_WORD *)v8 + 12) != *(_WORD *)(IopCurrentHardError + 24)
        || memcmp(v14, *(const void **)(IopCurrentHardError + 32), *((unsigned __int16 *)v8 + 12)))) )
    {
      for ( i = qword_140F8DB00; (__int64 *)i != &qword_140F8DB00; i = *(_QWORD *)i )
      {
        if ( *((_DWORD *)v8 + 4) == *(_DWORD *)(i + 16) )
        {
          v16 = (const void *)v8[4];
          if ( !v16 && !*(_QWORD *)(i + 32) )
          {
            goto LABEL_40;
          }
          if ( *((_WORD *)v8 + 12) == *(_WORD *)(i + 24)
            && !memcmp(v16, *(const void **)(i + 32), *((unsigned __int16 *)v8 + 12)) )
          {
            goto LABEL_40;
          }
        }
      }
      v17 = (_QWORD *)qword_140F8DB08;
      if ( *(__int64 **)qword_140F8DB08 != &qword_140F8DB00 )
      {
        __fastfail(3u);
      }
      *v8 = &qword_140F8DB00;
      v8[1] = v17;
      *v17 = v8;
      qword_140F8DB08 = (__int64)v8;
      KeReleaseSemaphore(&stru_140F8DB18, 0, 1, 0);
      if ( !byte_140F8DB38 )
      {
        byte_140F8DB38 = 1;
        ExQueueWorkItem(&IopHardError, DelayedWorkQueue);
      }
      KeReleaseSpinLock(&qword_140F8DB10, v13);
      return 1;
    }
LABEL_40:
    KeReleaseSpinLock(&qword_140F8DB10, v13);
    goto LABEL_23;
  }
  v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'CPAK');
  if ( !v10 )
  {
LABEL_23:
    v12 = (void *)v8[4];
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    goto LABEL_41;
  }
  _InterlockedIncrement(&dword_140F8DB3C);
  *(_WORD *)v10 = 18;
  v10[4] = PspUserApcKernelRoutine;
  *((_BYTE *)v10 + 2) = 88;
  v10[6] = IopRaiseInformationalHardError;
  *((_WORD *)v10 + 40) = 0;
  v10[1] = Thread;
  v10[5] = 0LL;
  v10[7] = v8;
  *((_BYTE *)v10 + 82) = 0;
  KeInsertQueueApc((__int64)v10, 0LL, 0LL, 0LL);
  return 1;
}
