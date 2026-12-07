/*
 * XREFs of NtGdiDDCCISaveCurrentSettings
 * Callers:
 *     <none>
 * Callees:
 *     ?DdcciSaveCurrentSettings@CMonitorAPI@@QEAAJPEAX@Z
 */

__int64 __fastcall NtGdiDDCCISaveCurrentSettings(void *a1, int a2)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState((_DWORD)a1, a2);
  return CMonitorAPI::DdcciSaveCurrentSettings(*(CMonitorAPI **)(*(_QWORD *)(SessionState + 96) + 128LL), a1);
}
