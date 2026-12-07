/*
 * XREFs of ExpressRootPortAerInterruptRoutine
 * Callers:
 *     ExpressBridgeSimulateAerInterrupt
 *     ExpressRootPortInterruptRoutine
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciClearAerRootErrorStatus
 *     PciRpDelayHandleAerInterrupt
 *     PciRpRcecPreProcessAerInterrupt
 *     PciRpRcecReportAerEventsToWhea
 *     WPP_RECORDER_SF_
 */

void __fastcall ExpressRootPortAerInterruptRoutine(__int64 a1, _BYTE *a2, char *a3)
{
  unsigned int v6; // eax
  char v7; // al
  _OWORD v8[8]; // [rsp+40h] [rbp-A8h] BYREF

  memset(v8, 0, sizeof(v8));
  *a3 = 0;
  *a2 = 0;
  if ( *(_WORD *)(a1 + 82)
    && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 8) != 0)
    && PciRpRcecPreProcessAerInterrupt(
         *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
         *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
         1,
         a1,
         *(_WORD *)(a1 + 82),
         0LL,
         (unsigned __int8 *)v8) )
  {
    v6 = DWORD2(v8[1]);
    *a2 = 1;
    *(_QWORD *)(a1 + 2704) = __PAIR64__(HIDWORD(v8[1]), v6);
    *(_DWORD *)(a1 + 2712) = v8[2];
    if ( !*((_QWORD *)&v8[3] + 1) || !BYTE8(v8[2]) || DWORD1(v8[2]) || LOBYTE(v8[7]) )
    {
      goto LABEL_14;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 880LL),
        4u,
        2u,
        0xCu,
        (LPGUID)&WPP_a990f44d8c1a36851d9205a44700f292_Traceguids);
    }
    v7 = PciRpDelayHandleAerInterrupt(a1, v8);
    *a3 = v7;
    if ( !v7 )
    {
LABEL_14:
      PciRpRcecReportAerEventsToWhea((__int64)v8, 0);
    }
    PciClearAerRootErrorStatus(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      *(_WORD *)(a1 + 82),
      (unsigned __int8 *)(a1 + 2708));
  }
}
