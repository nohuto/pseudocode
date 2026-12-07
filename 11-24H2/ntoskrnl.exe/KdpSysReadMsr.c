/*
 * XREFs of KdpSysReadMsr
 * Callers:
 *     KdpReadMachineSpecificRegister
 *     KdSystemDebugControl
 * Callees:
 *     <none>
 */

__int64 __fastcall KdpSysReadMsr(unsigned int a1, _QWORD *a2)
{
  *a2 = __readmsr(a1);
  return 0LL;
}
