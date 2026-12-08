/*
 * XREFs of ?TryShowAsync@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUShowShellViewOptions@Shell@UI@WindowsUdk@3@@Z
 * Callers:
 *     ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::TryShowAsync(
        __int64 **a1,
        _QWORD *a2,
        RTL_SRWLOCK *a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  PVOID Ptr; // rdx
  signed int v7; // eax
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *a1;
  v11 = 0LL;
  v9 = 0;
  v5 = *v3;
  Ptr = a3->Ptr;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, PVOID, __int64 *))(v5 + 88))(v3, Ptr, &v11);
  winrt::check_hresult((signed int *)&v12, v7, &v9);
  *a2 = v11;
  return a2;
}
