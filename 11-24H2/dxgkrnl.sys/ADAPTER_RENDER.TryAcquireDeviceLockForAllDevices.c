/*
 * XREFs of ?TryAcquireDeviceLockForAllDevices@ADAPTER_RENDER@@QEAAEW4DXGADAPTER_DEVICELISTTYPE@@@Z
 * Callers:
 *     ?AcquireLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall ADAPTER_RENDER::TryAcquireDeviceLockForAllDevices(__int64 a1, int a2)
{
  __int64 v3; // rdi
  unsigned __int64 *v5; // rdi
  __int64 v6; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v9; // rax
  unsigned __int64 *i; // rbx

  v3 = 160LL;
  if ( a2 != 1 )
  {
    v3 = 144LL;
  }
  v5 = (unsigned __int64 *)(a1 + v3);
  KeEnterCriticalRegion();
  v6 = 48LL;
  if ( a2 != 1 )
  {
    v6 = 24LL;
  }
  if ( ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + v6), 0) )
  {
    CurrentThread = KeGetCurrentThread();
    v9 = 56LL;
    if ( a2 != 1 )
    {
      v9 = 32LL;
    }
    *(_QWORD *)(v9 + a1) = CurrentThread;
    for ( i = (unsigned __int64 *)*v5; i != v5 && i; i = (unsigned __int64 *)*i )
    {
      if ( !ExAcquireResourceExclusiveLite((PERESOURCE)i[17], 0) || !ExTryAcquirePushLockExclusiveEx(i + 18, 0) )
      {
        return 0;
      }
      i[19] = (unsigned __int64)KeGetCurrentThread();
    }
    return 1;
  }
  else
  {
    KeLeaveCriticalRegion();
    return 0;
  }
}
