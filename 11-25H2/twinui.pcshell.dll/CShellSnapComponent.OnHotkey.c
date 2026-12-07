/*
 * XREFs of ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsModeActive@HotkeyHandler@@UEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellSnapComponent::OnHotkey(CShellSnapComponent *this, unsigned int a2, int a3)
{
  HWND ForegroundWindow; // r15
  HotkeyHandler *v7; // rcx
  __int64 (*v8)(void); // rax
  char IsModeActive; // al
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, HWND, __int64 *); // rbx
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64, int, int, int); // rax
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    v7 = (HotkeyHandler *)*((_QWORD *)this + 12);
    v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 32LL);
    if ( (char *)v8 == (char *)HotkeyHandler::IsModeActive )
    {
      IsModeActive = HotkeyHandler::IsModeActive(v7);
    }
    else
    {
      IsModeActive = v8();
    }
    if ( !IsModeActive )
    {
      v14 = 0LL;
      v10 = *((_QWORD *)this + 10);
      v11 = *(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v10 + 48LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
      if ( v11(v10, ForegroundWindow, &v14) < 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
        return;
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 12) + 40LL))(*((_QWORD *)this + 12), v14);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
    }
    v12 = *((_QWORD *)this + 12);
    v13 = *(__int64 (__fastcall **)(__int64, int, int, int))(*(_QWORD *)v12 + 24LL);
    if ( v13 == HotkeyHandler::HandleHotkey )
    {
      HotkeyHandler::HandleHotkey(v12, HIWORD(a3), (unsigned __int16)a3, a2);
    }
    else
    {
      v13(v12, HIWORD(a3), (unsigned __int16)a3, a2);
    }
  }
}
