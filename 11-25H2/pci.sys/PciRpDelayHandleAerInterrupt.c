/*
 * XREFs of PciRpDelayHandleAerInterrupt
 * Callers:
 *     ExpressRootPortAerInterruptRoutine
 *     ExpressRootPortMessageRoutine
 * Callees:
 *     ExpressRootPortEnableAerInterrupt
 *     PciWriteSlotConfig
 *     WPP_RECORDER_SF_d
 */

char __fastcall PciRpDelayHandleAerInterrupt(__int64 a1, _OWORD *a2)
{
  char result; // al
  unsigned int *v5; // rdx
  int v6; // r9d

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2464), 0, 0) & 4) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 880LL),
        2u,
        2u,
        0xDu,
        (LPGUID)&WPP_b33c2efaf440327b8cdecb918f1069dd_Traceguids,
        *(_DWORD *)(**(_QWORD **)(a1 + 8) + 292LL));
    }
    return 0;
  }
  v5 = *(unsigned int **)(a1 + 8);
  v6 = *(unsigned __int16 *)(a1 + 82);
  *(_DWORD *)(a1 + 2704) = 0;
  PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 104LL), v5[2], (unsigned __int8 *)(a1 + 2704), v6 + 44, 4u);
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 2752), 1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 880LL),
        2u,
        2u,
        0xEu,
        (LPGUID)&WPP_b33c2efaf440327b8cdecb918f1069dd_Traceguids,
        *(_DWORD *)(**(_QWORD **)(a1 + 8) + 292LL));
    }
    ExpressRootPortEnableAerInterrupt(a1);
    return 0;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 2464), 4u);
  result = 1;
  *(_OWORD *)(a1 + 2760) = *a2;
  *(_OWORD *)(a1 + 2776) = a2[1];
  *(_OWORD *)(a1 + 2792) = a2[2];
  *(_OWORD *)(a1 + 2808) = a2[3];
  *(_OWORD *)(a1 + 2824) = a2[4];
  *(_OWORD *)(a1 + 2840) = a2[5];
  *(_OWORD *)(a1 + 2856) = a2[6];
  *(_OWORD *)(a1 + 2872) = a2[7];
  return result;
}
