/*
 * XREFs of ??1TouchpadVolumeAction@@UEAA@XZ
 * Callers:
 *     ??_GTouchpadVolumeAction@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall TouchpadVolumeAction::~TouchpadVolumeAction(TouchpadVolumeAction *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
