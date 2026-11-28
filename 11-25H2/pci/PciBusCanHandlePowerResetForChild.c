/*
 * XREFs of PciBusCanHandlePowerResetForChild @ 0x140054020
 * Callers:
 *     PciBusAttemptPowerResetChildDevice @ 0x140053D7C (PciBusAttemptPowerResetChildDevice.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x140060720 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusCanHandlePowerResetForChild(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  bool result; // al

  v1 = *(_QWORD *)(a1 + 144);
  result = 0;
  if ( v1 )
  {
    v2 = *(_QWORD *)(v1 + 1008);
    if ( v2 )
    {
      if ( ((*(_DWORD *)(v1 + 932) - 4) & 0xFFFFFFFD) == 0 )
      {
        v3 = *(_QWORD *)(v2 + 2440);
        if ( v3 )
        {
          if ( *(_BYTE *)(v3 + 441) )
            return 1;
        }
      }
    }
  }
  return result;
}
