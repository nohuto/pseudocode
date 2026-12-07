/*
 * XREFs of DxgkEngNotifyDisplayChange
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxRemoteConnect
 * Callees:
 *     GreIncrementDisplaySettingsUniqueness
 *     UserNotifyDisplayChange
 */

NTSTATUS __fastcall DxgkEngNotifyDisplayChange(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rax

  if ( (_BYTE)a1 )
  {
    v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
    v5 = *(_QWORD *)(v2 + 1768);
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 1573520));
      DisplayScenarioJournalDisplayUniquenessIncremented();
    }
  }
  else
  {
    GreIncrementDisplaySettingsUniqueness(a1);
  }
  return UserNotifyDisplayChange(v2, v1, v3, v4);
}
