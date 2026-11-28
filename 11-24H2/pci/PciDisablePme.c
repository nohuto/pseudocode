/*
 * XREFs of PciDisablePme @ 0x140005E20
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x140005CC0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1400081C0 (PciDevice_WakeTriggered.c)
 *     PciPowerUpDeviceTimerCallback @ 0x14000D080 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_Dq @ 0x140003990 (WPP_RECORDER_SF_Dq.c)
 *     PciAdjustPmeEnable @ 0x14000412C (PciAdjustPmeEnable.c)
 *     ExpressRootPortAckPmeEvent @ 0x14000708C (ExpressRootPortAckPmeEvent.c)
 */

char __fastcall PciDisablePme(__int64 a1)
{
  _UNKNOWN **v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx

  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1688), 0xFFFFFFFFFFFFDFFFuLL);
  if ( (*(_DWORD *)(a1 + 1688) & 0x800LL) != 0 )
  {
    PciAdjustPmeEnable(a1, 0, 0);
    v2 = *(_UNKNOWN ***)(a1 + 144);
    if ( *((_DWORD *)v2 + 72) == 3 )
    {
      if ( (*((_DWORD *)v2[17] + 18) & 4) != 0
        || (PciSystemWideHackFlags & 0x80u) != 0
        || (LOBYTE(v2) = TestOscOverride, (TestOscOverride & 4) != 0) )
      {
        v2 = *(_UNKNOWN ***)(a1 + 144);
        v3 = v2[18];
        if ( v3 )
        {
          v4 = v3[126];
          v5 = (unsigned int)(*(_DWORD *)v4 - 4);
          if ( *(_DWORD *)v4 != 4 )
          {
            v5 = (unsigned int)(*(_DWORD *)v4 - 5);
            if ( *(_DWORD *)v4 == 5 )
            {
              v4 = *(_QWORD *)(v4 + 2360);
            }
            else
            {
              if ( *(_DWORD *)v4 != 6 )
                return (char)v2;
              v4 = *(_QWORD *)(v4 + 2544);
            }
          }
          if ( v4 )
            LOBYTE(v2) = ExpressRootPortAckPmeEvent(v4, v5);
        }
      }
    }
  }
  else
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = PciSkipWppTracing;
      if ( !PciSkipWppTracing )
        LOBYTE(v2) = WPP_RECORDER_SF_Dq(
                       *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
                       4u,
                       6u,
                       0x2Du,
                       (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
                       *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
                       a1);
    }
  }
  return (char)v2;
}
