/*
 * XREFs of DpiFdoDpcForIsr
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRenderAdapter@DXGADAPTER@@QEBAEXZ
 *     ?ProcessDodNotifyDpc@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?VidSchDdiNotifyDpc@VIDSCH_EXPORT@@QEAAXPEAX@Z
 *     _guard_dispatch_icall
 *     DpiGetDxgAdapter
 *     DpiProcessMiracastNotifyDpc
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DpiFdoDpcForIsr(_KDPC *Dpc, _QWORD *DeferredContext, __int64 SystemArgument1, PVOID SystemArgument2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(); // rax
  _QWORD *v7; // rdi
  DXGADAPTER *DxgAdapter; // rax
  DXGADAPTER *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  v4 = DeferredContext[8];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(v4 + 40);
  if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)Dpc, &EventProfilerEnter, SystemArgument1, 4013);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)(v4 + 1488), &LockHandle);
  *(LARGE_INTEGER *)(v4 + 16 * (*(unsigned int *)(v4 + 1496) + 94LL)) = KeQueryPerformanceCounter(0LL);
  v6 = *(__int64 (__fastcall **)())(v5 + 192);
  v7 = *(_QWORD **)(v4 + 48);
  if ( v6 == DxgNotifyDpcCB )
  {
    if ( KeGetCurrentIrql() != 2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 81;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"KeGetCurrentIrql() == DISPATCH_LEVEL",
        81LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7[8] + 4056LL), 0, 0) & 1) != 0 )
    {
      DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter((__int64)v7);
      v9 = DxgAdapter;
      if ( DxgAdapter )
      {
        if ( DXGADAPTER::IsRenderAdapter(DxgAdapter) )
        {
          VIDSCH_EXPORT::VidSchDdiNotifyDpc(*(VIDSCH_EXPORT **)(*((_QWORD *)v9 + 397) + 736LL), v7);
        }
        else
        {
          ADAPTER_DISPLAY::ProcessDodNotifyDpc(*((ADAPTER_DISPLAY **)v9 + 396), v9);
        }
      }
    }
    DpiProcessMiracastNotifyDpc((__int64)v7);
  }
  else
  {
    ((void (__fastcall *)(_QWORD))v6)(*(_QWORD *)(v4 + 48));
  }
  *(LARGE_INTEGER *)(v4 + 16LL * *(unsigned int *)(v4 + 1496) + 1512) = KeQueryPerformanceCounter(0LL);
  *(_DWORD *)(v4 + 1496) = ((unsigned __int8)*(_DWORD *)(v4 + 1496) + 1) & 0x3F;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( (qword_14016A4C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, 4013);
  }
}
