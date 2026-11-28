/*
 * XREFs of ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180068540
 * Callers:
 *     ?GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA?AV?$com_ptr_t@VCHighContrastTheme@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x180064E50 (-GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA-AV-$com_ptr_t@VCHighCont.c)
 *     ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x180065710 (-HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z.c)
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180067694 (-_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ??$com_weak_query_failfast@PEAVPersonalizePreview@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVPersonalizePreview@Personalization@SystemSettings@@@Z @ 0x1801737D0 (--$com_weak_query_failfast@PEAVPersonalizePreview@Personalization@SystemSettings@@@wil@@YA-AV-$c.c)
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017F300 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?UpdatePreviewImageStream@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ @ 0x180185C30 (-UpdatePreviewImageStream@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018BB20 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?UpdatePreviewImageStream@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAXXZ @ 0x180190E94 (-UpdatePreviewImageStream@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@A.c)
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801FB2D0 (-GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801FC070 (-GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 *     ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801FD980 (-Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@.c)
 *     ?Invoke@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801FDB60 (-Invoke@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUH.c)
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801FE280 (-SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 *     ?SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801FE9F0 (-SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 *     ??$com_weak_query_failfast@AEAPEAUIUserWatcher@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@AEAPEAUIUserWatcher@System@Windows@@@Z @ 0x180255C08 (--$com_weak_query_failfast@AEAPEAUIUserWatcher@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIWeakRefe.c)
 *     ?reset@?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ @ 0x180257744 (-reset@-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
