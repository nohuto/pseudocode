/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 * Callers:
 *     ??0SharedDesktopBackgroundVisualHost@@QEAA@PEAUHWND__@@@Z
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 *     ??0XamlLauncher@@QEAA@XZ
 *     ?_IsTransparencyEnabled@AcrylicPolicyManager@@CA_NXZ
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?BuildAdditionalArgsString@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 *     ?BuildAdditionalArgsString@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 *     ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 *     ?EnsureEnterpriseLayoutFilePath@TaskbarLayoutPolicyManager@@AEAAJXZ
 *     ?GetAppsUseLightTheme@SearchAppDesktopExperienceView@@AEAA_NXZ
 *     ?GetBorderColor@TouchKeyboardExperienceManager@@AEBAKAEBUKBViewInfo@@@Z
 *     ?GetColorPrevalenceEnabled@CortanaDesktopExperienceView@@AEAA_NXZ
 *     ?IsCredentialReset@@YA_NXZ
 *     ?IsHolographicOOBE@@YA_NXZ
 *     ?IsLockWidgetCanvasDisabledByPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?IsLockWidgetCanvasDisabledByUser@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ
 *     ?OnApplicationViewChanged@PeoplePaneViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?OnViewDestroyed@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?RegisterWithLightDismiss@CActionCenterExperienceManager@@AEAAJXZ
 *     ?RegisterWithLightDismiss@CControlCenterExperienceManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@CDesktopPositioner@@QEAAJXZ
 *     ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@9@3V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@9@@Z
 *     ?s_GetAppId@PeoplePaneViewManager@@CAPEBGXZ
 *     ?TrySetWebSearchEnabledStateOnUpdate@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UpdateEyeControlState@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ
 *     ?UpdateShellPreferencesBasedOnThemesBool@TouchKeyboardExperienceManager@@AEAAXPEBGPEA_N11@Z
 *     ?UwpWindowAdded@UwpWindowEventDispatcher@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@W4WindowCreatedType@@@Z
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z
 *     ?WindowAdded@WindowEventDispatcher@@UEAAJPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 *     _lambda_77fe8ae342166d7845b5ba2ada9e6622_::operator()
 *     CortanaHelpers::AllowCortanaAboveLock
 *     DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue
 *     GetBooleanRegistryValue
 *     GetPreferenceFromRegistry
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  int v8; // ecx
  bool v9; // zf
  DWORD v10; // [rsp+40h] [rbp-18h] BYREF
  DWORD v11[5]; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v10 = 0;
  v11[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10000012u, &v10, &v12, v11);
  v6 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v6) = 13;
    if ( v10 == 4 )
    {
      if ( v12 > 1 )
      {
        return (unsigned __int16)v6 | 0x80070000;
      }
      v8 = 0;
      v9 = v12 == 1;
    }
    else
    {
      if ( v11[0] != 4 || (unsigned __int16)(v12 - 48) > 1u )
      {
        return (unsigned __int16)v6 | 0x80070000;
      }
      v8 = 0;
      v9 = (_WORD)v12 == 49;
    }
    LOBYTE(v8) = v9;
    *a5 = v8;
    return 0;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v6) = 13;
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW > 0 )
  {
    return (unsigned __int16)v6 | 0x80070000;
  }
  return v6;
}
