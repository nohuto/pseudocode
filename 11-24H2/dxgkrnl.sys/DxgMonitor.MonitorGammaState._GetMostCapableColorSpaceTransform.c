/*
 * XREFs of ?_GetMostCapableColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEBAJAEAW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 * Callers:
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?_IsTargetMatrix_3x4Supported@MonitorGammaState@DxgMonitor@@AEBA_NXZ
 *     ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?OnDxgiGammaRampChange@MonitorGammaState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ?GetAdapterInterface@DXGMONITOR@@UEBAAEAVIMonitorAdapterInterface@DxgMonitor@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorGammaState::_GetMostCapableColorSpaceTransform(
        DXGMONITOR **this,
        enum _D3DDDI_GAMMARAMP_TYPE *a2)
{
  DXGMONITOR *v2; // rcx
  __int64 (*v4)(void); // rax
  struct DxgMonitor::IMonitorAdapterInterface *AdapterInterface; // rax
  __int64 v6; // rax
  int v7; // ecx
  enum _D3DDDI_GAMMARAMP_TYPE v8; // eax

  v2 = *this;
  v4 = *(__int64 (**)(void))(*(_QWORD *)v2 + 32LL);
  if ( (char *)v4 == (char *)DXGMONITOR::GetAdapterInterface )
  {
    AdapterInterface = DXGMONITOR::GetAdapterInterface(v2);
  }
  else
  {
    AdapterInterface = (struct DxgMonitor::IMonitorAdapterInterface *)v4();
  }
  v6 = (*(__int64 (__fastcall **)(struct DxgMonitor::IMonitorAdapterInterface *))(*(_QWORD *)AdapterInterface + 24LL))(AdapterInterface);
  *a2 = D3DDDI_GAMMARAMP_UNINITIALIZED;
  v7 = *(_DWORD *)(v6 + 48);
  v8 = D3DDDI_GAMMARAMP_MATRIX_3x4;
  if ( (v7 & 4) != 0 )
  {
    goto LABEL_4;
  }
  if ( (v7 & 1) != 0 )
  {
    v8 = D3DDDI_GAMMARAMP_RGB256x3x16;
LABEL_4:
    *a2 = v8;
    return 0LL;
  }
  return 3221225659LL;
}
