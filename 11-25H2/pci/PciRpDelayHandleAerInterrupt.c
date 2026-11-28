/*
 * XREFs of PciRpDelayHandleAerInterrupt @ 0x140033884
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x14001A370 (ExpressRootPortAerInterruptRoutine.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 *     ExpressRootPortEnableAerInterrupt @ 0x1400192D8 (ExpressRootPortEnableAerInterrupt.c)
 */

char __fastcall PciRpDelayHandleAerInterrupt(__int64 a1, _OWORD *a2)
{
  _OWORD *v2; // rdi
  char result; // al
  unsigned int *v5; // rdx
  int v6; // r9d
  int v7; // edx

  v2 = a2;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2464), 0, 0) & 4) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 880LL),
        (_DWORD)a2,
        2,
        13,
        (__int64)&WPP_b33c2efaf440327b8cdecb918f1069dd_Traceguids,
        *(_DWORD *)(**(_QWORD **)(a1 + 8) + 292LL));
    }
    return 0;
  }
  v5 = *(unsigned int **)(a1 + 8);
  v6 = *(unsigned __int16 *)(a1 + 82);
  *(_DWORD *)(a1 + 2704) = 0;
  PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 104LL), v5[2], a1 + 2704, v6 + 44, 4u);
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 2752), 1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 880LL),
        v7,
        2,
        14,
        (__int64)&WPP_b33c2efaf440327b8cdecb918f1069dd_Traceguids,
        *(_DWORD *)(**(_QWORD **)(a1 + 8) + 292LL));
    }
    ExpressRootPortEnableAerInterrupt(a1);
    return 0;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 2464), 4u);
  result = 1;
  *(_OWORD *)(a1 + 2760) = *v2;
  *(_OWORD *)(a1 + 2776) = v2[1];
  *(_OWORD *)(a1 + 2792) = v2[2];
  *(_OWORD *)(a1 + 2808) = v2[3];
  *(_OWORD *)(a1 + 2824) = v2[4];
  *(_OWORD *)(a1 + 2840) = v2[5];
  *(_OWORD *)(a1 + 2856) = v2[6];
  *(_OWORD *)(a1 + 2872) = v2[7];
  return result;
}
