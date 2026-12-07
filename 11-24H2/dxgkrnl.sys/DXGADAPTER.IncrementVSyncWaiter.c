/*
 * XREFs of ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     DxgkModifyVSyncWaiterInternal
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::IncrementVSyncWaiter(DXGADAPTER *this, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  int v4; // [rsp+20h] [rbp-18h]
  int v5; // [rsp+28h] [rbp-10h]

  v2 = 0LL;
  if ( (*((_DWORD *)this + 756) & 0x10) != 0 )
  {
    v2 = a2;
  }
  if ( (unsigned int)v2 < 0x10 )
  {
    v3 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + v2 + 800);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      v5 = v3;
      v4 = v2;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned __int8)Microsoft_Windows_DxgKrnlEnableBits,
        &VSyncWaiterChange,
        v3,
        this,
        v4,
        v5);
    }
  }
}
