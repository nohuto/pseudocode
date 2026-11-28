/*
 * XREFs of ??$?0$0DE@@StringReference@Internal@Windows@@QEAA@AEAY0DE@$$CBG@Z @ 0x18004A158
 * Callers:
 *     ?DoGenericAsyncWork@CAnimationSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004D230 (-DoGenericAsyncWork@CAnimationSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004D3F0 (-DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18004D5A0 (-DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A2290 (-set_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[52])
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.ViewManagement.Core.UISettingsController",
         0x33u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
