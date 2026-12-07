/*
 * XREFs of EnablePTPDevices
 * Callers:
 *     NtUserEnableTouchPad
 * Callees:
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     AccessPTPEnabledStatus
 *     EtwTraceTouchPadEnabledStatusChangeStart
 *     EtwTraceTouchPadEnabledStatusChangeStop
 *     RIMDeliverConfigRequest
 *     UpdateInputSettingWnfState
 */

_BOOL8 __fastcall EnablePTPDevices(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 i; // rdi
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  BOOL v15; // ebx
  __int64 v16; // rdx

  v1 = a1;
  EtwTraceTouchPadEnabledStatusChangeStart(a1);
  v4 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v3, v2) + 17896) + 1232LL);
  W32AcquirePushLockSharedEx(v4, 0);
  for ( i = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 17896) + 1240LL); i; i = *(_QWORD *)(i + 56) )
  {
    if ( *(_DWORD *)(i + 48) == 3 && (v8 = *(_QWORD *)(i + 464), *(_WORD *)(v8 + 42) == 13) && *(_WORD *)(v8 + 40) == 14 )
    {
      RIMDeliverConfigRequest((struct RIMDEV *)i, v8, 87, v1 != 0);
    }
    else if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 )
    {
      v9 = *(_QWORD *)(i + 480);
      if ( *(_DWORD *)(v9 + 24) == 7 )
      {
        *(_DWORD *)(v9 + 368) = (v1 << 11) ^ (*(_DWORD *)(v9 + 368) ^ (v1 << 11)) & 0xFFFFF7FF;
      }
    }
  }
  ExReleasePushLockSharedEx(v4, 0);
  KeLeaveCriticalRegion();
  *(_DWORD *)(W32GetUserSessionState(v11, v10) + 320) = v1;
  v15 = AccessPTPEnabledStatus(v1, 0, 0LL, v12);
  if ( v15 )
  {
    PTPTelemetry::PTPConfigUpdateEx(0LL, v13);
    UpdateInputSettingWnfState(175LL, v16);
  }
  EtwTraceTouchPadEnabledStatusChangeStop(v14);
  return v15;
}
