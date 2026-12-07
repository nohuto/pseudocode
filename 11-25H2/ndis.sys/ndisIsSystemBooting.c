/*
 * XREFs of ?ndisIsSystemBooting@@YAEXZ
 * Callers:
 *     ?ndisInitialBindCompleted@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     <none>
 */

bool ndisIsSystemBooting(void)
{
  return !ndisBootFinishedTime.QuadPart
      || *(_QWORD *)&SharedUserData.SystemTime.LowPart - ndisBootFinishedTime.QuadPart < 600000000;
}
