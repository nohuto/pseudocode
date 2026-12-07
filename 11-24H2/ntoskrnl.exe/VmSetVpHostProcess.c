/*
 * XREFs of VmSetVpHostProcess
 * Callers:
 *     <none>
 * Callees:
 *     PsSetVmProcessorHostProcess
 */

signed __int32 __fastcall VmSetVpHostProcess(_QWORD *a1)
{
  return PsSetVmProcessorHostProcess(a1);
}
