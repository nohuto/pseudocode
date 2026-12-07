/*
 * XREFs of ?NtUserEnumDisplaySettingsShared@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 * Callers:
 *     NtUserEnumDisplaySettings
 * Callees:
 *     DrvEnumDisplaySettings
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserEnumDisplaySettingsShared(
        struct _UNICODE_STRING *a1,
        unsigned int a2,
        struct _devicemodeW *a3,
        int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  unsigned int v12; // ebx
  int v14; // [rsp+20h] [rbp-18h]

  EnterSharedCrit(0LL, 1LL, (__int64)a3);
  if ( *(_DWORD *)(W32GetUserGdiSessionState() + 32) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    v14 = a4;
    v12 = DrvEnumDisplaySettings(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 104LL) + 80LL),
            a2,
            (__int64)a3,
            v14);
  }
  else
  {
    v12 = -1073741823;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return v12;
}
