/*
 * XREFs of ?FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall TouchpadActionsGestureHandler::FinishSwipe(TouchpadActionsGestureHandler *this, int a2, int a3)
{
  TouchpadActionsGestureHandler::ContinueSwipe(this, a2, a3);
  *((_BYTE *)this + 40) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  return 0LL;
}
