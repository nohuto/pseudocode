/*
 * XREFs of ApiSetEditionPostAccessibilitySettingChangedEvent
 * Callers:
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?MKButtonSelect@@YAHG@Z
 *     ?TurnOffMouseKeys@@YAXXZ
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKButtonSetState@@YAHG@Z
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     ?xxxTwoKeysDown@@YAHH@Z
 *     ?xxxUnlatchStickyKeys@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionPostAccessibilitySettingChangedEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(void)
{
  unsigned int v4; // ebx
  __int64 (*result)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  v4 = a1;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4928LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 48) + 4936LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD))result)(v4);
      }
    }
  }
  return result;
}
