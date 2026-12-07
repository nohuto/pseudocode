/*
 * XREFs of ?ProcessSurfaceUpdateInternal@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 * Callers:
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 * Callees:
 *     ?clear@?$vector@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?FindRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@QEBAPEAVISwapChainRealization@@I@Z
 *     ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 *     ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEBUCSM_RGNDATA_@@PEBUScrollOptimization@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::ProcessSurfaceUpdateInternal(
        CGlobalCompositionSurfaceInfo *this,
        const struct CSM_SURFACE_UPDATE_ *a2)
{
  __int64 v2; // rax
  DWORD v5; // ebp
  struct ISwapChainRealization *v6; // rbx
  CGlobalCompositionSurfaceInfo::CBindInfo *v7; // r14
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  signed __int32 v11; // eax
  struct ISwapChainRealization *Realization; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  void (__fastcall ***v16)(_QWORD, char *, char *, char *); // rax
  char *v17; // rdx
  char v18; // dl

  v2 = *((_QWORD *)a2 + 2);
  v5 = 0;
  v6 = 0LL;
  if ( *((_QWORD *)this + 17) == v2 )
  {
    v7 = (CGlobalCompositionSurfaceInfo *)((char *)this + 112);
  }
  else
  {
    v18 = *((_DWORD *)this + 36) == 3 && v2;
    v7 = (CGlobalCompositionSurfaceInfo *)((char *)this + 112);
    CGlobalCompositionSurfaceInfo::CBindInfo::Reset((CGlobalCompositionSurfaceInfo *)((char *)this + 112), v18);
    CGlobalCompositionSurfaceInfo::UpdateRenderingRealization(this, 0LL, 0LL, 0LL, 0LL);
  }
  v8 = *((_QWORD *)a2 + 2);
  if ( !v8 )
  {
    goto LABEL_14;
  }
  if ( *((_QWORD *)this + 17) == v8 )
  {
    v9 = *((_QWORD *)this + 27);
    v10 = *((unsigned int *)a2 + 6);
    if ( v10 < (*((_QWORD *)this + 28) - v9) >> 3 )
    {
      v6 = *(struct ISwapChainRealization **)(v9 + 8 * v10);
    }
    if ( v6 )
    {
      v13 = *(_QWORD *)v6;
      goto LABEL_12;
    }
  }
  v11 = CGlobalCompositionSurfaceInfo::CBindInfo::Initialize(v7, v8);
  v5 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x135u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xEFu, 0LL);
    goto LABEL_14;
  }
  Realization = CGlobalCompositionSurfaceInfo::CBindInfo::FindRealization(v7, *((_DWORD *)a2 + 6));
  v6 = Realization;
  if ( Realization )
  {
    v13 = *(_QWORD *)Realization;
LABEL_12:
    (*(void (__fastcall **)(struct ISwapChainRealization *))(v13 + 8))(v6);
  }
  *((_DWORD *)this + 39) = *((_DWORD *)a2 + 7);
  *((_DWORD *)this + 80) = *((_DWORD *)a2 + 92);
  *((_DWORD *)this + 91) = *((_DWORD *)a2 + 93);
  *((_BYTE *)this + 332) = *(_DWORD *)a2 == 2;
  CGlobalCompositionSurfaceInfo::UpdateRenderingRealization(
    this,
    v6,
    (const struct CSM_SURFACE_UPDATE_ *)((char *)a2 + 224),
    (const struct tagRECT *)a2 + 2,
    (const struct CSM_SURFACE_UPDATE_ *)((char *)a2 + 196));
  v14 = *(_QWORD *)(*((_QWORD *)g_pComposition + 714) + 24LL);
  if ( v14 )
  {
    v16 = (void (__fastcall ***)(_QWORD, char *, char *, char *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 48LL))(v14);
    if ( v16 )
    {
      v17 = (char *)this + 104;
      if ( !this )
      {
        v17 = 0LL;
      }
      (**v16)(v16, v17, (char *)a2 + 32, (char *)a2 + 196);
    }
  }
LABEL_14:
  if ( *((_BYTE *)this + 327) )
  {
    std::vector<wil::com_ptr_t<ISwapChainRealization,wil::err_returncode_policy>>::clear((__int64 **)this + 27);
    *((_BYTE *)this + 327) = 0;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
