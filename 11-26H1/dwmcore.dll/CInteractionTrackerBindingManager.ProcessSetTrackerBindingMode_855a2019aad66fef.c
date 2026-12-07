/*
 * XREFs of ?ProcessSetTrackerBindingMode@CInteractionTrackerBindingManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKERBINDINGMANAGER_SETTRACKERBINDINGMODE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$emplace_back@AEAPEAVCInteractionTracker2@@AEAPEAV1@AEAW4InteractionTrackerBindingModeFlags@@@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@QEAAAEAUBinding@CInteractionTrackerBindingManager@@AEAPEAVCInteractionTracker2@@0AEAW4InteractionTrackerBindingModeFlags@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InteractionTrackerCodeGen@@@details@wil@@QEAA_NXZ
 *     ?AddOrUpdateTrackerBindings@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTrackerBase@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?BringBoundTrackersPositionAndScaleInSync@CInteractionTrackerBindingManager@@QEAAXPEBVCInteractionTrackerBase@@PEAV2@W4InteractionTrackerBindingModeFlags@@@Z
 *     ?BringBoundTrackersStateInSync@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTrackerBase@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTrackerBindingManager::ProcessSetTrackerBindingMode(
        CInteractionTrackerBindingManager *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKERBINDINGMANAGER_SETTRACKERBINDINGMODE *a3)
{
  char IsEnabled; // al
  unsigned int v7; // edx
  __int64 Resource; // rax
  unsigned int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rax
  struct CInteractionTrackerBase *v12; // r14
  __int64 v13; // rax
  int v14; // edi
  __int64 *v15; // rbx
  int v17[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v20; // [rsp+68h] [rbp+20h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_InteractionTrackerCodeGen>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InteractionTrackerCodeGen>::GetImpl'::`2'::impl);
  v7 = *((_DWORD *)a3 + 2);
  if ( IsEnabled )
  {
    if ( !v7 || !*((_DWORD *)a3 + 3) )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        70LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontrackerbindingmanager.cpp",
        (const char *)0x88980403LL,
        v17[0]);
    }
    Resource = CResourceTable::GetResource((__int64)a2, v7, 0x42u);
    v9 = *((_DWORD *)a3 + 3);
    v18[0] = Resource;
    v10 = Resource;
    v11 = CResourceTable::GetResource((__int64)a2, v9, 0x42u);
    v20 = *((_DWORD *)a3 + 4);
    *(_QWORD *)v17 = v11;
    if ( !v10 || !v11 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        61LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontrackerbindingmanager.cpp",
        (const char *)0x88980403LL,
        v17[0]);
    }
    std::vector<CInteractionTrackerBindingManager::Binding>::emplace_back<CInteractionTracker2 * &,CInteractionTracker2 * &,enum InteractionTrackerBindingModeFlags &>(
      (__int64 *)this + 19,
      v18,
      (__int64 *)v17,
      &v20,
      *(__int64 *)v17);
    *((_BYTE *)this + 248) = 1;
  }
  else
  {
    if ( !v7 || !*((_DWORD *)a3 + 3) )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        111LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontrackerbindingmanager.cpp",
        (const char *)0x88980403LL,
        v17[0]);
    }
    v12 = (struct CInteractionTrackerBase *)CResourceTable::GetResource((__int64)a2, v7, 0x43u);
    v13 = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 3), 0x43u);
    v14 = *((_DWORD *)a3 + 4);
    v15 = (__int64 *)v13;
    if ( !v12 || !v13 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        86LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontrackerbindingmanager.cpp",
        (const char *)0x88980403LL,
        v17[0]);
    }
    (*(void (__fastcall **)(struct CInteractionTrackerBase *, CInteractionTrackerBindingManager *))(*(_QWORD *)v12
                                                                                                  + 320LL))(
      v12,
      this);
    (*(void (__fastcall **)(__int64 *, CInteractionTrackerBindingManager *))(*v15 + 320))(v15, this);
    CInteractionTrackerBindingManager::BringBoundTrackersStateInSync((__int64)this, v12, (__int64)v15, v14);
    CInteractionTrackerBindingManager::BringBoundTrackersPositionAndScaleInSync((__int64)this, (__int64)v12, v15, v14);
    CInteractionTrackerBindingManager::AddOrUpdateTrackerBindings(
      (__int64 *)this,
      v12,
      (struct CInteractionTrackerBase *)v15,
      v14);
  }
  return 0LL;
}
