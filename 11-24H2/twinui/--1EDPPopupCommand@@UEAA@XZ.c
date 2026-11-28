/*
 * XREFs of ??1EDPPopupCommand@@UEAA@XZ @ 0x18014AE2C
 * Callers:
 *     ??_ECAppCrusherPopupCommand@@UEAAPEAXI@Z @ 0x18014AF20 (--_ECAppCrusherPopupCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall EDPPopupCommand::~EDPPopupCommand(EDPPopupCommand *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
