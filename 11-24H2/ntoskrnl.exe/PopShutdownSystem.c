/*
 * XREFs of PopShutdownSystem
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     DbgUnLoadImageSymbols
 *     HalReturnToFirmware
 *     HvlConfigureMemoryZeroingOnReset
 *     KeBugCheckEx
 *     PopInvokeSystemStateHandler
 *     PopNotifyShutdownListener
 *     PopSetMemoryOverwriteRequestAction
 *     VslNotifyShutdown
 */

void __fastcall __noreturn PopShutdownSystem(int a1)
{
  int v2; // ebx
  int v3; // ebx

  PopNotifyShutdownListener();
  VslNotifyShutdown(0);
  if ( HvlHypervisorConnected )
  {
    HvlConfigureMemoryZeroingOnReset(0);
  }
  PopSetMemoryOverwriteRequestAction();
  DbgUnLoadImageSymbols(0LL, -1LL, 0LL);
  if ( (PopSimulate & 0x800) == 0 || ((a1 - 4) & 0xFFFFFFFD) != 0 )
  {
    v2 = a1 - 4;
    if ( !v2 )
    {
      if ( PopShutdownPowerOffPolicy )
      {
        qword_140F0D2A8 = (__int64)PopShutdownHandler;
      }
      goto LABEL_12;
    }
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
      {
LABEL_13:
        HalReturnToFirmware(3);
      }
LABEL_12:
      PopInvokeSystemStateHandler(4, 0LL);
      HalReturnToFirmware(1);
    }
  }
  PopInvokeSystemStateHandler(5, 0LL);
  goto LABEL_13;
}
