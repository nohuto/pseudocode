/*
 * XREFs of ?IsDeviceActive@CAdapter@@QEAA_NXZ
 * Callers:
 *     ?FreeFlipAwayFence@CAdapterCollection@@QEAAX_K@Z
 *     ?IssueFlipManagerSignal@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@_KAEBU_LUID@@@Z
 *     ?IssueSwapchainFlipAwayWait@CAdapterCollection@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     ?SignalSwapchainFence@CAdapterCollection@@QEAAJPEAXAEBU_LUID@@0_K_N@Z
 *     ?UpdateCollection@CAdapterCollection@@QEAA_NPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     DxgkGetDeviceStateInternal
 */

char __fastcall CAdapter::IsDeviceActive(CAdapter *this, __int64 a2, __int64 a3)
{
  int v3; // eax
  char v4; // bl
  _DWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h]
  __int128 v8; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  v3 = *((_DWORD *)this + 11);
  v4 = 1;
  if ( v3 )
  {
    v10 = 0LL;
    v6[0] = v3;
    v8 = 0LL;
    v6[1] = 1;
    v9 = 0LL;
    v7 = 1LL;
    if ( (int)DxgkGetDeviceStateInternal((ULONG64)v6, 0, a3) < 0 || (_DWORD)v7 != 1 )
    {
      return 0;
    }
  }
  return v4;
}
