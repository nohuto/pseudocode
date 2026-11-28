/*
 * XREFs of ??1TouchpadGestureInputProvider@@UEAA@XZ @ 0x180361A2C
 * Callers:
 *     ??_ETouchpadGestureInputProvider@@UEAAPEAXI@Z @ 0x180361C00 (--_ETouchpadGestureInputProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall TouchpadGestureInputProvider::~TouchpadGestureInputProvider(TouchpadGestureInputProvider *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
