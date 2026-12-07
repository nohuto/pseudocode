/*
 * XREFs of ?FlushDevicesForTermination@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?FlushDevicesForTermination@DXGPROCESSVM@@QEAAXXZ
 */

void __fastcall DXGVIRTUALMACHINE::FlushDevicesForTermination(DXGVIRTUALMACHINE *this)
{
  volatile signed __int32 *v1; // rdi
  _QWORD **v2; // rsi
  _QWORD *i; // rbx

  v1 = (volatile signed __int32 *)((char *)this + 128);
  v2 = (_QWORD **)((char *)this + 24);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 16);
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    DXGPROCESSVM::FlushDevicesForTermination((DXGPROCESSVM *)(i - 76));
  }
  _InterlockedDecrement(v1 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
}
