/*
 * XREFs of ShowAutorunCursor
 * Callers:
 *     ?DeviceCDROMNotifyWorker@@YAJPEAU_TARGET_DEVICE_CUSTOM_NOTIFICATION@@PEAU_CDROM_NOTIFY@@@Z
 * Callees:
 *     SetRITTimer
 */

__int64 __fastcall ShowAutorunCursor(unsigned int a1)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  EnterCrit(1LL, 0LL);
  UserSessionState = W32GetUserSessionState(v2);
  v4 = SetRITTimer(*(_QWORD *)(UserSessionState + 50224), a1, (__int64)HideAutorunCursor, 1);
  *(_QWORD *)(W32GetUserSessionState(v5) + 50224) = v4;
  return UserSessionSwitchLeaveCrit(v7, v6);
}
