/*
 * XREFs of ?StopVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 *     ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 *     ?DisableVSync@BLTQUEUE@@QEAAXXZ
 *     ?GlobalVmBusStatusChangeWorker@BLTQUEUE@@AEAAXXZ
 *     ?HostMonitorPowerStateWorker@BLTQUEUE@@AEAAXXZ
 *     ?ResetInternal@BLTQUEUE@@AEAAXXZ
 *     ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0qq_EtwWriteTransfer
 */

void __fastcall BLTQUEUE::StopVSync(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  struct _KTHREAD **v5; // rdx
  __int64 v6; // [rsp+20h] [rbp-38h]
  _BYTE v7[40]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  if ( (*(_DWORD *)(a1 + 1072) & 2) != 0 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v6) = a3;
      McTemplateK0qq_EtwWriteTransfer(a1, a2, a3, *(_DWORD *)(a1 + 136), v6);
    }
    v5 = 0LL;
    if ( !v3 )
    {
      v5 = (struct _KTHREAD **)(a1 + 424);
    }
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7, v5, 0);
    if ( !v3 )
    {
      DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v7);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 40LL))(*(_QWORD *)(a1 + 128));
    *(_DWORD *)(a1 + 1072) &= ~2u;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
  }
}
