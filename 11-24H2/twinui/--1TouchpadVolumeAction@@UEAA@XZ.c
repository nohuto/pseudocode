/*
 * XREFs of ??1TouchpadVolumeAction@@UEAA@XZ @ 0x1801C5538
 * Callers:
 *     ??_GTouchpadVolumeAction@@UEAAPEAXI@Z @ 0x1801C5810 (--_GTouchpadVolumeAction@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall TouchpadVolumeAction::~TouchpadVolumeAction(TouchpadVolumeAction *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
