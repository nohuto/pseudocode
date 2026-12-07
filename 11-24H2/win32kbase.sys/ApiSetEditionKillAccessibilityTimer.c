/*
 * XREFs of ApiSetEditionKillAccessibilityTimer
 * Callers:
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?FilterKeys@@YAHPEAUtagKE@@KH@Z
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?StopFilterKeysTimers@@YAXXZ
 *     ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 *     ResetAccessibilityCountersOnMouseInput
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionKillAccessibilityTimer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int (__fastcall *v11)(_QWORD, __int64); // rax

  v5 = 0;
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4960LL);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v11 = *(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10)
                                                                       + 48)
                                                           + 4968LL);
      if ( v11 )
      {
        return v11(0LL, a2);
      }
    }
  }
  return v5;
}
