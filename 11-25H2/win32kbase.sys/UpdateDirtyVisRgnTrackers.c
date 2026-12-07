/*
 * XREFs of UpdateDirtyVisRgnTrackers
 * Callers:
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     LeaveCrit
 *     NtUserGetHDevName
 *     NtUserGetKeyState
 *     UserSessionSwitchLeaveCritWithNonPaged
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*UpdateDirtyVisRgnTrackers())(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3968LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
