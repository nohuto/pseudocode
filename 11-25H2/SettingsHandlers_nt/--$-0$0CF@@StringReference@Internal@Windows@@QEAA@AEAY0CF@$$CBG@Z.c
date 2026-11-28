/*
 * XREFs of ??$?0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z @ 0x180094ACC
 * Callers:
 *     ?DoGetValueAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18009AC30 (-DoGetValueAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CAnimationSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18009E560 (-GetValue@CAnimationSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?GetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18009E680 (-GetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x1801F8558 (-CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@.c)
 *     ?get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x1801FBD20 (-get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x24u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
