/*
 * XREFs of ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 *     ?ProcessVSyncTdrWorker@BLTQUEUE@@AEAAXE@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?StopVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 */

void __fastcall BLTQUEUE::DisableHwVSyncWorker(struct _KTHREAD **this)
{
  __int64 v2; // rdx
  int v3; // edi
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4, this + 53, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v4);
  if ( *((_DWORD *)this + 34) == 1 )
  {
    v3 = (*((_DWORD *)this + 268) >> 1) & 1;
    if ( v3 )
    {
      LOBYTE(v2) = 1;
      BLTQUEUE::StopVSync((__int64)this, v2, 7LL);
    }
    *((_DWORD *)this + 34) = 2;
    BLTQUEUE::RecreateVsyncSource((__int64)this, 0, 7);
    if ( v3 )
    {
      BLTQUEUE::StartVSync((__int64)this, 1, 7);
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
}
