/*
 * XREFs of ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 * Callers:
 *     ?GetParentTreeData@CVisual@@AEBAPEBVCTreeData@@PEBVCVisualTree@@PEAV2@PEA_N@Z
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 *     ?GetTransformParentForValidation@CVisual@@IEAAPEAV1@PEBVCVisualTree@@PEA_N@Z
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 *     ?Hide@CExcludeVisualReference@@QEAAJXZ
 *     ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?Restore@CExcludeVisualReference@@UEAAJXZ
 *     ?Show@CExcludeVisualReference@@UEAAJXZ
 *     ?SkipInvalidTransformParentSubtree@CVisual@@QEBA_NPEBVCVisualTree@@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CWeakReference<CVisual>::GetTargetResource(__int64 a1)
{
  struct CComposition *v3; // rdi
  _DWORD *Value; // rdi
  HANDLE ProcessHeap; // rax
  CThreadContext *v6; // rax
  CThreadContext *v7; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !g_pComposition )
  {
    goto LABEL_12;
  }
  if ( GetCurrentThreadId() != CComposition::s_compositionThreadId )
  {
    v3 = g_pComposition;
    if ( GetCurrentThreadId() != *((_DWORD *)v3 + 1438) )
    {
      Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
      if ( !Value )
      {
        ProcessHeap = GetProcessHeap();
        v6 = (CThreadContext *)HeapAlloc(ProcessHeap, 0, 0x1C0uLL);
        if ( !v6 || (v7 = CThreadContext::CThreadContext(v6), (Value = v7) == 0LL) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
          goto LABEL_12;
        }
        TlsSetValue(CThreadContext::s_dwTlsIndex, v7);
      }
      if ( Value[10] )
      {
        return *(_QWORD *)(a1 + 64);
      }
LABEL_12:
      ModuleFailFastForHRESULT(0x88980087, retaddr);
    }
  }
  return *(_QWORD *)(a1 + 64);
}
