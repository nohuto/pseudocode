/*
 * XREFs of ?InsertDxgDevice@DXGK_VIRTUAL_GPU_PARAV@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ??0DXGDEVICE@@QEAA@PEAVADAPTER_RENDER@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@U_D3DKMT_CREATEDEVICEFLAGS@@PEAVDXGPROCESS@@W4DXGDEVICECLIENT_TYPE@@PEAVDXGADAPTER@@EE@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 */

void __fastcall DXGK_VIRTUAL_GPU_PARAV::InsertDxgDevice(DXGK_VIRTUAL_GPU_PARAV *this, struct _LIST_ENTRY *a2)
{
  unsigned __int64 *v2; // rsi
  _LIST_ENTRY *v5; // rbx
  _LIST_ENTRY *Blink; // rax

  v2 = (unsigned __int64 *)((char *)this + 288);
  DXGPUSHLOCK::AcquireExclusive((DXGK_VIRTUAL_GPU_PARAV *)((char *)this + 288));
  v5 = (_LIST_ENTRY *)((char *)this + 320);
  Blink = v5->Blink;
  if ( Blink->Flink != v5 )
  {
    __fastfail(3u);
  }
  a2->Flink = v5;
  a2->Blink = Blink;
  Blink->Flink = a2;
  v5->Blink = a2;
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
