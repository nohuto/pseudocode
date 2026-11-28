/*
 * XREFs of UsbcDecrementPendingCount @ 0x140007570
 * Callers:
 *     CompletionPdoSelectInterface @ 0x140007360 (CompletionPdoSelectInterface.c)
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1400095C8 (DispatchPdoUrbSelectConfiguration.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 */

void __fastcall UsbcDecrementPendingCount(__int64 a1, __int64 a2)
{
  signed __int32 v4; // ebx
  int v5; // edx
  _QWORD *i; // rax
  signed __int32 v7; // ebx
  _QWORD *v8; // r8
  _QWORD *v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  for ( i = *(_QWORD **)(a1 + 264); i != (_QWORD *)(a1 + 264); i = (_QWORD *)*i )
  {
    if ( i[3] == a2 )
    {
      v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 280), 0xFFFFFFFF);
      v8 = (_QWORD *)*i;
      v4 = v7 - 1;
      if ( *(_QWORD **)(*i + 8LL) != i || (v9 = (_QWORD *)i[1], (_QWORD *)*v9 != i) )
        __fastfail(3u);
      *v9 = v8;
      v8[1] = v9;
      ExFreePoolWithTag(i - 1, 0x43627355u);
      goto LABEL_7;
    }
  }
  if ( *(_BYTE *)(a1 + 1384) == 1 )
  {
    v4 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 280));
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 3;
    WPP_RECORDER_SF_(g_RecorderLog, v5, 8, 59, (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
LABEL_7:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v4 )
    KeSetEvent((PRKEVENT)(a1 + 288), 0, 0);
}
