/*
 * XREFs of PpmWakeClockOwnerIfNeeded
 * Callers:
 *     PoIdle
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     KeAddProcessorAffinityEx
 *     memset_0
 *     PoAllProcessorsDeepIdle
 */

char __fastcall PpmWakeClockOwnerIfNeeded(__int64 a1, char a2)
{
  __int64 v4; // rax
  __int64 v5; // rbp
  unsigned int v6; // edi
  _DWORD v8[2]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v9[264]; // [rsp+28h] [rbp-120h] BYREF

  LOBYTE(v4) = (unsigned __int8)memset_0(v9, 0, 0x100uLL);
  v5 = *(_QWORD *)(a1 + 34880);
  v6 = KiClockTimerOwner;
  if ( !(_BYTE)KiDynamicTickDisableReason && !PpmIpiLastClockOwnerDisable && !*(_BYTE *)(a1 + 33) )
  {
    v4 = *((_QWORD *)&KiProcessorBlock + (unsigned int)KiClockTimerOwner);
    if ( *(_BYTE *)(v4 + 33) )
    {
      if ( !a2 )
      {
        LOBYTE(v4) = PoAllProcessorsDeepIdle();
        if ( (_BYTE)v4 )
        {
          v8[1] = 0;
          v8[0] = 2097153;
          memset_0(v9, 0, 0x100uLL);
          KeAddProcessorAffinityEx((unsigned __int16 *)v8, v6);
          *(_WORD *)(v5 + 56) |= 0x800u;
          LOBYTE(v4) = HalRequestIpi(0, (unsigned __int16 *)v8);
        }
      }
    }
  }
  return v4;
}
