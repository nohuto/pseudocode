/*
 * XREFs of ??1CSplashScreenElement@@UEAA@XZ @ 0x180345EEC
 * Callers:
 *     ??_ECSplashScreenElement@@UEAAPEAXI@Z @ 0x180346230 (--_ECSplashScreenElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CSplashScreenElement::~CSplashScreenElement(CSplashScreenElement *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  DirectUI::Element::~Element(this);
}
