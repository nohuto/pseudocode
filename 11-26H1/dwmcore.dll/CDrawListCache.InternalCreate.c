/*
 * XREFs of ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetBorderDrawListCacheForCurrentVisual@CDrawingContext@@QEBAJPEAPEAVCDrawListCache@@@Z
 *     ?GetDrawListCache@CVisual@@QEBAJIIPEBVCVisualTree@@PEBVIDeviceTarget@@PEAPEAVCDrawListCache@@@Z
 *     ?GetDrawListCache@CWindowNode@@AEBAJPEAVCDrawingContext@@IPEAPEAVCDrawListCache@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawListCache::InternalCreate(char a1, struct CDrawListCache **a2)
{
  unsigned int v3; // esi
  _DWORD *Value; // rdi
  int v6; // ecx
  LPVOID v7; // rbx
  HANDLE ProcessHeap; // rax
  CComposition *v9; // rcx
  __int64 v10; // rax
  CThreadContext *v12; // rax
  CThreadContext *v13; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v15; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v12 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v12 || (v13 = CThreadContext::CThreadContext(v12), (Value = v13) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v13);
  }
  v6 = Value[33];
  v7 = 0LL;
  if ( v6 )
  {
    v7 = (LPVOID)*((_QWORD *)Value + 17);
    *((_QWORD *)Value + 17) = *(_QWORD *)v7;
    Value[33] = v6 - 1;
  }
  if ( v7 || (ProcessHeap = GetProcessHeap(), (v7 = HeapAlloc(ProcessHeap, 0, 0x58uLL)) != 0LL) )
  {
    v9 = g_pComposition;
    *((_DWORD *)v7 + 2) = 0;
    *(_QWORD *)v7 = &CDrawListCache::`vftable';
    v10 = 0LL;
    if ( v9 )
    {
      v10 = *((_QWORD *)v9 + 115);
    }
    *((_QWORD *)v7 + 2) = v10;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 5) = 2LL;
    *((_QWORD *)v7 + 9) = 0LL;
    *((_WORD *)v7 + 42) = 0;
    *((_BYTE *)v7 + 86) = a1;
    if ( _InterlockedAdd((volatile signed __int32 *)v7 + 2, 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        (wil::details::in1diag3 *)retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v15);
    *a2 = (struct CDrawListCache *)v7;
  }
  else
  {
    v3 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x24u, 0LL);
  }
  return v3;
}
