/*
 * XREFs of ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 * Callers:
 *     _CGlobalManipulationManager::ManipulationThreadMain_::_30_::_lambda_2_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0PerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1PerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_GInteractionUpdate@CManipulationManager@@QEAAPEAXI@Z
 *     ?AcquireShared@CTreeLock@@QEAAXXZ
 *     ?FindDesktopTree@CManipulationContext@@SAXPEAUMCCollections@@PEAVCInteraction@@PEAU_LUID@@@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?Insert@?$CQueue@PEAVCResource@@@@AEAAJ_NPEAVCResource@@@Z
 *     ?InteractionUpdate@GestureTargeting@InputTraceLogging@@SAXPEBU0CManipulationManager@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InvalidateMCs@CManipulationContext@@SAXPEAUMCCollections@@PEAVCVisual@@PEAVCInteraction@@W4MidManipulationUpdateType@@PEAI@Z
 *     ?OnCaptureManipulation@CManipulationManager@@IEAAXPEAVCInteraction@@I_K@Z
 *     ?OnCapturePointer@CManipulationManager@@IEAAXIPEAVCInteraction@@@Z
 *     ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 *     ?ReleaseShared@CTreeLock@@QEAAXXZ
 *     ?Remove@?$CQueue@PEAUInteractionUpdate@CManipulationManager@@@@AEAAPEAUInteractionUpdate@CManipulationManager@@_NPEAI@Z
 *     ?Revalidate@CManipulationContext@@SAXPEAUMCCollections@@PEAV?$CQueue@PEAVCResource@@@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?SetInteractionConfiguration@CInteractionProcessor@@QEAAJW4Enum@InteractionConfigurationUpdateType@@W42InteractionInputType@@PEBXI@Z
 *     ?SetRailsEnabled@CInteractionProcessor@@QEAAX_NW4RailsAxis@@@Z
 *     ?SetTemporaryConfiguration@CInteractionProcessor@@QEAAXW4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CManipulationManager::OnInteractionUpdate(CManipulationManager *this)
{
  int *v2; // r13
  RTL_SRWLOCK *v3; // rcx
  char v4; // r14
  __int64 v5; // rdx
  const struct CInteraction **v6; // rax
  const struct CInteraction **v7; // rbx
  CVisual *v8; // r15
  struct CInteraction *v9; // rsi
  __int64 v10; // rdx
  struct CInteraction *InteractionInternal; // rax
  struct CDesktopTree *v12; // rcx
  __int64 *v13; // r14
  __int64 v14; // rax
  void (__fastcall *v15)(__int64 *, struct _LUID, struct CDesktopTree **); // r12
  int v16; // edx
  int v17; // edx
  int v18; // edx
  const struct CInteraction *v19; // rcx
  const struct CInteraction *v20; // rcx
  int v22; // [rsp+38h] [rbp-69h] BYREF
  struct CDesktopTree *v23; // [rsp+40h] [rbp-61h] BYREF
  int v24; // [rsp+48h] [rbp-59h] BYREF
  struct _LUID v25; // [rsp+50h] [rbp-51h] BYREF
  _BYTE v26[56]; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v27[56]; // [rsp+90h] [rbp-11h] BYREF

  InputTraceLogging::PerfRegion::PerfRegion((InputTraceLogging::PerfRegion *)v27, "GestureTargetingUpdate", 0LL);
  v2 = &v22;
  v3 = (RTL_SRWLOCK *)(*((_QWORD *)this + 2) + 5736LL);
  v22 = 0;
  CTreeLock::AcquireShared(v3);
  v4 = 0;
  v24 = 0;
  do
  {
    InputTraceLogging::PerfRegion::PerfRegion(
      (InputTraceLogging::PerfRegion *)v26,
      "GestureTargetingUpdateEvent",
      (const struct InputTraceLogging::PerfRegion *)v26);
    v6 = (const struct CInteraction **)CQueue<CManipulationManager::InteractionUpdate *>::Remove(
                                         (__int64)&CManipulationManager::s_InteractionUpdateQueue,
                                         v5,
                                         v2);
    v7 = v6;
    v2 = 0LL;
    if ( !v6 )
    {
      goto LABEL_32;
    }
    InputTraceLogging::GestureTargeting::InteractionUpdate(v6);
    v8 = v7[1];
    v7[1] = 0LL;
    v9 = v7[2];
    v7[2] = 0LL;
    v10 = *(unsigned int *)v7;
    if ( (int)v10 <= 5 )
    {
      if ( (_DWORD)v10 == 5 )
      {
        CManipulationManager::OnCapturePointer(this, *((_DWORD *)v7 + 6), v9);
      }
      else
      {
        if ( (unsigned int)v10 >= 4 )
        {
          if ( (_DWORD)v10 == 4 )
          {
            v23 = 0LL;
            v25 = 0LL;
            InteractionInternal = CVisual::GetInteractionInternal(v8);
            CManipulationContext::FindDesktopTree(
              (CManipulationManager *)((char *)this + 160),
              InteractionInternal,
              &v25);
            v12 = v23;
            v13 = (__int64 *)*((_QWORD *)this + 2);
            v14 = *v13;
            v23 = 0LL;
            v15 = *(void (__fastcall **)(__int64 *, struct _LUID, struct CDesktopTree **))(v14 + 64);
            if ( v12 )
            {
              CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v12);
            }
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v15)(v13, v25, &v23);
            if ( v23 )
            {
              CManipulationContext::OnVisualPropertyChange(v8, v23);
            }
            v4 = 1;
            wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>(&v23);
          }
          goto LABEL_27;
        }
        CManipulationContext::InvalidateMCs((__int64)this + 160, (CVisual **)v8, v9, v10, &v24);
      }
LABEL_13:
      v4 = 1;
      goto LABEL_27;
    }
    v16 = v10 - 6;
    if ( !v16 )
    {
      CManipulationManager::OnCaptureManipulation(this, v9, *((_DWORD *)v7 + 6), (__int64)v7[4]);
      goto LABEL_27;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      CInteractionProcessor::SetInteractionConfiguration(
        (__int64)v9 + 360,
        *((_DWORD *)v7 + 10),
        *((_DWORD *)v7 + 11),
        v7[7],
        *((_DWORD *)v7 + 12));
      v20 = v7[7];
      if ( v20 )
      {
        operator delete(v20);
      }
      goto LABEL_27;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      CInteractionProcessor::SetTemporaryConfiguration(
        (_BYTE *)v9 + 360,
        *((_DWORD *)v7 + 11),
        *((_DWORD *)v7 + 10),
        (_BYTE)v7[8] & 1,
        *(_DWORD *)v7[7]);
      v19 = v7[7];
      if ( v19 )
      {
        operator delete(v19);
      }
      goto LABEL_27;
    }
    v10 = (unsigned int)(v18 - 1);
    if ( !(_DWORD)v10 )
    {
      CInteractionProcessor::SetRailsEnabled((_BYTE *)v9 + 360, ((_BYTE)v7[8] & 2) != 0, *((_DWORD *)v7 + 11));
      goto LABEL_27;
    }
    if ( (_DWORD)v10 == 1 )
    {
      goto LABEL_13;
    }
LABEL_27:
    if ( v8 )
    {
      CQueue<CResource *>::Insert((__int64)this + 80, v10, (__int64)v8);
    }
    if ( v9 )
    {
      CQueue<CResource *>::Insert((__int64)this + 80, v10, (__int64)v9);
    }
    CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v7);
LABEL_32:
    InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v26);
  }
  while ( v22-- );
  if ( v4 )
  {
    CManipulationContext::Revalidate((CManipulationManager *)((char *)this + 160), (__int64)this + 80);
  }
  CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)this + 2) + 5736LL));
  if ( *((_DWORD *)this + 24) )
  {
    CComposition::ScheduleCompositionPass(*((_QWORD *)this + 2), 0, 0x4000u);
  }
  InputTraceLogging::PerfRegion::~PerfRegion((InputTraceLogging::PerfRegion *)v27);
}
