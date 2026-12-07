/*
 * XREFs of ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 * Callers:
 *     ?_SendUpdateToRenderThread@CManipulation@@AEAAJ_NPEBUD2DVector3@@1@Z
 *     ?AddDelayDeleteResource@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?CheckForHardwareCursorScalingChanges@COverlayContext@@IEAAXXZ
 *     ?CheckForRenderCompleted@CVisualCapture@@IEAAXXZ
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?ConfirmCompositionFrame@CComposition@@IEAAJXZ
 *     ?DeactivateOnNextFrame@CComputeScribbleRenderer@@QEAAXXZ
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?GetNextBufferIndexAvailable@CCaptureRenderTarget@@IEAAHXZ
 *     ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 *     ?Present@CDDARenderTarget@@IEAAJXZ
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 *     ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 *     ?Push2DVisualTransformToRenderThread@CInteraction@@UEAAJXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RequestOffThreadCleanTree@CComposition@@QEAAJXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     ?ScheduleCompositionPass@CCursorState@@AEAAXXZ
 *     ?TryTargetNextBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?UpdateBatterySaverState@CComposition@@IEAAX_N@Z
 *     ?UpdateEnergySaverState@CComposition@@IEAAX_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Comp_Racy@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

void __fastcall CComposition::ScheduleCompositionPass(__int64 a1, ULONG a2, DWORD a3)
{
  __int64 v6; // r8
  void *v7; // rcx
  int v8; // ecx
  int LastError; // eax
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+48h] [rbp-40h] BYREF
  LARGE_INTEGER *p_DueTime; // [rsp+58h] [rbp-30h]
  __int64 v13; // [rsp+60h] [rbp-28h]
  void *retaddr; // [rsp+88h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Comp_Racy>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Comp_Racy>::GetImpl'::`2'::impl) )
  {
    if ( a2
      && a2 <= (unsigned int)((unsigned __int64)(1000LL
                                               * *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 352)
                                                                                               + 24LL))(*(_QWORD *)(a1 + 352))
                                                           + 8))
                            / g_qpcFrequency.QuadPart) )
    {
      a2 = 0;
    }
  }
  else if ( a2 <= (unsigned int)((unsigned __int64)(1000LL
                                                  * *(_QWORD *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 352)
                                                                                                  + 24LL))(*(_QWORD *)(a1 + 352))
                                                              + 8))
                               / g_qpcFrequency.QuadPart) )
  {
    a2 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 240));
  if ( a2 < *(_DWORD *)(a1 + 288) )
  {
    DueTime.QuadPart = -10000LL * a2;
    v7 = *(void **)(a1 + 280);
    *(_DWORD *)(a1 + 288) = a2;
    if ( !SetWaitableTimerEx(v7, &DueTime, 0, 0LL, 0LL, 0LL, a2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      if ( LastError >= 0 )
      {
        LastError = -2003304445;
      }
      ModuleFailFastForHRESULT(LastError, retaddr);
    }
  }
  v8 = ~*(_DWORD *)(a1 + 292);
  *(_DWORD *)(a1 + 292) |= a3;
  if ( (v8 & a3) != 0 && (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    DueTime.LowPart = a3;
    p_DueTime = &DueTime;
    v13 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULED_COMPOSITION_REASON,
      v6,
      2u,
      &v11);
  }
  if ( a1 != -240 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 240));
  }
}
