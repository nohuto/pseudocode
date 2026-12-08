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
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  unsigned int v13; // ebx
  int v15; // [rsp+20h] [rbp-18h]

  EnterSharedCrit(0LL, 1LL, (__int64)a3);
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v8) + 32) )
  {
    UserSessionState = W32GetUserSessionState(v10, v9);
    v15 = a4;
    v13 = DrvEnumDisplaySettings(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 104LL) + 80LL),
            a2,
            (__int64)a3,
            v15);
  }
  else
  {
    v13 = -1073741823;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v13;
}
