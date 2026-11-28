/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18011A557
 * Callers:
 *     IsQueryWin32SubsystemHostPresent @ 0x18011393C (IsQueryWin32SubsystemHostPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x18011458C (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x18011472C (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     IsComCtl32Present @ 0x1801176C4 (IsComCtl32Present.c)
 *     IsGetColorFromPreferencePresent @ 0x180117944 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x180117A38 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x180117C40 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x18011ABB4 (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x18011AC08 (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x18011AD0C (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
