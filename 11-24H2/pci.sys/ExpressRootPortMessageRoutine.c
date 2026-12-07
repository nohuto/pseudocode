/*
 * XREFs of ExpressRootPortMessageRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeHotPlugInterruptRoutine
 *     ExpressBridgePcInterruptRoutine
 *     ExpressRootPortAckPmeEvent
 *     ExpressRootPortDisablePmeInterrupt
 *     memset
 *     PciClearAerRootErrorStatus
 *     PciReadSlotConfig
 *     PciRpDelayHandleAerInterrupt
 *     PciRpRcecPreProcessAerInterrupt
 *     PciRpRcecReportAerEventsToWhea
 *     WPP_RECORDER_SF_
 */

char __fastcall ExpressRootPortMessageRoutine(__int64 a1, __int64 a2)
{
  char v3; // bl
  char v4; // r15
  char v5; // r12
  __int64 v6; // rax
  char v7; // r14
  char v8; // si
  char v9; // al
  char v11; // [rsp+40h] [rbp-69h] BYREF
  char v12; // [rsp+41h] [rbp-68h] BYREF
  char v13; // [rsp+42h] [rbp-67h] BYREF
  char v14; // [rsp+43h] [rbp-66h] BYREF
  unsigned __int8 v15[4]; // [rsp+44h] [rbp-65h] BYREF
  unsigned __int8 v16[8]; // [rsp+48h] [rbp-61h] BYREF
  _OWORD v17[8]; // [rsp+50h] [rbp-59h] BYREF

  v3 = 0;
  v14 = 0;
  v13 = 0;
  ExpressBridgePcInterruptRoutine(a2, &v14, &v13);
  memset(v17, 0, sizeof(v17));
  v4 = 0;
  v5 = 0;
  if ( *(_WORD *)(a2 + 82)
    && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 136LL) + 72LL) & 8) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 8) != 0)
    && PciRpRcecPreProcessAerInterrupt(
         *(_QWORD *)(**(_QWORD **)(a2 + 8) + 104LL),
         *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
         1,
         a2,
         *(_WORD *)(a2 + 82),
         0LL,
         (unsigned __int8 *)v17) )
  {
    v5 = 1;
    *(_QWORD *)(a2 + 2704) = *((_QWORD *)&v17[1] + 1);
    *(_DWORD *)(a2 + 2712) = v17[2];
    if ( !*((_QWORD *)&v17[3] + 1) || !BYTE8(v17[2]) || DWORD1(v17[2]) || LOBYTE(v17[7]) )
    {
      goto LABEL_5;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(**(_QWORD **)(a2 + 8) + 880LL),
        4u,
        2u,
        0xCu,
        (LPGUID)&WPP_a990f44d8c1a36851d9205a44700f292_Traceguids);
    }
    v4 = PciRpDelayHandleAerInterrupt(a2, v17);
    if ( !v4 )
    {
LABEL_5:
      PciRpRcecReportAerEventsToWhea((__int64)v17, 0);
    }
    PciClearAerRootErrorStatus(
      *(_QWORD *)(**(_QWORD **)(a2 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
      *(_WORD *)(a2 + 82),
      (unsigned __int8 *)(a2 + 2708));
  }
  v6 = *(_QWORD *)(a2 + 8);
  v7 = 0;
  *(_WORD *)v15 = 0;
  *(_DWORD *)v16 = 0;
  if ( ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 136LL) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 4) != 0)
    && *(_QWORD *)(a2 + 2696) - *(_QWORD *)(a2 + 2688) < 0x20uLL )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a2 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
      v15,
      *(unsigned __int8 *)(*(_QWORD *)(a2 + 8) + 929LL) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a2 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
      v16,
      *(unsigned __int8 *)(*(_QWORD *)(a2 + 8) + 929LL) + 32,
      4u);
    if ( (v15[0] & 8) != 0 && (*(_DWORD *)v16 & 0x10000) != 0 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 2464), 0, 0) & 1) == 0 )
      {
        v7 = 1;
        *(_WORD *)(a2 + 2LL * (*(_DWORD *)(a2 + 2696) & 0x1F) + 2624) = *(_WORD *)v16;
        _InterlockedIncrement64((volatile signed __int64 *)(a2 + 2696));
        _InterlockedOr((volatile signed __int32 *)(a2 + 2464), 1u);
        ExpressRootPortDisablePmeInterrupt(a2);
      }
      ExpressRootPortAckPmeEvent(a2);
    }
  }
  v8 = 0;
  v11 = 0;
  v9 = 0;
  v12 = 0;
  if ( *(_BYTE *)(a2 + 2432) )
  {
    ExpressBridgeHotPlugInterruptRoutine(
      a2,
      *(_QWORD *)(a2 + 2440),
      (volatile signed __int32 *)(a2 + 2464),
      &v11,
      (__int64)&v12);
    v9 = v12;
    v8 = v11;
  }
  if ( v7 || v9 || v4 || v13 )
  {
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 264LL) + 200LL), 0LL, (PVOID)a2);
    if ( v7 )
    {
      return 1;
    }
  }
  if ( v8 || v5 || v14 )
  {
    return 1;
  }
  return v3;
}
