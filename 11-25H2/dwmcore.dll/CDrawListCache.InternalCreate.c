/*
 * XREFs of ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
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
  __int64 v9; // rcx
  CThreadContext *v11; // rax
  CThreadContext *v12; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v14; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    v11 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v11 || (v12 = CThreadContext::CThreadContext(v11), (Value = v12) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v12);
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
    *((_DWORD *)v7 + 2) = 0;
    *(_QWORD *)v7 = &CDrawListCache::`vftable';
    v9 = 0LL;
    if ( g_pComposition )
    {
      v9 = *((_QWORD *)g_pComposition + 116);
    }
    *((_QWORD *)v7 + 2) = v9;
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
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v14);
    *a2 = (struct CDrawListCache *)v7;
  }
  else
  {
    v3 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x24u, 0LL);
  }
  return v3;
}
