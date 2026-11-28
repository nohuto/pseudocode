/*
 * XREFs of ExpressRootPortAerInterruptRoutine @ 0x14001A370
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x14001A140 (ExpressRootPortInterruptRoutine.c)
 *     ExpressBridgeSimulateAerInterrupt @ 0x14002D310 (ExpressBridgeSimulateAerInterrupt.c)
 * Callees:
 *     PciRpRcecReportAerEventsToWhea @ 0x14000750C (PciRpRcecReportAerEventsToWhea.c)
 *     PciRpRcecPreProcessAerInterrupt @ 0x1400076A4 (PciRpRcecPreProcessAerInterrupt.c)
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     PciClearAerRootErrorStatus @ 0x140020EA8 (PciClearAerRootErrorStatus.c)
 *     PciRpDelayHandleAerInterrupt @ 0x140033884 (PciRpDelayHandleAerInterrupt.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 */

char __fastcall ExpressRootPortAerInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  char result; // al
  int v7; // edx
  unsigned int v8; // eax
  char v9; // al
  _QWORD v10[16]; // [rsp+40h] [rbp-A8h] BYREF

  result = (unsigned __int8)memset(v10, 0, sizeof(v10));
  *a3 = 0;
  *a2 = 0;
  if ( *(_WORD *)(a1 + 82) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0
      || (result = TestOscOverride, (TestOscOverride & 8) != 0) )
    {
      result = PciRpRcecPreProcessAerInterrupt(
                 *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
                 *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                 1,
                 a1,
                 *(_WORD *)(a1 + 82),
                 0LL,
                 (unsigned __int8 *)v10);
      if ( result )
      {
        v8 = v10[3];
        *a2 = 1;
        *(_QWORD *)(a1 + 2704) = __PAIR64__(HIDWORD(v10[3]), v8);
        *(_DWORD *)(a1 + 2712) = v10[4];
        if ( !v10[7] || !LOBYTE(v10[5]) || HIDWORD(v10[4]) || LOBYTE(v10[14]) )
          goto LABEL_14;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LOBYTE(v7) = 4;
          WPP_RECORDER_SF_(
            *(_QWORD *)(**(_QWORD **)(a1 + 8) + 880LL),
            v7,
            2,
            12,
            (__int64)&WPP_a990f44d8c1a36851d9205a44700f292_Traceguids);
        }
        v9 = PciRpDelayHandleAerInterrupt(a1, v10);
        *a3 = v9;
        if ( !v9 )
LABEL_14:
          PciRpRcecReportAerEventsToWhea((__int64)v10, 0);
        return PciClearAerRootErrorStatus(
                 *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
                 *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
                 *(unsigned __int16 *)(a1 + 82),
                 a1 + 2708);
      }
    }
  }
  return result;
}
