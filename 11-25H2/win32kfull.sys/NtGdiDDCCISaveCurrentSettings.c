/*
 * XREFs of NtGdiDDCCISaveCurrentSettings
 * Callers:
 *     <none>
 * Callees:
 *     ?DdcciSaveCurrentSettings@CMonitorAPI@@QEAAJPEAX@Z
 */

__int64 __fastcall NtGdiDDCCISaveCurrentSettings(void *a1)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  return CMonitorAPI::DdcciSaveCurrentSettings(*(CMonitorAPI **)(*(_QWORD *)(SessionState + 96) + 128LL), a1);
}
