/*
 * XREFs of ?VmBusSendWnfNotification@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_SENDWNFNOTIFICATION@@I@Z
 * Callers:
 *     ?SendWnfNotificationToVmProcessWorkItem@DXGGLOBAL@@SAXPEAX@Z
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?VmBusSendAsyncPacket@@YAJPEAUVMBPACKET__@@PEAUDXGKVMB_COMMAND_BASE@@I@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendWnfNotification(
        DXG_HOST_GLOBAL_VMBUS *this,
        struct DXGKVMB_COMMAND_SENDWNFNOTIFICATION *a2,
        unsigned int a3)
{
  __int64 v6; // rbp
  struct VMBPACKET__ *v8; // r14
  int v9; // eax

  LODWORD(v6) = 0;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 2);
  if ( *((_BYTE *)this + 68) && !*((_BYTE *)this + 70) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 19);
    if ( *((int *)this + 19) < 16 )
    {
      v8 = (struct VMBPACKET__ *)((__int64 (__fastcall *)(_QWORD))qword_14016C598)(*(_QWORD *)this);
      if ( v8 )
      {
        ((void (__fastcall *)(struct VMBPACKET__ *, DXG_HOST_GLOBAL_VMBUS *))qword_14016C5E0)(v8, this);
        ((void (__fastcall *)(struct VMBPACKET__ *, void (__fastcall *)(struct VMBPACKET__ *, __int64, void *)))qword_14016C5D8)(
          v8,
          WnfPacketCompletionRoutine);
        v9 = VmBusSendAsyncPacket(v8, a2, a3);
        v6 = v9;
        if ( v9 >= 0 )
        {
          goto LABEL_2;
        }
        WdLogSingleEntry1(2LL, v9);
        WdLogGlobalForLineNumber = 6777;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmBusSendAsyncPacket failed. 0x%I64x",
          v6,
          0LL,
          0LL,
          0LL,
          0LL);
        ((void (__fastcall *)(struct VMBPACKET__ *))qword_14016C5A0)(v8);
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 6767;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate VMBPACKET",
          6767LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v6) = -1073741801;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 19);
  }
LABEL_2:
  _InterlockedDecrement((volatile signed __int32 *)this + 8);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 2, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
