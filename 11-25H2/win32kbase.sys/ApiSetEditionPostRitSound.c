/*
 * XREFs of ApiSetEditionPostRitSound
 * Callers:
 *     ?FilterKeys@@YAHPEAUtagKE@@KH@Z
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 *     ?TurnOffMouseKeys@@YAXXZ
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxToggleKeysTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxTwoKeysDown@@YAHH@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionPostRitSound(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  unsigned int v5; // edi
  __int64 (*result)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  v5 = a1;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4912LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 4920LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(v5, 0LL, a3);
      }
    }
  }
  return result;
}
