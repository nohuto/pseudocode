/*
 * XREFs of ApiSetEditionSetAccessibilityTimer
 * Callers:
 *     ?AccessTimeOut@@YAXXZ
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?FilterKeys@@YAHPEAUtagKE@@KH@Z
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKMouseMove@@YAHG@Z
 *     ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionSetAccessibilityTimer
 */

__int64 (__fastcall *__fastcall ApiSetEditionSetAccessibilityTimer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, _QWORD, __int64, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v6; // ebp
  __int64 v8; // rbx
  int (*v9)(void); // rax

  v4 = a4;
  v6 = a2;
  v8 = 0LL;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4944LL);
  if ( v9 && v9() >= 0 )
  {
    return EditionSetAccessibilityTimer(a1, v6, a3, v4);
  }
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))v8;
}
