/*
 * XREFs of USBPORT_Wait @ 0x180027FF8
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x1800095E8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_InitializeDevice @ 0x18000A790 (USBPORT_InitializeDevice.c)
 *     MPf_SuspendController @ 0x180022620 (MPf_SuspendController.c)
 *     USBPORTSVC_Wait @ 0x180029400 (USBPORTSVC_Wait.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x180037CDC (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_UserRawResetPort @ 0x180040C48 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserSendOnePacket @ 0x180041134 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     USBPORT_HighResWait @ 0x180021B34 (USBPORT_HighResWait.c)
 */

void __fastcall USBPORT_Wait(__int64 a1, unsigned int a2)
{
  LARGE_INTEGER v3; // rax
  __int64 v4; // r8
  LARGE_INTEGER v5; // rbx
  LARGE_INTEGER v6; // rax
  __int64 v7; // rax
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    PerformanceFrequency.QuadPart = 0LL;
    if ( !USBPORT_HighResWait(a2) )
    {
      v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v4 = a2;
      v5.QuadPart = v3.QuadPart + PerformanceFrequency.QuadPart * a2 / 1000;
      v6.QuadPart = -10000 * v4;
      while ( 1 )
      {
        Interval = v6;
        KeDelayExecutionThread(0, 0, &Interval);
        v8 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( v8.QuadPart > v5.QuadPart )
          break;
        PerformanceFrequency.QuadPart /= 1000LL;
        v7 = (v5.QuadPart - v8.QuadPart) / PerformanceFrequency.QuadPart;
        if ( v7 )
          v6.QuadPart = -10000 * v7;
        else
          v6.QuadPart = -10000LL;
      }
    }
  }
}
