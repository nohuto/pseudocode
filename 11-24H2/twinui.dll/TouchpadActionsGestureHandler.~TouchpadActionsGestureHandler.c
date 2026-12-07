/*
 * XREFs of ??1TouchpadActionsGestureHandler@@UEAA@XZ
 * Callers:
 *     ??_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall TouchpadActionsGestureHandler::~TouchpadActionsGestureHandler(TouchpadActionsGestureHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
