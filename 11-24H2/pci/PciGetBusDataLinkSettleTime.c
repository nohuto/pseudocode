/*
 * XREFs of PciGetBusDataLinkSettleTime @ 0x14000788C
 * Callers:
 *     PciBusWaitForDataLinkSettle @ 0x1400069BC (PciBusWaitForDataLinkSettle.c)
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x140002FC4 (WPP_RECORDER_SF_Dd.c)
 *     RtlULongLongMult @ 0x140013A44 (RtlULongLongMult.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

void __fastcall PciGetBusDataLinkSettleTime(__int64 a1, ULONGLONG *a2)
{
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  ULONGLONG pullResult; // [rsp+58h] [rbp+10h] BYREF

  pullResult = 0LL;
  v6 = 0LL;
  *a2 = 150000LL;
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 1008) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, ULONGLONG *))(v4 + 1016))(*(_QWORD *)(v4 + 1040), 1LL, a2);
      (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 144) + 1080LL))(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1040LL),
        &v6);
      if ( (*(_BYTE *)v6 & 4) != 0 && RtlULongLongMult(*(unsigned int *)(v6 + 16), 0x3E8uLL, &pullResult) >= 0 )
      {
        *a2 = pullResult;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_Dd(*(_QWORD *)(a1 + 880), 4u, 6u, 0x2Au, v5);
      }
    }
  }
}
