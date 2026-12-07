/*
 * XREFs of KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_InitCoro$2
 * Callers:
 *     ?HandleViewCoordinatorShowRequest@TextUIController@KeyboardHosting@@AEAA?AUfire_and_forget@winrt@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@4@@Z
 * Callees:
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v5; // rax

  *(_QWORD *)(a2 + 273) = a5;
  v5 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a2 + 281) = v5;
  *(_QWORD *)a2 = KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 272) = 0;
  KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest__ResumeCoro_1((char *)a2);
}
