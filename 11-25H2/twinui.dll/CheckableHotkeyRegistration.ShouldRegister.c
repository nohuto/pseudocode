/*
 * XREFs of ?ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CheckableHotkeyRegistration::ShouldRegister(CheckableHotkeyRegistration *this)
{
  unsigned __int8 (*v1)(void); // rax
  char v2; // bl

  v1 = (unsigned __int8 (*)(void))*((_QWORD *)this + 2);
  v2 = 0;
  if ( !v1 || v1() )
  {
    return 1;
  }
  return v2;
}
