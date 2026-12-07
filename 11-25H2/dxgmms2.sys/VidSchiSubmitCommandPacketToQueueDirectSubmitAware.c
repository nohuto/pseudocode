/*
 * XREFs of VidSchiSubmitCommandPacketToQueueDirectSubmitAware
 * Callers:
 *     VidSchiSubmitCommandPacketToQueue
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiAdjustWorkerThreadPriority
 *     VidSchiEnsureVSyncEnabled
 *     VidSchiProfilePerformanceTick
 *     VidSchiSubmitQueueCommandDirect
 *     VidSchiUpdatePriorityTables
 */

void __fastcall VidSchiSubmitCommandPacketToQueueDirectSubmitAware(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // r15
  _QWORD *v4; // rbp
  __int64 v5; // rdi
  bool v6; // r12
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rax
  VIDMM_DEVICE *v10; // rcx
  _BYTE v11[48]; // [rsp+40h] [rbp-58h] BYREF
  int v12; // [rsp+A0h] [rbp+8h] BYREF

  v1 = *(_QWORD **)(a1 + 88);
  v3 = v1[12];
  v4 = (_QWORD *)v1[13];
  v5 = *(_QWORD *)(v3 + 24);
  v6 = KeGetCurrentThread() != *(struct _KTHREAD **)(v5 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 1240), 1u);
  VidSchiEnsureVSyncEnabled(a1, (__int64)v4);
  v7 = v1[19];
  v1[19] = v7 + 1;
  *(_QWORD *)(a1 + 112) = v7;
  v4[24] = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  if ( !*(_DWORD *)(a1 + 48) )
  {
    v1[23] = *(_QWORD *)(a1 + 112);
    ++v4[231];
  }
  VidSchiProfilePerformanceTick(4LL, v5, v3, 0LL, 0LL, a1, 0LL, 0LL);
  v12 = 1;
  if ( !v6
    || (*(_DWORD *)(v5 + 2792) & 2) == 0 && *(_DWORD *)(a1 + 48) != 2
    || !ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 1136), 0)
    || (v8 = VidSchiSubmitQueueCommandDirect(a1, &v12), ExReleaseResourceLite((PERESOURCE)(v5 + 1136)), !v8) )
  {
    AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v11, (unsigned __int64 *)(v5 + 1984), 1, 0);
    VidSchiUpdatePriorityTables(v5, a1, &v12);
    AcquireSpinLock::Release((AcquireSpinLock *)v11);
    if ( v6 )
    {
      VidSchiAdjustWorkerThreadPriority((__int64)v1);
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)(v5 + 1240));
    }
  }
  if ( v12 && v6 )
  {
    *(_QWORD *)(v5 + 1480) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v5 + 1448), 0, 0);
  }
  v9 = v4[1];
  if ( v9 )
  {
    v10 = *(VIDMM_DEVICE **)(v9 + 792);
    if ( v10 )
    {
      VIDMM_DEVICE::EnsureSchedulable(v10, 1);
    }
  }
}
