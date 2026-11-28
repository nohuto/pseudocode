/*
 * XREFs of ExpressBridgeTriggerLinkRetrain @ 0x140008098
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x140007FC4 (ExpressBridgeRetrainLink.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     ExpressBridgeWaitOnLinkRetrain @ 0x14001FA40 (ExpressBridgeWaitOnLinkRetrain.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1400228F4 (ExpressBridgeStallForLinkRetrain.c)
 */

__int64 __fastcall ExpressBridgeTriggerLinkRetrain(__int64 a1)
{
  int v2; // edx
  __int16 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  if ( (unsigned __int8)ExpressBridgeWaitOnLinkRetrain() )
  {
    if ( _bittest64((const signed __int64 *)(**(_QWORD **)(a1 + 8) + 736LL), 0x29u) )
      ExpressBridgeStallForLinkRetrain(a1);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v4,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2u);
    v4 |= 0x20u;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (__int64)&v4,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
      2u);
    if ( _bittest64((const signed __int64 *)(**(_QWORD **)(a1 + 8) + 736LL), 0x29u) )
      ExpressBridgeStallForLinkRetrain(a1);
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v2) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 880LL),
        v2,
        6,
        12,
        (__int64)&WPP_5cd807578d823673317a991e2eefda58_Traceguids,
        a1);
    }
    return 3221225473LL;
  }
}
