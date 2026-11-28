/*
 * XREFs of ??1?$ComPtr@VColorSetting_AccentColorValue@Personalization@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180128244
 * Callers:
 *     ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18012AFF0 (-Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::Personalization::ColorSetting_AccentColorValue::CreateInstance_::_1_::dtor$0 @ 0x1802D6C46 (_SystemSettings--Personalization--ColorSetting_AccentColorValue--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Personalization::ColorSetting_AccentColorValue>::~ComPtr<SystemSettings::Personalization::ColorSetting_AccentColorValue>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
