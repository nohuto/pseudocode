/*
 * XREFs of VidSchiSubmitCommandPacketToQueue
 * Callers:
 *     VidSchEnqueueCpuEvent
 *     VidSchFlushPendingCommand
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitCommand
 *     VidSchSubmitGlobalCommand
 *     VidSchSubmitPagingCommand
 *     VidSchWaitForSingleSyncObject
 * Callees:
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiAdjustWorkerThreadPriority
 *     VidSchiEnsureVSyncEnabled
 *     VidSchiInsertCommandToSoftwareQueue
 *     VidSchiProfilePerformanceTick
 *     VidSchiSubmitCommandPacketToQueueDirectSubmitAware
 */

void __fastcall VidSchiSubmitCommandPacketToQueue(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r15
  _QWORD *v4; // r14
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // rax
  VIDMM_DEVICE *v8; // rcx
  _QWORD v9[4]; // [rsp+40h] [rbp-58h] BYREF
  __int16 v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+A0h] [rbp+8h] BYREF

  v1 = *(_QWORD **)(a1 + 88);
  v3 = v1[12];
  v4 = (_QWORD *)v1[13];
  v5 = *(_QWORD *)(v3 + 24);
  if ( (*(_DWORD *)(v5 + 2792) & 2) != 0 )
  {
    VidSchiSubmitCommandPacketToQueueDirectSubmitAware(a1);
  }
  else
  {
    VidSchiEnsureVSyncEnabled(a1, v1[13]);
    v10 = 0;
    v9[0] = v5 + 1984;
    AcquireSpinLock::Acquire((Acquire *)v9);
    v6 = v1[19];
    v1[19] = v6 + 1;
    *(_QWORD *)(a1 + 112) = v6;
    v4[24] = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    if ( !*(_DWORD *)(a1 + 48) )
    {
      v1[23] = *(_QWORD *)(a1 + 112);
      ++v4[231];
    }
    VidSchiProfilePerformanceTick(4LL, v5, v3, 0LL, 0LL, a1, 0LL, 0LL);
    v11 = 0;
    VidSchiInsertCommandToSoftwareQueue(a1, &v11);
    AcquireSpinLock::Release((AcquireSpinLock *)v9);
    VidSchiAdjustWorkerThreadPriority((__int64)v1);
    if ( v11 )
    {
      *(_QWORD *)(v5 + 1480) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v5 + 1448), 0, 0);
    }
    v7 = v4[1];
    if ( v7 )
    {
      v8 = *(VIDMM_DEVICE **)(v7 + 792);
      if ( v8 )
      {
        VIDMM_DEVICE::EnsureSchedulable(v8, 1);
      }
    }
    AcquireSpinLock::Release((AcquireSpinLock *)v9);
  }
}
