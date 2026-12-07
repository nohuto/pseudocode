/*
 * XREFs of ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 * Callers:
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ
 *     ?_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?_GetValue_Value@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ
 *     ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z
 *     _lambda_940fbba7b5027e80c472a6740593c26c_::operator()
 *     _lambda_be78f9064c4d72fb5d5e93aa094153d7_::operator()
 * Callees:
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rcx

  *(_QWORD *)a1 = &wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v3 = a1 + 8;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  v4 = (_QWORD *)(a1 + 88);
  v4[19] = 0LL;
  v4[20] = 0LL;
  memset_0(v4, 0, 0x98uLL);
  *(_DWORD *)(v3 + 248) = 1;
  *(_QWORD *)(v3 + 256) = 0LL;
  *(_QWORD *)(a1 + 272) = v3;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = a1 + 48;
  *(_BYTE *)(a1 + 328) = 0;
  return a1;
}
