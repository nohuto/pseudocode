/*
 * XREFs of ?NotifyVmmsProcessDestroyed@DXGVIRTUALGPUMANAGER@@QEAAXPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?NotifyDxgProcessDestroyed@ADAPTER_RENDER@@QEAAXPEAVDXGPROCESS@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGVIRTUALGPUMANAGER::NotifyVmmsProcessDestroyed(DXGVIRTUALGPUMANAGER *this, struct DXGPROCESS *a2)
{
  unsigned __int64 *v2; // rdi
  _QWORD **v4; // rsi
  _QWORD *v5; // rbx
  struct DXGPROCESS **v6; // rcx

  v2 = (unsigned __int64 *)((char *)this + 40);
  v4 = (_QWORD **)((char *)this + 104);
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER *)((char *)this + 40));
  v5 = *v4;
  while ( v5 != v4 )
  {
    v6 = (struct DXGPROCESS **)(v5 - 15);
    v5 = (_QWORD *)*v5;
    if ( v6[11] == a2 )
    {
      (*((void (__fastcall **)(struct DXGPROCESS **))*v6 + 1))(v6);
    }
  }
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
