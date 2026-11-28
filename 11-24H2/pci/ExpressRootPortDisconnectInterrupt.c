/*
 * XREFs of ExpressRootPortDisconnectInterrupt @ 0x140061ED8
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x14005B470 (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x14005B7B0 (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressRootPortDisconnectInterrupt(__int64 a1)
{
  ULONG v2; // eax
  struct _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 2496) )
  {
    v2 = *(_DWORD *)(a1 + 2500);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = v2;
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 2552);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 2500) = 0;
    *(_QWORD *)(a1 + 2552) = 0LL;
    *(_BYTE *)(a1 + 2496) = 0;
  }
}
