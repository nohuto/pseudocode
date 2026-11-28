/*
 * XREFs of ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180091F6C
 * Callers:
 *     _anonymous_namespace_::GetInfPath @ 0x18007ED20 (_anonymous_namespace_--GetInfPath.c)
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18008B66C (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x1800E280C (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 *     ?SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1800E579C (-SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1800E5868 (-SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x1800F3880 (-CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 *     ?DeleteBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x1800F393C (-DeleteBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 *     ?SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F39F8 (-SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_str.c)
 *     ?SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F3AD4 (-SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_strin.c)
 *     ?UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x1800F3BB0 (-UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 *     ?RetrieveInstallResult@SessionIdStore@@QEBAJW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ@Z @ 0x18013D66C (-RetrieveInstallResult@SessionIdStore@@QEBAJW4PayloadType@@AEBV-$basic_string@GU-$char_traits@G@.c)
 *     currentUserAgeInDays @ 0x1801F7118 (currentUserAgeInDays.c)
 *     ?GetHKUForUser@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x1802AC238 (-GetHKUForUser@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@.c)
 * Callees:
 *     ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z @ 0x1800725A8 (--$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::_Throw_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        unsigned int a5)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32<0>((__int64)this, a2, a3, (__int64)a4, v5, retaddr, (int)a4);
}
