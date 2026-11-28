/*
 * XREFs of WfpLruCleanupDpc @ 0x14006DAB0
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

BOOLEAN __fastcall WfpLruCleanupDpc(unsigned __int16 a1, unsigned int a2)
{
  unsigned __int64 v2; // r14
  unsigned __int64 v3; // rbx
  char StateEvent; // bp
  char v5; // si
  char v6; // di
  LONG v7; // eax

  v2 = a2;
  v3 = a1;
  if ( (byte_1402339CA & 8) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v5 = KeReadStateEvent(LowMemoryEvent);
    v6 = KeReadStateEvent(HighNonPagedPoolEvent);
    v7 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&DPC_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v7,
      v6,
      v5,
      StateEvent);
  }
  return KeInsertQueueDpc(&LruCleanupDpc, (PVOID)v3, (PVOID)v2);
}
