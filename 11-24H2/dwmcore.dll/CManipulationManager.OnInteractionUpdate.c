/*
 * XREFs of ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 * Callers:
 *     _lambda_efd5facd022cf831717386964e02a8d7_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0PerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1PerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_GInteractionUpdate@CManipulationManager@@QEAAPEAXI@Z
 *     ?AcquireShared@CTreeLock@@QEAAXXZ
 *     ?FindManipulationContext@CManipulationContext@@CAPEAV1@PEBUMCCollections@@PEBVCInteraction@@PEAH@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetMCRoot@CManipulationContext@@CAPEAVCInteraction@@PEBV2@@Z
 *     ?Insert@?$CQueue@PEAVCResource@@@@AEAAJ_NPEAVCResource@@@Z
 *     ?InteractionUpdate@GestureTargeting@InputTraceLogging@@SAXPEBU0CManipulationManager@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InvalidateMCs@CManipulationContext@@SAXPEAUMCCollections@@PEAVCVisual@@PEAVCInteraction@@W4MidManipulationUpdateType@@PEAI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnCaptureManipulation@CManipulationManager@@IEAAXPEAVCInteraction@@I_K@Z
 *     ?OnCapturePointer@CManipulationManager@@IEAAXIPEAVCInteraction@@@Z
 *     ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 *     ?ReleaseShared@CTreeLock@@QEAAXXZ
 *     ?RevalidateMCsAndLists@CManipulationContext@@CAXPEAUMCCollections@@PEAH@Z
 *     ?RevalidateMCTrees@CManipulationContext@@CAXPEAUMCCollections@@@Z
 *     ?RevalidationCleanup@CManipulationContext@@CAXHPEAUMCCollections@@PEAV?$CQueue@PEAVCResource@@@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?SetInteractionConfiguration@CInteractionProcessor@@QEAAJW4Enum@InteractionConfigurationUpdateType@@W42InteractionInputType@@PEBXI@Z
 *     ?SetRailsEnabled@CInteractionProcessor@@QEAAX_NW4RailsAxis@@@Z
 *     ?SetTemporaryConfiguration@CInteractionProcessor@@QEAAXW4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CManipulationManager::OnInteractionUpdate(CManipulationManager *this)
{
  int *v2; // r14
  RTL_SRWLOCK *v3; // rcx
  int v4; // esi
  char v5; // r12
  unsigned int *v6; // rbx
  void **v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  CVisual *v10; // r13
  struct CInteraction *v11; // r15
  __int64 v12; // rdx
  int v13; // edx
  int v14; // edx
  void *v15; // rcx
  char *v16; // rsi
  char *v17; // rax
  char **v18; // rcx
  int v19; // eax
  int v20; // edx
  void *v21; // rcx
  const struct CInteraction *InteractionInternal; // rax
  unsigned int v23; // esi
  const struct CInteraction *MCRoot; // rax
  int *v25; // r8
  struct CManipulationContext *ManipulationContext; // rax
  CResource *v27; // rcx
  __int64 *v28; // r14
  __int64 v29; // rax
  void (__fastcall *v30)(__int64 *, unsigned __int64, CResource **); // r12
  CResource *v31; // rcx
  int v32; // [rsp+38h] [rbp-69h] BYREF
  CResource *v33; // [rsp+40h] [rbp-61h] BYREF
  int v34; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-51h]
  int *v36; // [rsp+58h] [rbp-49h]
  _BYTE v37[56]; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v38[56]; // [rsp+98h] [rbp-9h] BYREF

  InputTraceLogging::PerfRegion::PerfRegion((InputTraceLogging::PerfRegion *)v37, "GestureTargetingUpdate", 0LL);
  v2 = &v32;
  v3 = (RTL_SRWLOCK *)(*((_QWORD *)this + 2) + 5744LL);
  v4 = 0;
  v32 = 0;
  CTreeLock::AcquireShared(v3);
  v5 = 0;
  v34 = 0;
  do
  {
    InputTraceLogging::PerfRegion::PerfRegion(
      (InputTraceLogging::PerfRegion *)v38,
      "GestureTargetingUpdateEvent",
      (const struct InputTraceLogging::PerfRegion *)v37);
    v6 = 0LL;
    EnterCriticalSection(&stru_18044C218);
    v7 = (void **)CManipulationManager::s_InteractionUpdateQueue;
    if ( *((void ***)CManipulationManager::s_InteractionUpdateQueue + 1) != &CManipulationManager::s_InteractionUpdateQueue
      || (v8 = *(_QWORD *)CManipulationManager::s_InteractionUpdateQueue,
          *(void **)(*(_QWORD *)CManipulationManager::s_InteractionUpdateQueue + 8LL) != CManipulationManager::s_InteractionUpdateQueue) )
    {
LABEL_33:
      __fastfail(3u);
    }
    CManipulationManager::s_InteractionUpdateQueue = *(void **)CManipulationManager::s_InteractionUpdateQueue;
    *(_QWORD *)(v8 + 8) = &CManipulationManager::s_InteractionUpdateQueue;
    if ( v7 == &CManipulationManager::s_InteractionUpdateQueue )
    {
      v9 = dword_18044C210;
    }
    else
    {
      v6 = (unsigned int *)v7[2];
      operator delete(v7);
      v9 = --dword_18044C210;
    }
    if ( v2 )
    {
      *v2 = v9;
      v4 = v32;
    }
    LeaveCriticalSection(&stru_18044C218);
    v36 = 0LL;
    v2 = 0LL;
    if ( v6 )
    {
      InputTraceLogging::GestureTargeting::InteractionUpdate((const struct CInteraction **)v6);
      v10 = (CVisual *)*((_QWORD *)v6 + 1);
      *((_QWORD *)v6 + 1) = 0LL;
      v11 = (struct CInteraction *)*((_QWORD *)v6 + 2);
      *((_QWORD *)v6 + 2) = 0LL;
      v12 = *v6;
      if ( (int)v12 <= 5 )
      {
        if ( (_DWORD)v12 == 5 )
        {
          CManipulationManager::OnCapturePointer(this, v6[6], v11);
        }
        else
        {
          if ( (unsigned int)v12 >= 4 )
          {
            if ( (_DWORD)v12 == 4 )
            {
              v33 = 0LL;
              InteractionInternal = CVisual::GetInteractionInternal(v10);
              v23 = 0;
              if ( InteractionInternal )
              {
                MCRoot = CManipulationContext::GetMCRoot(InteractionInternal);
                ManipulationContext = CManipulationContext::FindManipulationContext(
                                        (CManipulationManager *)((char *)this + 160),
                                        MCRoot,
                                        v25);
                if ( ManipulationContext )
                {
                  v23 = *((_DWORD *)ManipulationContext + 8);
                }
              }
              v27 = v33;
              v28 = (__int64 *)*((_QWORD *)this + 2);
              v29 = *v28;
              v33 = 0LL;
              v30 = *(void (__fastcall **)(__int64 *, unsigned __int64, CResource **))(v29 + 64);
              if ( v27 )
              {
                CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v27);
              }
              v35 = v23 | 0xFFFFFFFE00000000uLL;
              v30(v28, v35, &v33);
              v31 = v33;
              if ( v33 )
              {
                CManipulationContext::OnVisualPropertyChange(v10, v33);
                v31 = v33;
              }
              v5 = 1;
              if ( v31 )
              {
                CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v31);
              }
            }
            goto LABEL_14;
          }
          CManipulationContext::InvalidateMCs((__int64)this + 160, (CVisual **)v10, v11, v12, &v34);
        }
      }
      else
      {
        v13 = v12 - 6;
        if ( !v13 )
        {
          CManipulationManager::OnCaptureManipulation(this, v11, v6[6], *((_QWORD *)v6 + 4));
          goto LABEL_14;
        }
        v14 = v13 - 1;
        if ( !v14 )
        {
          CInteractionProcessor::SetInteractionConfiguration(
            (__int64)v11 + 360,
            v6[10],
            v6[11],
            *((_DWORD **)v6 + 7),
            v6[12]);
          v15 = (void *)*((_QWORD *)v6 + 7);
          if ( v15 )
          {
            operator delete(v15);
          }
          goto LABEL_14;
        }
        v20 = v14 - 1;
        if ( !v20 )
        {
          CInteractionProcessor::SetTemporaryConfiguration(
            (_BYTE *)v11 + 360,
            v6[11],
            v6[10],
            v6[16] & 1,
            **((_DWORD **)v6 + 7));
          v21 = (void *)*((_QWORD *)v6 + 7);
          if ( v21 )
          {
            operator delete(v21);
          }
          goto LABEL_14;
        }
        v12 = (unsigned int)(v20 - 1);
        if ( !(_DWORD)v12 )
        {
          CInteractionProcessor::SetRailsEnabled((_BYTE *)v11 + 360, (v6[16] & 2) != 0, v6[11]);
LABEL_14:
          if ( v10 )
          {
            CQueue<CResource *>::Insert((__int64)this + 80, v12, (__int64)v10);
          }
          if ( v11 )
          {
            v16 = (char *)this + 80;
            EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
            if ( *((_BYTE *)this + 100) )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007045B, 0x97u, 0LL);
            }
            else
            {
              v17 = (char *)operator new(0x18uLL);
              if ( v17 )
              {
                *(_OWORD *)v17 = 0LL;
                *((_QWORD *)v17 + 2) = v11;
                v18 = (char **)*((_QWORD *)this + 11);
                if ( *v18 != v16 )
                {
                  goto LABEL_33;
                }
                *(_QWORD *)v17 = v16;
                *((_QWORD *)v17 + 1) = v18;
                *v18 = v17;
                *((_QWORD *)this + 11) = v17;
                ++*((_DWORD *)this + 24);
              }
              else
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x9Cu, 0LL);
              }
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
          }
          CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v6);
          v4 = v32;
          v2 = v36;
          goto LABEL_23;
        }
        if ( (_DWORD)v12 != 1 )
        {
          goto LABEL_14;
        }
      }
      v5 = 1;
      goto LABEL_14;
    }
LABEL_23:
    InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v38);
    v19 = v4--;
    v32 = v4;
  }
  while ( v19 );
  if ( v5 )
  {
    CManipulationContext::RevalidateMCTrees((CManipulationManager *)((char *)this + 160));
    v32 = 0;
    CManipulationContext::RevalidateMCsAndLists((CManipulationManager *)((char *)this + 160), &v32);
    CManipulationContext::RevalidationCleanup(v32, (__int64)this + 160, (__int64)this + 80);
  }
  CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)this + 2) + 5744LL));
  if ( *((_DWORD *)this + 24) )
  {
    CComposition::ScheduleCompositionPass(*((CComposition **)this + 2), 0, 0x4000u);
  }
  InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v37);
}
