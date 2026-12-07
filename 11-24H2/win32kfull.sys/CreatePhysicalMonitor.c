/*
 * XREFs of ?CreatePhysicalMonitor@@YAJAEAU_LUID@@KPEAPEAX@Z
 * Callers:
 *     CreatePhysicalMonitorWrap
 *     NtGdiGetPhysicalMonitorFromTarget
 * Callees:
 *     ?CreatePhysicalMonitor@CMonitorAPI@@QEAAJAEAU_LUID@@KPEAPEAX@Z
 */

__int64 __fastcall CreatePhysicalMonitor(struct _LUID *a1, unsigned int a2, void **a3)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState((_DWORD)a1, a2);
  return CMonitorAPI::CreatePhysicalMonitor(*(CMonitorAPI **)(*(_QWORD *)(SessionState + 96) + 128LL), a1, a2, a3);
}
