/*
 * XREFs of ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ?ComputeOverlayConfiguration@CRenderTargetManager@@AEAAJXZ
 *     ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 *     ?ForceFullDirty@CRenderTargetManager@@QEAAXXZ
 *     ?IsWhitePixelInTopLeft@CAtlasBitmapResource@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderAndPresent@CDDisplayRenderTarget@@WEI@EAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@WEI@EAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@COffScreenRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?SortMonitorTargets@CRenderTargetManager@@AEAAXPEAV?$vector_facade@VCSortedMonitorTarget@CRenderTargetManager@@V?$buffer_impl@VCSortedMonitorTarget@CRenderTargetManager@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?SyncLockTargets@CParallelModeGroup@@UEAAX_K@Z
 *     ?UpdateCapabilities@CRenderTargetManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CRenderTargetManager::RenderAndPresent(struct CDrawingContext **this)
{
  int v1; // esi
  CParallelModeGroup **v3; // rbp
  CParallelModeGroup **i; // rbx
  __int64 (*v5)(void); // rax
  char IsWhitePixelInTopLeft; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  char *v9; // r9
  struct CDrawingContext *v11; // rbx
  struct CDrawingContext *v12; // rbp
  COffScreenRenderTarget *v13; // rcx
  struct CDrawingContext *v14; // rdx
  __int64 (__fastcall *v15)(COffScreenRenderTarget *, struct CDrawingContext *); // rax
  signed __int32 v16; // eax
  int v17; // r14d
  signed __int32 v18; // eax
  _QWORD *v19; // rbx
  _QWORD *v20; // r14
  struct CDrawingContext *v21; // rdx
  CLegacyRenderTarget *v22; // rcx
  __int64 (__fastcall *v23)(CLegacyRenderTarget *, struct CDrawingContext *, _QWORD); // rax
  signed __int32 v24; // eax
  int v25; // ebp
  CParallelModeGroup *v26; // rcx
  void (__fastcall *v27)(CParallelModeGroup *, __int64); // rax
  _BYTE *v28; // rbx
  __int64 v29; // rax
  HANDLE ProcessHeap; // rax
  LPVOID lpMem; // [rsp+30h] [rbp-98h] BYREF
  _BYTE *v32; // [rsp+38h] [rbp-90h]
  _EVENT_DATA_DESCRIPTOR *p_PerformanceCount; // [rsp+40h] [rbp-88h]
  _BYTE v34[64]; // [rsp+48h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR PerformanceCount; // [rsp+88h] [rbp-40h] BYREF

  v1 = 0;
  if ( CCommonRegistryData::ForceFullDirtyRendering )
  {
    CRenderTargetManager::ForceFullDirty((CRenderTargetManager *)this);
  }
  PerformanceCount.Ptr = 0LL;
  QueryPerformanceCounter((LARGE_INTEGER *)&PerformanceCount);
  v3 = (CParallelModeGroup **)xmmword_18044DDC0;
  for ( i = (CParallelModeGroup **)CSyncLockGroup::g_syncLockGroups; i != v3; ++i )
  {
    v26 = *i;
    v27 = **(void (__fastcall ***)(CParallelModeGroup *, __int64))*i;
    if ( v27 == CParallelModeGroup::SyncLockTargets )
    {
      CParallelModeGroup::SyncLockTargets(v26, PerformanceCount.Ptr);
    }
    else
    {
      v27(v26, PerformanceCount.Ptr);
    }
  }
  *((_BYTE *)this + 744) = 1;
  if ( *((_BYTE *)this + 750) )
  {
    CRenderTargetManager::UpdateCapabilities((CRenderTargetManager *)this);
  }
  v5 = *(__int64 (**)(void))(*(_QWORD *)g_pComposition + 56LL);
  if ( (char *)v5 == (char *)CGlobalComposition::IsRemoteRendering )
  {
    IsWhitePixelInTopLeft = CAtlasBitmapResource::IsWhitePixelInTopLeft(*((CAtlasBitmapResource **)g_pComposition + 714));
  }
  else
  {
    IsWhitePixelInTopLeft = v5();
  }
  if ( IsWhitePixelInTopLeft )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &VISUALTREEREMOTING_SKIP_RENDER_ON_SERVER,
        v8,
        1u,
        &PerformanceCount);
    }
  }
  else if ( g_pComposition && *((_BYTE *)g_pComposition + 6513) && *((_DWORD *)g_pComposition + 1625) )
  {
    v18 = CRenderTargetManager::ComputeOverlayConfiguration((__int64)this, v7, v8, v9);
    v1 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344D00, 3u, v18, 0xB4u, 0LL);
    }
    lpMem = v34;
    v32 = v34;
    p_PerformanceCount = &PerformanceCount;
    CRenderTargetManager::SortMonitorTargets((__int64)this, (signed __int64 *)&lpMem);
    v19 = lpMem;
    v20 = v32;
    while ( v19 != v20 )
    {
      v21 = this[86];
      v22 = (CLegacyRenderTarget *)(*v19 + 8LL);
      v23 = *(__int64 (__fastcall **)(CLegacyRenderTarget *, struct CDrawingContext *, _QWORD))(*(_QWORD *)v22 + 64LL);
      if ( (char *)v23 == (char *)CLegacyRenderTarget::RenderAndPresent )
      {
        v24 = CLegacyRenderTarget::RenderAndPresent((__int64)v22, v21, (__int64)CLegacyRenderTarget::RenderAndPresent);
      }
      else if ( (char *)v23 == (char *)CDDisplayRenderTarget::RenderAndPresent )
      {
        v24 = CDDisplayRenderTarget::RenderAndPresent((__int64)v22, v21, (__int64)CLegacyRenderTarget::RenderAndPresent);
      }
      else if ( v23 == CLegacyRenderTarget::RenderAndPresent )
      {
        v24 = CLegacyRenderTarget::RenderAndPresent(v22, v21, (__int64)CLegacyRenderTarget::RenderAndPresent);
      }
      else
      {
        v24 = v23(v22, v21, CLegacyRenderTarget::RenderAndPresent);
      }
      v25 = v24;
      if ( v24 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344D00, 3u, v24, 0xBEu, 0LL);
      }
      if ( !v1 || v1 >= 0 && v25 < 0 )
      {
        v1 = v25;
      }
      v19 += 2;
    }
    v28 = lpMem;
    v29 = (v32 - (_BYTE *)lpMem) >> 4;
    if ( v29 )
    {
      v32 -= 16 * v29;
    }
    lpMem = 0LL;
    if ( v28 != v34 && v28 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v28);
    }
  }
  if ( !*((_BYTE *)this + 753) )
  {
    v11 = this[10];
    v12 = this[11];
    while ( v11 != v12 )
    {
      v13 = *(COffScreenRenderTarget **)v11;
      v14 = this[86];
      v15 = *(__int64 (__fastcall **)(COffScreenRenderTarget *, struct CDrawingContext *))(**(_QWORD **)v11 + 64LL);
      if ( v15 == COffScreenRenderTarget::RenderAndPresent )
      {
        v16 = COffScreenRenderTarget::RenderAndPresent(v13, v14);
      }
      else
      {
        v16 = v15(v13, v14);
      }
      v17 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344D00, 3u, v16, 0xCCu, 0LL);
      }
      if ( !v1 || v1 >= 0 && v17 < 0 )
      {
        v1 = v17;
      }
      v11 = (struct CDrawingContext *)((char *)v11 + 8);
    }
  }
  CRenderTargetManager::EndTargetEnumeration((CRenderTargetManager *)this);
  if ( v1 )
  {
    return (unsigned int)v1;
  }
  else
  {
    return 0LL;
  }
}
