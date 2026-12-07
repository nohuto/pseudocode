/*
 * XREFs of VidSchSignalSyncObjectsFromCpu
 * Callers:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidSchPeriodicMonitoredFenceTimerCallback@@YAXPEAU_EX_TIMER@@PEAX@Z
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchSignalSyncObjectsFromCpu(
        unsigned int a1,
        struct _VIDSCH_SYNC_OBJECT **a2,
        struct _D3DDDICB_SIGNALFLAGS a3,
        char *a4)
{
  __int64 Value; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp+Fh] BYREF
  char v16; // [rsp+70h] [rbp+1Fh]
  int v17; // [rsp+74h] [rbp+23h]
  _QWORD v18[4]; // [rsp+78h] [rbp+27h] BYREF
  __int16 v19; // [rsp+98h] [rbp+47h]

  Value = a3.Value;
  if ( (*(_BYTE *)&a3.0 & 4) == a3.0 )
  {
    v8 = *((_QWORD *)*a2 + 1);
    v19 = 0;
    v18[0] = v8 + 1984;
    AcquireSpinLock::Acquire((Acquire *)v18);
    v9 = *((_QWORD *)*a2 + 1);
    v15[1] = v15;
    v14 = v9;
    v15[0] = v15;
    v16 = 0;
    v17 = 1;
    v10 = VidSchiSignalSyncObjectsFromCpu(
            (struct HwQueueStagingList *)&v14,
            a1,
            a2,
            (struct _D3DDDICB_SIGNALFLAGS)Value,
            a4,
            0LL);
    HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v14);
    AcquireSpinLock::Release((AcquireSpinLock *)v18);
    return v10;
  }
  else
  {
    WdLogSingleEntry2(1LL, a3.Value, -1073741811LL);
    WdLogGlobalForLineNumber = 11532;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Invalid Flags value of 0x%I64x, only AllowFenceRewind is valid for signaling from CPU, returning 0x%I64x.\n",
      Value,
      -1073741811LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
