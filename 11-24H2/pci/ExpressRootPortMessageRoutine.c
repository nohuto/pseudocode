/*
 * XREFs of ExpressRootPortMessageRoutine @ 0x140006AF0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgePcInterruptRoutine @ 0x140006E8C (ExpressBridgePcInterruptRoutine.c)
 *     ExpressRootPortAckPmeEvent @ 0x14000708C (ExpressRootPortAckPmeEvent.c)
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciRpRcecReportAerEventsToWhea @ 0x14000750C (PciRpRcecReportAerEventsToWhea.c)
 *     PciRpRcecPreProcessAerInterrupt @ 0x1400076A4 (PciRpRcecPreProcessAerInterrupt.c)
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x140017298 (ExpressRootPortDisablePmeInterrupt.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1400198C0 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     PciClearAerRootErrorStatus @ 0x140020EA8 (PciClearAerRootErrorStatus.c)
 *     PciRpDelayHandleAerInterrupt @ 0x140033924 (PciRpDelayHandleAerInterrupt.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     memset @ 0x140034840 (memset.c)
 */

char __fastcall ExpressRootPortMessageRoutine(__int64 a1, __int64 a2)
{
  char v3; // bl
  int v4; // r8d
  char v5; // r15
  char v6; // r12
  int v7; // edx
  __int64 v8; // rax
  char v9; // r14
  __int64 v10; // rdx
  char v11; // si
  char v12; // al
  char v14; // [rsp+40h] [rbp-69h] BYREF
  char v15; // [rsp+41h] [rbp-68h] BYREF
  char v16; // [rsp+42h] [rbp-67h] BYREF
  char v17; // [rsp+43h] [rbp-66h] BYREF
  __int16 v18; // [rsp+44h] [rbp-65h] BYREF
  int v19; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v20[16]; // [rsp+50h] [rbp-59h] BYREF

  v3 = 0;
  v17 = 0;
  v16 = 0;
  ExpressBridgePcInterruptRoutine(a2, &v17, &v16);
  memset(v20, 0, sizeof(v20));
  v5 = 0;
  v6 = 0;
  if ( *(_WORD *)(a2 + 82)
    && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 136LL) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 8) != 0) )
  {
    LOBYTE(v4) = 1;
    if ( (unsigned __int8)PciRpRcecPreProcessAerInterrupt(
                            *(_QWORD *)(**(_QWORD **)(a2 + 8) + 104LL),
                            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
                            v4,
                            a2,
                            *(_WORD *)(a2 + 82),
                            0LL,
                            v20) )
    {
      v6 = 1;
      *(_QWORD *)(a2 + 2704) = v20[3];
      *(_DWORD *)(a2 + 2712) = v20[4];
      if ( !v20[7] || !LOBYTE(v20[5]) || HIDWORD(v20[4]) || LOBYTE(v20[14]) )
        goto LABEL_5;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        LOBYTE(v7) = 4;
        WPP_RECORDER_SF_(
          *(_QWORD *)(**(_QWORD **)(a2 + 8) + 880LL),
          v7,
          2,
          12,
          (__int64)&WPP_a990f44d8c1a36851d9205a44700f292_Traceguids);
      }
      v5 = PciRpDelayHandleAerInterrupt(a2, v20);
      if ( !v5 )
LABEL_5:
        PciRpRcecReportAerEventsToWhea(v20, 0LL);
      PciClearAerRootErrorStatus(
        *(_QWORD *)(**(_QWORD **)(a2 + 8) + 104LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned __int16 *)(a2 + 82),
        a2 + 2708);
    }
  }
  v8 = *(_QWORD *)(a2 + 8);
  v9 = 0;
  v18 = 0;
  v19 = 0;
  if ( ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 136LL) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 4) != 0)
    && *(_QWORD *)(a2 + 2696) - *(_QWORD *)(a2 + 2688) < 0x20uLL )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a2 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a2 + 8) + 8LL),
      &v18,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a2 + 8) + 929LL) + 28,
      2);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a2 + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a2 + 8) + 8LL),
      &v19,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a2 + 8) + 929LL) + 32,
      4);
    if ( (v18 & 8) != 0 && (v19 & 0x10000) != 0 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 2464), 0, 0) & 1) == 0 )
      {
        v9 = 1;
        *(_WORD *)(a2 + 2LL * (*(_DWORD *)(a2 + 2696) & 0x1F) + 2624) = v19;
        _InterlockedIncrement64((volatile signed __int64 *)(a2 + 2696));
        _InterlockedOr((volatile signed __int32 *)(a2 + 2464), 1u);
        ExpressRootPortDisablePmeInterrupt(a2);
      }
      ExpressRootPortAckPmeEvent(a2, v10);
    }
  }
  v11 = 0;
  v14 = 0;
  v12 = 0;
  v15 = 0;
  if ( *(_BYTE *)(a2 + 2432) )
  {
    ExpressBridgeHotPlugInterruptRoutine(a2, *(_QWORD *)(a2 + 2440), a2 + 2464, (unsigned int)&v14, (__int64)&v15);
    v12 = v15;
    v11 = v14;
  }
  if ( v9 || v12 || v5 || v16 )
  {
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 264LL) + 200LL), 0LL, (PVOID)a2);
    if ( v9 )
      return 1;
  }
  if ( v11 || v6 || v17 )
    return 1;
  return v3;
}
