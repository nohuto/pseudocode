/*
 * XREFs of SafeDisableMDEV
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     UpdateGraphicsDeviceList
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     DrvDisableMDEV
 */

__int64 __fastcall SafeDisableMDEV(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v2 = a1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 44468) )
  {
    return 1LL;
  }
  UserSessionState = W32GetUserSessionState(v4, v3);
  if ( !(unsigned int)DrvDisableMDEV(*(HDEV **)(*(_QWORD *)(UserSessionState + 44480) + 16LL), 1, v2) )
  {
    return 0LL;
  }
  _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v7, v6) + 44468), 1);
  return 1LL;
}
