/*
 * XREFs of ?ProcessSetTrackerBindingMode@CInteractionTrackerBindingManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKERBINDINGMANAGER_SETTRACKERBINDINGMODE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??4?$ComPtr@VCInteractionTrackerBindingManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteractionTrackerBindingManager@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1944742202@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_427024697@@@details@wil@@QEAA_NXZ
 *     ?AddOrUpdateTrackerBindings@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?BringBoundTrackersPositionAndScaleInSync@CInteractionTrackerBindingManager@@QEAAXPEBVCInteractionTracker@@PEAV2@W4InteractionTrackerBindingModeFlags@@@Z
 *     ?BringBoundTrackersStateInSync@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?RemoveTrackerBindings@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@@Z
 */

__int64 __fastcall CInteractionTrackerBindingManager::ProcessSetTrackerBindingMode(
        CInteractionTrackerBindingManager *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKERBINDINGMANAGER_SETTRACKERBINDINGMODE *a3)
{
  unsigned int v5; // edx
  __int64 *Resource; // rdi
  __int64 v8; // rax
  int v9; // ebp
  __int64 *v10; // rbx
  CInteractionTrackerBindingManager *v11; // rcx
  CInteractionTrackerBindingManager *v12; // rcx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *((_DWORD *)a3 + 2);
  if ( !v5 || !*((_DWORD *)a3 + 3) )
  {
    v14 = wil::verify_hresult<long>(0x88980403);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      113LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontrackerbindingmanager.cpp",
      (const char *)v14,
      v17);
  }
  Resource = (__int64 *)CResourceTable::GetResource((__int64)a2, v5, 0x58u);
  v8 = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 3), 0x58u);
  v9 = *((_DWORD *)a3 + 4);
  v10 = (__int64 *)v8;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1944742202>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1944742202>::GetImpl'::`2'::impl) )
  {
    if ( !Resource || !v10 || Resource == v10 )
    {
      v15 = wil::verify_hresult<long>(0x88980403);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        63LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontrackerbindingmanager.cpp",
        (const char *)v15,
        v17);
    }
  }
  else if ( !Resource || !v10 )
  {
    v16 = wil::verify_hresult<long>(0x88980403);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      71LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\interactiontrackerbindingmanager.cpp",
      (const char *)v16,
      v17);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_427024697>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_427024697>::GetImpl'::`2'::impl) )
  {
    v11 = (CInteractionTrackerBindingManager *)Resource[80];
    if ( v11 && v11 != this )
    {
      CInteractionTrackerBindingManager::RemoveTrackerBindings(v11, (struct CInteractionTracker *)Resource);
    }
    v12 = (CInteractionTrackerBindingManager *)v10[80];
    if ( v12 && v12 != this )
    {
      CInteractionTrackerBindingManager::RemoveTrackerBindings(v12, (struct CInteractionTracker *)v10);
    }
  }
  Microsoft::WRL::ComPtr<CInteractionTrackerBindingManager>::operator=(Resource + 80, (__int64)this);
  Microsoft::WRL::ComPtr<CInteractionTrackerBindingManager>::operator=(v10 + 80, (__int64)this);
  CInteractionTrackerBindingManager::BringBoundTrackersStateInSync(
    this,
    (__int64)Resource,
    (struct CResource **)v10,
    v9);
  CInteractionTrackerBindingManager::BringBoundTrackersPositionAndScaleInSync(this, (__int64)Resource, (__int64)v10, v9);
  CInteractionTrackerBindingManager::AddOrUpdateTrackerBindings((float *)this, Resource, v10, v9);
  return 0LL;
}
