/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18011A837
 * Callers:
 *     IsQueryWin32SubsystemHostPresent @ 0x180113C1C (IsQueryWin32SubsystemHostPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x18011486C (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x180114A0C (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     IsComCtl32Present @ 0x1801179A4 (IsComCtl32Present.c)
 *     IsGetColorFromPreferencePresent @ 0x180117C24 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x180117D18 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x180117F20 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x18011AE94 (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x18011AEE8 (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x18011AFEC (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
