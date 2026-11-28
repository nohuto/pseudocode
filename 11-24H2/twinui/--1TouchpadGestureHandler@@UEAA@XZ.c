/*
 * XREFs of ??1TouchpadGestureHandler@@UEAA@XZ @ 0x1803614D0
 * Callers:
 *     ??_ETouchpadGestureHandler@@UEAAPEAXI@Z @ 0x180361500 (--_ETouchpadGestureHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall TouchpadGestureHandler::~TouchpadGestureHandler(TouchpadGestureHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 3) = -1073741823;
}
