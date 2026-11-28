/*
 * XREFs of ControllerResetStateEntryFunc_StartFailingRootHubRequests1 @ 0x14001FF60
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_StartFailingRootHubIO @ 0x140017EFC (RootHub_StartFailingRootHubIO.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_StartFailingRootHubRequests1(__int64 a1)
{
  RootHub_StartFailingRootHubIO(*(_QWORD *)(a1 + 344));
  return 3957588034LL;
}
