/*
 * XREFs of KiRequestTimer2Expiration
 * Callers:
 *     KeSetTimer2
 *     KiAdjustTimer2DueTimes
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiSendSoftwareInterrupt
 *     KiSetDpcRequestFlag
 */

__int64 KiRequestTimer2Expiration()
{
  int v0; // edi
  __int64 v1; // rbx
  __int64 result; // rax
  bool v3; // al
  __int64 v4; // r8
  int v5; // edx
  bool v6; // r9
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+24h] [rbp-24h]

  v0 = KiClockTimerOwner;
  v1 = *((_QWORD *)&KiProcessorBlock + (unsigned int)KiClockTimerOwner);
  result = KiSetDpcRequestFlag((unsigned __int16 *)(v1 + 14524), 8);
  if ( (result & 0xA9) == 0 )
  {
    result = (__int64)KeGetCurrentPrcb();
    if ( result == v1 )
    {
      if ( *(_BYTE *)(v1 + 32) )
      {
        *(_BYTE *)(v1 + 6) = 1;
      }
      else
      {
        v8 = 0LL;
        if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
        {
          v3 = HalpDisableInterrupts();
          v5 = *(_DWORD *)(v4 + 168);
          v6 = v3;
          *(_DWORD *)(v4 + 168) = v5 | 4;
          if ( !v5 )
          {
            __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
          }
          if ( v6 )
          {
            _enable();
          }
        }
        v7 = 5;
        return HalpInterruptSendIpi(&v7, 0x2Fu);
      }
    }
    else
    {
      return KiSendSoftwareInterrupt(v0, 2);
    }
  }
  return result;
}
