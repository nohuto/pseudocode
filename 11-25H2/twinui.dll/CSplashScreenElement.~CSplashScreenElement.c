/*
 * XREFs of ??1CSplashScreenElement@@UEAA@XZ
 * Callers:
 *     ??_ECSplashScreenElement@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSplashScreenElement::~CSplashScreenElement(CSplashScreenElement *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  DirectUI::Element::~Element((__int64)this);
}
