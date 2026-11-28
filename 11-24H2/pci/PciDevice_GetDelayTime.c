/*
 * XREFs of PciDevice_GetDelayTime @ 0x140004AD8
 * Callers:
 *     PciDevice_Delay @ 0x140004A78 (PciDevice_Delay.c)
 *     PciBridgeInterface_GetDelayTime @ 0x140004AC0 (PciBridgeInterface_GetDelayTime.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140053D7C (PciBusAttemptPowerResetChildDevice.c)
 *     ExpressPcWaitForRootPort @ 0x140061E00 (ExpressPcWaitForRootPort.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevice_GetDelayTime(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rcx

  if ( a2 <= 0xA )
  {
    if ( a2 == 8 )
    {
      if ( (*(_BYTE *)(a1 + 2264) & 2) != 0 )
      {
        v3 = (unsigned int)(1000 * *(_DWORD *)(a1 + 2276));
LABEL_5:
        *a3 = v3;
        return 0LL;
      }
    }
    else if ( a2 == 9 )
    {
      if ( (*(_BYTE *)(a1 + 2264) & 8) != 0 )
      {
        v3 = (unsigned int)(1000 * *(_DWORD *)(a1 + 2284));
        goto LABEL_5;
      }
    }
    else if ( a2 == 10 && (*(_BYTE *)(a1 + 2264) & 0x10) != 0 )
    {
      v3 = (unsigned int)(1000 * *(_DWORD *)(a1 + 2288));
      goto LABEL_5;
    }
    v3 = *(int *)(a1 + 4LL * (int)a2 + 1784);
    goto LABEL_5;
  }
  return 3221225485LL;
}
