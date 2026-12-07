/*
 * XREFs of DxgkEngNotifyDisplayChange
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxRemoteConnect
 * Callees:
 *     GreIncrementDisplaySettingsUniqueness
 *     UserNotifyDisplayChange
 */

NTSTATUS __fastcall DxgkEngNotifyDisplayChange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax

  if ( (_BYTE)a1 )
  {
    v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
    v8 = *(_QWORD *)(v5 + 1768);
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 1573520));
      DisplayScenarioJournalDisplayUniquenessIncremented();
    }
  }
  else
  {
    GreIncrementDisplaySettingsUniqueness(a1, a2, a3, a4);
  }
  return UserNotifyDisplayChange(v5, v4, v6, v7);
}
