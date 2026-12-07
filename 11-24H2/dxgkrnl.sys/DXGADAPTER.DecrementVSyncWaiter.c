/*
 * XREFs of ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 * Callers:
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkCddWaitForVerticalBlankEvent@@YAJQEAXIIPEAPEAU_KEVENT@@PEBD@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?SignalVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@I_K_N@Z
 *     DxgkModifyVSyncWaiterInternal
 *     DxgkWaitForVerticalBlankEventInternal
 *     HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0b554593ef403a86ad1e63867a4eabfc___
 *     HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_271d47a19eb31cbfc6e558835131ce74___
 *     HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_93900af0e7d1f11b6625ece44ce405af___
 *     HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_96e157b43079a313af61cac4d916eb85___
 *     HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_fa329dc3555829cf0f5b9660d2dc29b7___
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::DecrementVSyncWaiter(DXGADAPTER *this, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // esi
  __int64 v6; // [rsp+20h] [rbp-18h]
  __int64 v7; // [rsp+28h] [rbp-10h]

  v3 = 0LL;
  if ( (*((_DWORD *)this + 756) & 0x10) != 0 )
  {
    v3 = a2;
  }
  if ( (unsigned int)v3 < 0x10 )
  {
    v5 = _InterlockedDecrement((volatile signed __int32 *)this + v3 + 800);
    if ( v5 < 0 )
    {
      WdLogSingleEntry5(0LL, 275LL, 37LL, (__int64)this, *((unsigned int *)this + v3 + 800), 0LL);
      WdLogGlobalForLineNumber = 2775;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      LODWORD(v7) = v5;
      LODWORD(v6) = v3;
      McTemplateK0pqq_EtwWriteTransfer((__int64)this, &VSyncWaiterChange, a3, this, v6, v7);
    }
  }
}
