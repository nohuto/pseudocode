/*
 * XREFs of ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callers:
 *     ??1BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1ColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1ColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx
  volatile signed __int32 *v3; // rcx
  void *v4; // rbx
  volatile signed __int32 *v5; // rcx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rbx
  HANDLE v9; // rax
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8

  v2 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 288);
  if ( *((_DWORD *)v2 + 6) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  }
  v3 = *(volatile signed __int32 **)(a1 + 280);
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3, 0xFFFFFFFF) == 1 )
    {
      v4 = *(void **)(a1 + 280);
      if ( v4 )
      {
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v4 + 8);
        operator delete(v4);
      }
    }
    *(_QWORD *)(a1 + 280) = 0LL;
  }
  v5 = *(volatile signed __int32 **)(a1 + 240);
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5, 0xFFFFFFFF) == 1 )
    {
      v6 = *(void **)(a1 + 240);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v6);
    }
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 72) )
  {
    v8 = *(void **)(a1 + 64);
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v8);
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    *(_DWORD *)(a1 + 8) = 2;
    v10 = PersonalizeSettingsLogging::Provider();
    _tlgWriteActivityAutoStop<35184372088832,5>(v10, a1 + 16, v11);
  }
  *(_DWORD *)(a1 + 8) = 3;
}
