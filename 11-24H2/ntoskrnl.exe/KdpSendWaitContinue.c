/*
 * XREFs of KdpSendWaitContinue
 * Callers:
 *     KdpReportCommandStringStateChange
 *     KdpReportExceptionStateChange
 *     KdpReportLoadSymbolsStateChange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalReturnToFirmware
 *     KdExitDebugger
 *     KdpCheckLowMemory
 *     KdpFillMemory
 *     KdpGetBusData
 *     KdpGetContextEx
 *     KdpGetContextOrig
 *     KdpGetStateChange
 *     KdpGetVersion
 *     KdpNotSupported
 *     KdpQueryMemory
 *     KdpReadControlSpace
 *     KdpReadIoSpace
 *     KdpReadIoSpaceExtended
 *     KdpReadMachineSpecificRegister
 *     KdpReadPhysicalMemory
 *     KdpReadPhysicalMemoryLong
 *     KdpReadVirtualMemory
 *     KdpRestoreBreakpoint
 *     KdpRestoreBreakPointEx
 *     KdpSearchMemory
 *     KdpSetBusData
 *     KdpSetContext
 *     KdpSetContextEx
 *     KdpWriteBreakpoint
 *     KdpWriteBreakPointEx
 *     KdpWriteControlSpace
 *     KdpWriteCustomBreakpoint
 *     KdpWriteIoSpace
 *     KdpWriteIoSpaceExtended
 *     KdpWriteMachineSpecificRegister
 *     KdpWritePhysicalMemory
 *     KdpWriteVirtualMemory
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KeSwitchFrozenProcessor
 */

__int64 __fastcall KdpSendWaitContinue(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  int v7; // eax
  unsigned __int64 v8; // r8
  __int64 result; // rax
  char *v10[2]; // [rsp+30h] [rbp-39h] BYREF
  int v11; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-21h] BYREF
  __int128 v13; // [rsp+58h] [rbp-11h] BYREF
  __int128 v14; // [rsp+68h] [rbp-1h]
  __int128 v15; // [rsp+78h] [rbp+Fh]
  __int64 v16; // [rsp+88h] [rbp+1Fh]

  v11 = 0;
  v16 = 0LL;
  v10[0] = (char *)805306368;
  KdpContextSent = 0;
  v12[0] = 3670016LL;
  v12[1] = &v13;
  v10[1] = KdpMessageBuffer;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    KdSendPacket(7LL, a2, a3, (__int64)&KdDebuggerNotPresent + 4);
    if ( (_BYTE)KdDebuggerNotPresent )
    {
      return 1LL;
    }
    while ( 1 )
    {
      if ( (_DWORD)KeNumberProcessors_0 == 1 )
      {
        KeQueryPerformanceCounter(0LL);
      }
      v7 = KdReceivePacket(2LL, (__int64)v12, (__int64)v10, (__int64)&v11, (__int64)&KdDebuggerNotPresent + 4);
      if ( v7 == 2 )
      {
        break;
      }
      if ( v7 != 1 )
      {
        switch ( (int)v13 )
        {
          case 12592:
            KdpReadVirtualMemory((__int64)&v13, (__int64)v10, v8);
            continue;
          case 12593:
            KdpWriteVirtualMemory((__int64)&v13, (unsigned __int16 *)v10);
            continue;
          case 12594:
            KdpGetContextOrig((__int64)&v13, (__int64)v10, (__int64)a4);
            continue;
          case 12595:
            KdpSetContext((__int64)&v13, (unsigned __int16 *)v10, a4);
            continue;
          case 12596:
            KdpWriteBreakpoint((__int64)&v13);
            continue;
          case 12597:
            KdpRestoreBreakpoint((__int64)&v13);
            continue;
          case 12598:
            if ( (int)v14 >= 0 )
            {
              return 1LL;
            }
            goto LABEL_35;
          case 12599:
            KdpReadControlSpace((__int64)&v13, (__int64)v10, v8);
            continue;
          case 12600:
            KdpWriteControlSpace((__int64)&v13, (unsigned __int16 *)v10, v8);
            continue;
          case 12601:
            KdpReadIoSpace((__int64)&v13);
            continue;
          case 12602:
            KdpWriteIoSpace((__int64)&v13);
            continue;
          case 12603:
            KiResumeForReboot = 1;
            KdExitDebugger(0LL);
            guard_dispatch_icall_no_overrides(0LL);
            HalReturnToFirmware(3);
          case 12604:
            if ( (int)v14 < 0 )
            {
              goto LABEL_35;
            }
            KdpGetStateChange((__int64)&v13, (__int64)a4);
            return 1LL;
          case 12605:
            KdpReadPhysicalMemory((__int64)&v13, (__int64)v10, v8, (__int64)&KdDebuggerNotPresent + 4);
            continue;
          case 12606:
            KdpWritePhysicalMemory((__int64)&v13, (__int64)v10);
            continue;
          case 12608:
          case 12609:
          case 12610:
          case 12634:
            continue;
          case 12612:
            KdpReadIoSpaceExtended((__int64)&v13);
            continue;
          case 12613:
            KdpWriteIoSpaceExtended((__int64)&v13);
            continue;
          case 12614:
            KdpGetVersion((__int64)&v13);
            continue;
          case 12615:
            if ( !(unsigned int)KdpWriteBreakPointEx(&v13, v10) )
            {
              continue;
            }
LABEL_35:
            result = 0LL;
            break;
          case 12616:
            KdpRestoreBreakPointEx((__int64)&v13, v10);
            continue;
          case 12617:
            KdExitDebugger(0LL);
            KeBugCheckEx(0xE2u, 0LL, 0LL, 0LL, 0LL);
          case 12624:
            return KeSwitchFrozenProcessor(WORD3(v13));
          case 12625:
            KdpNotSupported((__int64)&v13);
            continue;
          case 12626:
            KdpReadMachineSpecificRegister((__int64)&v13);
            continue;
          case 12627:
            KdpWriteMachineSpecificRegister(&v13, 0x140000000LL, v8);
            continue;
          case 12630:
            KdpSearchMemory((__int64)&v13, (__int64)v10);
            continue;
          case 12631:
            KdpGetBusData(&v13, (__int64)v10, v8);
            continue;
          case 12632:
            KdpSetBusData(&v13, (__int64)v10, v8);
            continue;
          case 12633:
            KdpCheckLowMemory((__int64)&v13);
            continue;
          case 12635:
            KdpFillMemory((__int64)&v13, (__int64)v10);
            continue;
          case 12636:
            KdpQueryMemory((__int64)&v13);
            continue;
          case 12639:
            KdpGetContextEx(&v13, (unsigned __int16 *)v10, (__int64)a4);
            continue;
          case 12640:
            KdpSetContextEx((__int64)&v13, (__int64)v10, a4);
            continue;
          case 12641:
            KdpWriteCustomBreakpoint((__int64)&v13);
            continue;
          case 12642:
            KdpReadPhysicalMemoryLong((__int64)&v13, v10, v8);
            continue;
          default:
            LOWORD(v10[0]) = 0;
            DWORD2(v13) = -1073741823;
            KdSendPacket(2LL, (__int64)v12, (__int64)v10, (__int64)&KdDebuggerNotPresent + 4);
            continue;
        }
        return result;
      }
    }
  }
}
