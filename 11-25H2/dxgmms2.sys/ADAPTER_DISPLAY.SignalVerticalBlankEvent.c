/*
 * XREFs of ?SignalVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@I_K_N@Z
 * Callers:
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     VidSchiProcessDpcVSyncCookie
 * Callees:
 *     ?NumberOfVSyncWaiter@DXGADAPTER@@QEAAKI@Z
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

void __fastcall ADAPTER_DISPLAY::SignalVerticalBlankEvent(
        ADAPTER_DISPLAY *this,
        struct DXGADAPTER *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5)
{
  __int64 v8; // rbx
  _KEVENT *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rsi
  int v13; // ebp
  char v14; // al
  __int64 v15; // r8
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+28h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 < *((_DWORD *)this + 24) )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v8 = *((_QWORD *)this + 16) + 4032LL * a3;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 936), &LockHandle);
    if ( bTracingEnabled && (byte_140082201 & 1) != 0 )
    {
      v14 = DXGADAPTER::NumberOfVSyncWaiter(a2, a3);
      McTemplateK0qqqqq_EtwWriteTransfer(
        *(unsigned __int8 *)(v8 + 928),
        &EventDWMVsyncSignal,
        v15,
        *(_DWORD *)(v8 + 920),
        a4,
        *(_BYTE *)(v8 + 928),
        v14,
        4);
    }
    v9 = *(_KEVENT **)(v8 + 904);
    *(_BYTE *)(v8 + 944) = a5;
    KePulseEvent(v9, 0, 0);
    if ( *(_QWORD *)(v8 + 912) )
    {
      *(_DWORD *)(v8 + 924) = a4;
      if ( *(_DWORD *)(v8 + 920) <= a4 )
      {
        if ( *(_BYTE *)(v8 + 928) )
        {
          *(_BYTE *)(v8 + 928) = 0;
          if ( *((_QWORD *)a2 + 397) )
          {
            v12 = (*((_DWORD *)a2 + 756) & 0x10) != 0 ? a3 : 0;
            if ( (unsigned int)v12 < 0x10 )
            {
              v13 = _InterlockedDecrement((volatile signed __int32 *)a2 + v12 + 800);
              if ( v13 < 0 )
              {
                WdLogSingleEntry5(0LL, 275LL, 37LL, (__int64)a2, *((unsigned int *)a2 + v12 + 800), 0LL);
                WdLogGlobalForLineNumber = 2775;
              }
              if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
              {
                LODWORD(v17) = v13;
                LODWORD(v16) = v12;
                McTemplateK0pqq_EtwWriteTransfer(v10, &VSyncWaiterChange, v11, a2, v16, v17);
              }
            }
          }
        }
        KeSetEvent(*(PRKEVENT *)(v8 + 912), 0, 0);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
