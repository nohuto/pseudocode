/*
 * XREFs of ??1AppCrashUI@@UEAA@XZ @ 0x1802AA4C8
 * Callers:
 *     ??_EAppCrashUI@@UEAAPEAXI@Z @ 0x1802AA500 (--_EAppCrashUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall AppCrashUI::~AppCrashUI(AppCrashUI *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  DirectUI::HWNDElement::~HWNDElement(this);
}
