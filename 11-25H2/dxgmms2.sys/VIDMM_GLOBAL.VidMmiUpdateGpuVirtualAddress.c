/*
 * XREFs of ?VidMmiUpdateGpuVirtualAddress@VIDMM_GLOBAL@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GVIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAAPEAXI@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall VIDMM_GLOBAL::VidMmiUpdateGpuVirtualAddress(VIDMM_DEVICE_COMMAND_UPDATEGPUVA *this)
{
  __int64 v2; // rdx
  struct VIDMM_WORKER_THREAD **v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD v8[13]; // [rsp+50h] [rbp-68h] BYREF

  memset(v8, 0, 0x58uLL);
  v2 = *((unsigned int *)this + 4);
  v3 = (struct VIDMM_WORKER_THREAD **)*((_QWORD *)this + 1);
  v8[1] = *(_QWORD *)(*((_QWORD *)this + 11) + 16LL);
  LODWORD(v8[0]) = 119;
  v4 = *(_QWORD *)(v8[1] + 72LL);
  v8[4] = this;
  if ( (int)VIDMM_GLOBAL::QueueDeferredCommand(
              v3,
              *(struct VIDMM_PAGING_QUEUE **)(32 * v2 + v4),
              (struct _VIDMM_DEFERRED_COMMAND *)v8,
              0,
              0LL) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 24331;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"Failed to queue VidMmOpUpdateGpuVirtualAddress command",
      24331LL,
      0LL,
      0LL,
      0LL);
    VIDMM_DEVICE_COMMAND_UPDATEGPUVA::`scalar deleting destructor'(this, v7);
  }
}
