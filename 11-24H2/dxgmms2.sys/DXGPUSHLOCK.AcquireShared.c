/*
 * XREFs of ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 * Callers:
 *     ?BeginVirtualCopyExclusiveAccess@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?PageInDeviceInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?PurgePageTables@VIDMM_GLOBAL@@QEAAXUVIDMM_PURGE_FLAGS@@@Z
 *     ?RecommitGpuVirtualAddresses@VIDMM_GLOBAL@@QEAAJ_K@Z
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGPUSHLOCK::AcquireShared(PULONG_PTR PushLock)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // r9d

  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx(PushLock, 0) )
  {
    if ( bTracingEnabled )
    {
      v4 = *((_DWORD *)PushLock + 6);
      if ( v4 != -1 && (byte_140082241 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v2, &EventBlockThread, v3, v4);
      }
    }
    ExAcquirePushLockSharedEx(PushLock, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)PushLock + 4);
}
