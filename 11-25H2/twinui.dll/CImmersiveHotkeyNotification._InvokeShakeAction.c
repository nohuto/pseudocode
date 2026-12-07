/*
 * XREFs of ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CImmersiveHotkeyNotification::_InvokeShakeAction(CImmersiveHotkeyNotification *this)
{
  HWND ForegroundWindow; // rax
  int v3; // [rsp+38h] [rbp+10h] BYREF

  ForegroundWindow = GetForegroundWindow();
  v3 = 0;
  if ( (unsigned int)GetWindowBand((__int64)ForegroundWindow, (__int64)&v3) )
  {
    if ( v3 == 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 104LL))(
        *((_QWORD *)this + 23),
        0LL,
        13LL);
    }
  }
}
