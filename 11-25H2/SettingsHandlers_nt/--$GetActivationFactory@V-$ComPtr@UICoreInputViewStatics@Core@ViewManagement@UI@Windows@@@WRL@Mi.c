/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UICoreInputViewStatics@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreInputViewStatics@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D2538
 * Callers:
 *     ?Invoke@TextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801DD060 (-Invoke@TextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801DD1B0 (-Invoke@TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@.c)
 *     ?Invoke@TextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E9AE0 (-Invoke@TextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@MEAAJPEAUHWN.c)
 *     ?Invoke@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E9C30 (-Invoke@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::ICoreInputViewStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_7d9b97cd_edbe_49cf_a54f_337de052907f, a2);
}
