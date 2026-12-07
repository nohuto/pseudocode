/*
 * XREFs of PnpTraceStartDevice
 * Callers:
 *     PnpDeviceCompletionRoutine
 *     PnpStartDeviceNode
 * Callees:
 *     PnpDiagnosticTraceDeviceOperation
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall PnpTraceStartDevice(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  void *v7; // rdx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1;
  LOBYTE(a1) = 0;
  v5 = 0LL;
  if ( a3 )
  {
    v7 = *(void **)(a3 + 24);
    v5 = a3 + 56;
    OutHeaders = 0LL;
    RtlImageNtHeaderEx(1u, v7, 0LL, &OutHeaders);
    LOWORD(a1) = OutHeaders->OptionalHeader.MinorImageVersion;
  }
  PnpDiagnosticTraceDeviceOperation(&KMPnPEvt_DeviceStart_Stop, (unsigned __int16 *)(v3 + 40), a2, v5, a1);
  return 0LL;
}
