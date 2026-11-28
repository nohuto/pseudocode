/*
 * XREFs of ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800432A8
 * Callers:
 *     ?get_Description@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800487B0 (-get_Description@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUH.c)
 *     ?get_Description@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800488D0 (-get_Description@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING.c)
 *     ?get_Description@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180048970 (-get_Description@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Description@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180048A10 (-get_Description@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 *     ?get_Description@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180048AB0 (-get_Description@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHST.c)
 *     ?get_Description@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180048B50 (-get_Description@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007E078 (-RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vec.c)
 *     ?get_Description@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800806D0 (-get_Description@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@MagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800807A0 (-get_Description@MagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING_.c)
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800878F4 (-RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vect.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18009053C (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FFD40 (-get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEA.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18024AD68 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18024AFBC (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set(HSTRING *this, const WCHAR *a2, UINT32 a3)
{
  WindowsDeleteString(*this);
  *this = 0LL;
  return WindowsCreateString(a2, a3, this);
}
