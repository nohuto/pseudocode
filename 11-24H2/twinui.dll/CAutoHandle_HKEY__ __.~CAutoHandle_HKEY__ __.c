/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ
 *     ??1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ
 *     ??1ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ
 *     ??1TabletModeController@@UEAA@XZ
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 *     ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z
 *     ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z
 *     ?IsSkyDriveAvailable@@YA_NXZ
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z
 *     ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$0
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$1
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$2
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$0
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$1
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$2
 *     _CPickerStatePersistence::GetUniqueId_::_1_::dtor$0
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$0
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$1
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$2
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$3
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::dtor$2
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::Run
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = RegCloseKey(v1);
  }
  return (int)v1;
}
