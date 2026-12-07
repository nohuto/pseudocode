/*
 * XREFs of ?UpdateSwapChainTelemetry@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXW4SwapChainStat@CCompositionSurfaceInfo@@_N@Z
 * Callers:
 *     ?TraceSwapChainTelemetry@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAXXZ
 *     ?UpdateSwapChainTelemetry@CGlobalCompositionSurfaceInfo@@UEAAXW4SwapChainStat@CCompositionSurfaceInfo@@_N@Z
 * Callees:
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 */

void __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::UpdateSwapChainTelemetry(__int64 a1, int a2, char a3)
{
  __int64 v4; // rsi
  unsigned __int64 FrameTargetTime; // rax

  v4 = a2;
  if ( *(_QWORD *)(a1 + 320) )
  {
    FrameTargetTime = CComposition::GetFrameTargetTime(g_pComposition);
    if ( a3 )
    {
      *(_QWORD *)(a1 + 16 * (v4 + 16)) = FrameTargetTime;
    }
    else
    {
      *(_QWORD *)(a1 + 16 * v4 + 264) += (FrameTargetTime - *(_QWORD *)(a1 + 16 * (v4 + 16)))
                                       / (g_qpcFrequency.QuadPart
                                        / 1000);
    }
  }
}
