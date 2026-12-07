/*
 * XREFs of ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 * Callers:
 *     VidSchDestroyPeriodicFrameNotification
 *     VidSchiProcessCrossAdapterSignaledSyncObjects
 *     VidSchiSignalRegisteredSyncObjects
 *     VidSchTimeoutSyncObject
 * Callees:
 *     McTemplateK0ppt_EtwWriteTransfer
 *     VidSchiPropagateCrossAdapterSignal
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUpdateNativeFenceCurrentValue
 */

void __fastcall _VIDSCH_SYNC_OBJECT::SetToAlwaysSignaled(
        _VIDSCH_SYNC_OBJECT *this,
        struct HwQueueStagingList *a2,
        __int64 a3)
{
  char v3; // si
  bool v6; // zf
  _BYTE *v7; // rbx
  volatile signed __int32 *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = a3;
  if ( !*((_BYTE *)this + 29) )
  {
    v6 = *((_DWORD *)this + 12) == 6;
    *((_BYTE *)this + 29) = 1;
    if ( v6 )
    {
      if ( g_NativeFenceDebugTest )
      {
        **((_QWORD **)this + 9) = -1LL;
      }
      else
      {
        v10 = *((_QWORD *)this + 20);
        v11 = *((_QWORD *)this + 1);
        v14 = 0;
        VidSchiUpdateNativeFenceCurrentValue(v11, v10, -1LL, &v14, v12);
      }
      v7 = (char *)this + 28;
    }
    else
    {
      v7 = (char *)this + 28;
      if ( !*((_BYTE *)this + 28) || (_BYTE)a3 )
      {
        v8 = (volatile signed __int32 *)*((_QWORD *)this + 9);
        if ( *((_BYTE *)this + 30) )
        {
          *(_QWORD *)v8 = -1LL;
        }
        else
        {
          _InterlockedAdd(v8, 0x3FFFFFFFu);
        }
      }
    }
    if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      McTemplateK0ppt_EtwWriteTransfer(
        (__int64)this,
        (__int64)a2,
        a3,
        this,
        *((_QWORD *)this + 2),
        *((unsigned __int8 *)this + 29));
    }
    VidSchiUnwaitMonitoredFences(a2, *((_QWORD *)this + 1), 0LL);
    if ( *v7 )
    {
      if ( v3 )
      {
        v9 = *((_QWORD *)this + 38);
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 8), &LockHandle);
        *(_BYTE *)(v9 + 48) = 1;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        VidSchiPropagateCrossAdapterSignal(*((_QWORD *)this + 1), this);
      }
    }
  }
}
