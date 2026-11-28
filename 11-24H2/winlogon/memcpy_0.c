/*
 * XREFs of memcpy_0 @ 0x1400AC9E4
 * Callers:
 *     ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140004890 (-BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z.c)
 *     ?AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z @ 0x140006648 (-AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z.c)
 *     AddUserToWinsta @ 0x14000C0D0 (AddUserToWinsta.c)
 *     NotifyLoadConfiguration @ 0x14000F3D0 (NotifyLoadConfiguration.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140017210 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14001A2B0 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14001B334 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14002F754 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?AllocAndLoadStringHelper@@YAPEAGI@Z @ 0x140032210 (-AllocAndLoadStringHelper@@YAPEAGI@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x140037600 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x14003DAD4 (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x14003FA8C (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047580 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     memcpy_s_0 @ 0x14006B9F8 (memcpy_s_0.c)
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140073B34 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140075124 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x14007548C (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140076FA4 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z @ 0x14007FB14 (-GetCurrentModuleFeatureProtocolString@FeatureStaging@@YAJPEAGPEAK@Z.c)
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x14007FD84 (-GetProcessBaseName@@YAHPEAXPEAGK@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x1400810B8 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x140081AEC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1400864C0 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140089658 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140089A48 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140089DA8 (-MprModifyToEmptyPassword@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14008D314 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x140091A3C (-ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140096EA4 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14009B104 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     GetLockoutUserInfoFromToken @ 0x14009FDA0 (GetLockoutUserInfoFromToken.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x1400A1C24 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     CopyAdditionalInfoToRequest @ 0x1400A2540 (CopyAdditionalInfoToRequest.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x1400A2B28 (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x1400A3118 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x1400A3298 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x1400A33A0 (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400A35D4 (WlSecureDesktoppValidatePromptingInfo.c)
 *     ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x1400A7498 (-PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400A75BC (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x1400A897C (-ReadFromRegistry@@YAKQEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
