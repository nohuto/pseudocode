/*
 * XREFs of ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 * Callers:
 *     ?Close@DXGSYNCOBJECT@@QEAAEI@Z
 *     ?DrtTestSignalEventCb@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?DxgkpDriverKnownEscape@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXIPEAEPEAPEAVDXGSYNCOBJECT@@@Z
 *     ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 *     ?VmBusSendCreateNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@PEAVDXGRESOURCE@@@Z
 *     ?VmBusSendIsSyncObjectSignaled@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGSYNCOBJECT@@IPEAE@Z
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 *     ?VmBusSendWaitForSyncObjectFromGpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEBIPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEB_K_KIPEAVDXGHWQUEUE@@@Z
 *     ?VmBusSubmitSignalToHwQueueHelper@@YAJPEAVDXGPROCESS@@_NIIPEBI2PEB_KPEAI4PEA_K@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 */

__int64 __fastcall DXGSYNCOBJECT::GetHostHandle(DXGSYNCOBJECT *this, int a2)
{
  DXGFASTMUTEX *v5; // rsi
  unsigned int v6; // edi
  __int64 **v7; // rbx
  __int64 *i; // rax

  if ( (*((_BYTE *)this + 408) & 1) == 0 )
  {
    return *((unsigned int *)this + 24);
  }
  v5 = (DXGSYNCOBJECT *)((char *)this + 32);
  v6 = 0;
  DXGFASTMUTEX::Acquire((DXGSYNCOBJECT *)((char *)this + 32));
  v7 = (__int64 **)((char *)this + 104);
  for ( i = *v7; i != (__int64 *)v7; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 4) == a2 )
    {
      v6 = *((_DWORD *)i + 5);
      break;
    }
  }
  DXGFASTMUTEX::Release(v5);
  return v6;
}
