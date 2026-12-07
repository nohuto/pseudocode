/*
 * XREFs of ??1?$ComPtr@VColorSetting_AccentColorValue@Personalization@SystemSettings@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     _SystemSettings::Personalization::ColorSetting_AccentColorValue::CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Personalization::ColorSetting_AccentColorValue>::~ComPtr<SystemSettings::Personalization::ColorSetting_AccentColorValue>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
