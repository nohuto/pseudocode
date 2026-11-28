/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A324
 * Callers:
 *     ?get_AdditionalDescription@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180040080 (-get_AdditionalDescription@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 *     ??1ASYNC_PARAMS@?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180077DAC (--1ASYNC_PARAMS@-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::LoadSchemeName @ 0x1800BADEC (SystemSettings--DataModel--_anonymous_namespace_--LoadSchemeName.c)
 *     ?GetValue@CDblClickSpeedSetting@DataModel@SystemSettings@@EEAAKXZ @ 0x1800C4170 (-GetValue@CDblClickSpeedSetting@DataModel@SystemSettings@@EEAAKXZ.c)
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011CA6C (-GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011DB90 (-get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1801213F4 (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x180124B54 (--1CSupportedInputMethodsData@@QEAA@XZ.c)
 *     ??1BufferOverBlob@details@wil@@UEAA@XZ @ 0x180146EAC (--1BufferOverBlob@details@wil@@UEAA@XZ.c)
 *     ?IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x1802507CC (-IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18029DA3C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     _SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName_::_1_::dtor$0 @ 0x1802D67AB (_SystemSettings--NotificationsDataModel--CTrayAppInfo--SetFriendlyName_--_1_--dtor$0.c)
 *     _wil::details::AddRefCurrentModule_::_1_::dtor$0 @ 0x1802D82F6 (_wil--details--AddRefCurrentModule_--_1_--dtor$0.c)
 *     ??__Fs_winUICohabitationModule@?7??RefreshLanguageModelAvailabilityAsync@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ@YAXXZ @ 0x1802F55F0 (--__Fs_winUICohabitationModule@-7--RefreshLanguageModelAvailabilityAsync@CVoiceTypingFluidDictat.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(
        HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
