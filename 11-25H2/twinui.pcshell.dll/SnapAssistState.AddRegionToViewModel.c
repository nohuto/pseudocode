/*
 * XREFs of ?AddRegionToViewModel@SnapAssistState@@AEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     ?InitializeViewModel@SnapAssistState@@QEAAXPE$AAVSnapAssistViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAVSwitchItemListViewModelArgs@3456@@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?GetRegionViewModelState@@YA?AW4SnapAssistRegionState@Switcher@Experiences@ComposableShell@WindowsInternal@@W41WindowSnapping@Shell@Internal@Windows@winrt@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Mirror_IsThreadRTL
 */

void __fastcall SnapAssistState::AddRegionToViewModel(float *a1, __int64 a2, __int64 a3, __int64 a4)
{
  float v7; // xmm6_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  int v11; // ecx
  unsigned int RegionViewModelState; // eax
  int v13; // eax
  _DWORD v14[4]; // [rsp+30h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v7 = *(float *)(a3 + 8) - a1[30];
  if ( (unsigned int)Mirror_IsThreadRTL() )
  {
    v7 = a1[32] - (float)(v7 + *(float *)(a3 + 16));
  }
  v8 = *(float *)(a3 + 16);
  if ( v8 < 0.0 || (v9 = *(float *)(a3 + 20), v9 < 0.0) )
  {
    __abi_WinRTraiseInvalidArgumentException();
    __debugbreak();
    JUMPOUT(0x18025558ALL);
  }
  v10 = *(float *)(a3 + 12) - a1[31];
  v11 = *(_DWORD *)(a3 + 24);
  *(float *)v14 = v7;
  *(float *)&v14[2] = v8;
  *(float *)&v14[3] = v9;
  *(float *)&v14[1] = v10;
  RegionViewModelState = GetRegionViewModelState(v11);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)a2 + 48LL))(
          a2,
          *(_QWORD *)a3,
          v14,
          RegionViewModelState);
  __abi_ThrowIfFailed(v13);
}
