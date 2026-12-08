/*
 * XREFs of ?ReleaseObsoletePlaneAssignments@COverlayContext@@AEAAXXZ
 * Callers:
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ?DisableOverlay@CGlobalCompositionSurfaceInfo@@UEAAJ_K@Z
 *     ?FindOverlayCandidateIndex@COverlayContext@@AEBAHPEBVCVisual@@PEBVCCompositionSurfaceInfo@@_K@Z
 *     ?GetLocalClipRect@OverlayPlaneInfo@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?UpdateSwapChainTelemetry@CGlobalCompositionSurfaceInfo@@UEAAXW4SwapChainStat@CCompositionSurfaceInfo@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::ReleaseObsoletePlaneAssignments(COverlayContext *this)
{
  const struct CMonitorTransform *MonitorTransform; // rax
  __int64 v3; // rbx
  const struct CMonitorTransform *v4; // rsi
  __int64 v5; // rbp
  CGlobalCompositionSurfaceInfo *v6; // r8
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(CGlobalCompositionSurfaceInfo *, __int64); // rax
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, int, char); // rax
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+20h] [rbp-28h] BYREF

  MonitorTransform = COverlayContext::GetMonitorTransform(this);
  v3 = *((_QWORD *)this + 1585);
  v4 = MonitorTransform;
  v5 = *((_QWORD *)this + 1586);
  while ( v3 != v5 )
  {
    if ( (unsigned int)COverlayContext::FindOverlayCandidateIndex(
                         this,
                         *(const struct CVisual **)(v3 + 8),
                         *(const struct CCompositionSurfaceInfo **)(v3 + 16),
                         *(_QWORD *)(v3 + 24)) == -1 )
    {
      v7 = *(_QWORD *)(v3 + 24);
      v8 = *(__int64 (__fastcall **)(CGlobalCompositionSurfaceInfo *, __int64))(*(_QWORD *)v6 + 288LL);
      if ( v8 == CGlobalCompositionSurfaceInfo::DisableOverlay )
      {
        CGlobalCompositionSurfaceInfo::DisableOverlay(v6, v7);
      }
      else
      {
        v8(v6, v7);
      }
      v9 = *(_QWORD *)(v3 + 16);
      v10 = *(void (__fastcall **)(__int64, int, char))(*(_QWORD *)v9 + 496LL);
      if ( v10 == CGlobalCompositionSurfaceInfo::UpdateSwapChainTelemetry )
      {
        CGlobalCompositionSurfaceInfo::UpdateSwapChainTelemetry(v9, 2, 0);
      }
      else
      {
        ((void (__fastcall *)(__int64, __int64))v10)(v9, 2LL);
      }
      COverlayContext::OverlayPlaneInfo::GetLocalClipRect(v3, &v11, (__int64)v4 + 152);
      (*(void (__fastcall **)(_QWORD, _EVENT_DATA_DESCRIPTOR *))(**(_QWORD **)this + 296LL))(*(_QWORD *)this, &v11);
    }
    v3 += 392LL;
  }
}
