/*
 * XREFs of ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDebugVisualImage@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AcquireExclusive@CTreeLock@@QEAAXXZ
 *     ?BeginCompositionFrame@CComposition@@IEAAJXZ
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?CleanPossibleDirtyInputSinkList@CComposition@@QEAAJXZ
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?clear@?$vector_facade@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ClearCaches@CComposition@@IEBA_NXZ
 *     ?Create@CDebugVisualImage@@SAJPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 *     ?DestroyDelayDeleteResources@CComposition@@QEAAXXZ
 *     ?DirtyActiveInk@CSuperWetInkManager@@QEAAXXZ
 *     ?EnsureSceneCompositor@CSceneResourceManager@@AEAAJXZ
 *     ?FrameTick@CSceneResourceManager@@QEAAXXZ
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 *     ?LockAndRead@CDebugVisualImage@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyBatchProcessingComplete@CExpressionManager@@QEAAXXZ
 *     ?PostExpressionsUpdated@DataProviderManager@@QEAAXXZ
 *     ?ProcessBatches@CComposition@@IEAAJXZ
 *     ?ProcessSurfaceUpdates@CComposition@@IEAAJXZ
 *     ?ReleaseExclusive@CTreeLock@@QEAAXXZ
 *     ?ReleasePendingReferences@CManipulationManager@@QEAAXXZ
 *     ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 *     ?ShrinkQueuedStateChanges@CExpressionManager@@AEAAXXZ
 *     ?TotallyOccluded@CComposition@@QEBA_NXZ
 *     ?UpdateAnimateResources@CComposition@@IEAAXXZ
 *     ?UpdateDelayedWorkStatus@CComposition@@QEAAXXZ
 *     ?UpdateExpressions@CComposition@@QEAAXXZ
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K@Z
 *     ?WakeMTForMidmanipulationUpdateIfNecessary@CManipulationManager@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComposition::PreRender(CComposition *this, bool *a2)
{
  CTreeLock *v2; // r12
  CDebugVisualImage *v4; // rbx
  __int64 v6; // rdx
  signed __int32 v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // esi
  signed __int32 v11; // eax
  unsigned __int64 v12; // rcx
  HANDLE CurrentThread; // rax
  BOOL v14; // eax
  signed __int32 v15; // eax
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  HANDLE v18; // rax
  BOOL v19; // eax
  struct CVisual *v20; // rdx
  int v21; // eax
  signed __int32 v22; // eax
  __int64 v23; // rdx
  CComposition *v24; // rcx
  __int64 v25; // r8
  char v26; // al
  CSceneResourceManager *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  unsigned __int64 v32; // rcx
  HANDLE v33; // rax
  BOOL v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  signed __int32 v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  int v40; // r14d
  CExpressionManager *v41; // r14
  __int64 v42; // r15
  __int64 v43; // r8
  CManipulationManager *v44; // rcx
  signed __int32 v45; // eax
  int v46; // r14d
  CManipulationManager *v47; // rcx
  struct CDebugVisualImage *v49; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 CycleTime; // [rsp+78h] [rbp+48h] BYREF

  v2 = (CComposition *)((char *)this + 5736);
  *a2 = 1;
  v4 = 0LL;
  v49 = 0LL;
  CTreeLock::AcquireExclusive((RTL_SRWLOCK *)this + 717);
  detail::vector_facade<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>,8,1,detail::liberal_expansion_policy>>::clear(
    (__int64 *)this + 728,
    v6);
  CComposition::DestroyDelayDeleteResources(this);
  CComposition::UpdateDelayedWorkStatus((CEffectCompilationService **)this);
  v7 = CComposition::BeginCompositionFrame(this);
  v10 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802FA670, 3u, v7, 0xC8Eu, 0LL);
  }
  else
  {
    v11 = CComposition::ProcessBatches(this, v8, v9);
    v10 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802FA670, 3u, v11, 0xC91u, 0LL);
    }
    else
    {
      CExpressionManager::NotifyBatchProcessingComplete(*((CExpressionManager **)this + 107));
      v12 = 0LL;
      CycleTime = 0LL;
      if ( ::CycleTime )
      {
        CurrentThread = GetCurrentThread();
        v14 = QueryThreadCycleTime(CurrentThread, &CycleTime);
        v12 = CycleTime;
        if ( v14 )
        {
          qword_1803F96C0 += CycleTime - ::CycleTime;
        }
      }
      ::CycleTime = v12;
      v15 = CComposition::ProcessSurfaceUpdates(this);
      v10 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802FA670, 3u, v15, 0xC96u, 0LL);
      }
      else
      {
        v17 = 0LL;
        CycleTime = 0LL;
        if ( ::CycleTime )
        {
          v18 = GetCurrentThread();
          v19 = QueryThreadCycleTime(v18, &CycleTime);
          v17 = CycleTime;
          if ( v19 )
          {
            qword_1803F96C8 += CycleTime - ::CycleTime;
          }
        }
        v20 = g_pDebugVisual;
        ::CycleTime = v17;
        if ( g_pDebugVisual )
        {
          v21 = CDebugVisualImage::Create(this, g_pDebugVisual, &v49);
          v4 = v49;
          if ( v21 >= 0 )
          {
            *((_BYTE *)this + 6448) = 1;
          }
        }
        v22 = CRenderTargetManager::CheckOcclusionState(*((CRenderTargetManager **)this + 82), (__int64)v20, v16);
        v10 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802FA670, 3u, v22, 0xCA4u, 0LL);
        }
        (*(void (__fastcall **)(CComposition *))(*(_QWORD *)this + 32LL))(this);
        v26 = CComposition::ClearCaches(v24, v23, v25);
        v27 = (CSceneResourceManager *)*((_QWORD *)this + 89);
        *a2 = v26;
        if ( (__int64)(*((_QWORD *)v27 + 6) - *((_QWORD *)v27 + 5)) >> 3 )
        {
          CSceneResourceManager::EnsureSceneCompositor(v27);
        }
        else
        {
          CSceneResourceManager::ReleaseSceneCompositor(v27);
        }
        if ( CComposition::TotallyOccluded(this) )
        {
          dword_1803F9680 |= 0x200u;
          v41 = (CExpressionManager *)*((_QWORD *)this + 107);
          v42 = *((_QWORD *)this + 115);
          if ( *((_QWORD *)v41 + 64) )
          {
            CExpressionManager::Invalidate(*((CExpressionManager **)this + 107));
            CExpressionManager::UpdateExpressions(v41, v42, v43);
          }
          CExpressionManager::ShrinkQueuedStateChanges(v41);
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 48LL))(*((_QWORD *)this + 83))
            || *((_DWORD *)this + 1492) )
          {
            *((_BYTE *)this + 6448) = 1;
          }
        }
        else
        {
          CSuperWetInkManager::DirtyActiveInk(*((CSuperWetInkManager **)this + 87));
          CComposition::UpdateAnimateResources(this, v28, v29);
          CComposition::UpdateExpressions(this, v30, v31);
          v32 = 0LL;
          CycleTime = 0LL;
          if ( ::CycleTime )
          {
            v33 = GetCurrentThread();
            v34 = QueryThreadCycleTime(v33, &CycleTime);
            v32 = CycleTime;
            if ( v34 )
            {
              qword_1803F96D0 += CycleTime - ::CycleTime;
            }
          }
          ::CycleTime = v32;
          DataProviderManager::PostExpressionsUpdated(*((DataProviderManager **)this + 804));
          CSceneResourceManager::FrameTick(*((CSceneResourceManager **)this + 89));
          v37 = CComposition::CleanTrees((_RTL_CRITICAL_SECTION *)this, v35, v36);
          v40 = v37;
          if ( v37 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802FA670, 3u, v37, 0xCC3u, 0LL);
          }
          if ( !v10 || v10 >= 0 && v40 < 0 )
          {
            v10 = v40;
          }
        }
      }
    }
  }
  v44 = (CManipulationManager *)*((_QWORD *)this + 85);
  if ( v44 )
  {
    CManipulationManager::ReleasePendingReferences(v44);
  }
  if ( *((_BYTE *)this + 6448) )
  {
    v45 = CComposition::CleanTrees((_RTL_CRITICAL_SECTION *)this, v38, v39);
    v46 = v45;
    if ( v45 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802FA670, 3u, v45, 0xCE2u, 0LL);
    }
    if ( !v10 || v10 >= 0 && v46 < 0 )
    {
      v10 = v46;
    }
  }
  CComposition::CleanPossibleDirtyInputSinkList(this);
  if ( v4 )
  {
    CDebugVisualImage::LockAndRead(v4);
  }
  CTreeLock::ReleaseExclusive(v2);
  if ( *((_BYTE *)this + 6496) )
  {
    v47 = *(CManipulationManager **)(*((_QWORD *)this + 84) + 24LL);
    if ( v47 )
    {
      (*(void (__fastcall **)(CManipulationManager *))(*(_QWORD *)v47 + 16LL))(v47);
    }
    *((_BYTE *)this + 6496) = 0;
  }
  CManipulationManager::WakeMTForMidmanipulationUpdateIfNecessary(v47);
  wil::com_ptr_t<CDebugVisualImage,wil::err_returncode_policy>::~com_ptr_t<CDebugVisualImage,wil::err_returncode_policy>(&v49);
  return (unsigned int)v10;
}
