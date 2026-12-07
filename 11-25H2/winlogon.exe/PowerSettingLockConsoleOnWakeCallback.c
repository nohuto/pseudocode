/*
 * XREFs of ?PowerSettingLockConsoleOnWakeCallback@@YAKPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PowerSettingLockConsoleOnWakeCallback(void *a1, int a2, _QWORD *a3)
{
  __int64 v3; // rax

  if ( a2 != 32787 )
  {
    return 87LL;
  }
  v3 = *(_QWORD *)&GUID_LOCK_CONSOLE_ON_WAKE.Data1 - *a3;
  if ( *(_QWORD *)&GUID_LOCK_CONSOLE_ON_WAKE.Data1 == *a3 )
  {
    v3 = *(_QWORD *)GUID_LOCK_CONSOLE_ON_WAKE.Data4 - a3[1];
  }
  if ( v3 || *((_DWORD *)a3 + 4) != 4 || a3 == (_QWORD *)-20LL )
  {
    return 87LL;
  }
  g_fLockConsoleOnWake = *((_BYTE *)a3 + 20);
  return 0LL;
}
