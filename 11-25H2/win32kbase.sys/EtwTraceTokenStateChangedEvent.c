/*
 * XREFs of EtwTraceTokenStateChangedEvent
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqxqttxxt_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceTokenStateChangedEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  NTSTATUS result; // eax
  int v11; // [rsp+20h] [rbp-58h]
  int v12; // [rsp+28h] [rbp-50h]

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    v12 = a3;
    v11 = a2;
    return McTemplateK0pqqxqttxxt_EtwWriteTransfer(a1, a2, a3, a1, v11, v12, a4, a5, a6, a7, a8, a9, a10);
  }
  return result;
}
