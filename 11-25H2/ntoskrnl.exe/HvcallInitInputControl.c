/*
 * XREFs of HvcallInitInputControl
 * Callers:
 *     HvlGetMicrocodeLatency
 *     HvlpCreateRootVirtualProcessor
 *     HvlpDynamicUpdateMicrocode
 *     HvlpLpCpuid
 * Callees:
 *     <none>
 */

__int64 __fastcall HvcallInitInputControl(int a1, _QWORD *a2)
{
  __int64 result; // rax

  result = a1;
  *a2 = a1;
  return result;
}
