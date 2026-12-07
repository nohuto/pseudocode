/*
 * XREFs of EtwpDisablePerProcessTracing
 * Callers:
 *     EtwpDisableTraceProviders
 *     EtwpEnableDisableUMGL
 * Callees:
 *     PsEnumProcesses
 */

__int64 *__fastcall EtwpDisablePerProcessTracing(int a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+3Ch] [rbp+14h]

  v3 = 0;
  v2 = a1;
  return PsEnumProcesses((__int64 (__fastcall *)(_QWORD *, __int64))EtwpUpdateProcessTracingCallback, (__int64)&v2);
}
