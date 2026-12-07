/*
 * XREFs of StorPortAdapterDirectedPowerDown
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqtq_EtwWriteTransfer
 *     RaidAdapterSendPoFxPowerRequiredToMiniport
 *     RaidIsAdapterControlSupported
 *     StorPortAdapterDirectedPowerDownRequestD3
 */

void __fastcall StorPortAdapterDirectedPowerDown(_DWORD *Context, __int64 a2, __int64 a3)
{
  int v4; // [rsp+20h] [rbp-28h]

  if ( StorEtwLoggingEnabled && (byte_140176522 & 0x10) != 0 )
  {
    v4 = Context[14];
    McTemplateK0pqtq_EtwWriteTransfer(
      (__int64)Context,
      &EventAdapterDirectedPowerDownStart,
      a3,
      **((_QWORD **)Context + 620),
      v4);
  }
  *(_DWORD *)(*((_QWORD *)Context + 620) + 20LL) &= ~2u;
  if ( RaidIsAdapterControlSupported((__int64)(Context + 94), 7) )
  {
    RaidAdapterSendPoFxPowerRequiredToMiniport((__int64)Context, 0);
  }
  StorPortAdapterDirectedPowerDownRequestD3((char *)Context);
}
