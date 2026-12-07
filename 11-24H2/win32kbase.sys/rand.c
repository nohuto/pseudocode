/*
 * XREFs of rand
 * Callers:
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 *     ?CollectMousePacketPerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePacketPerf@@@Z
 * Callees:
 *     <none>
 */

int __cdecl rand()
{
  dword_1402AD2D0 = 214013 * dword_1402AD2D0 + 2531011;
  return (dword_1402AD2D0 >> 16) & 0x7FFF;
}
