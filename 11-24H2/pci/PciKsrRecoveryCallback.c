/*
 * XREFs of PciKsrRecoveryCallback @ 0x14002E718
 * Callers:
 *     PciKsrRecoveryPrepared @ 0x14002E764 (PciKsrRecoveryPrepared.c)
 * Callees:
 *     PciPowerDownDeviceByPolicy @ 0x14000A690 (PciPowerDownDeviceByPolicy.c)
 *     PciKsrSaveDeviceData @ 0x14002E804 (PciKsrSaveDeviceData.c)
 */

__int64 __fastcall PciKsrRecoveryCallback(__int64 a1)
{
  __int64 i; // rbx
  __int64 result; // rax

  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    result = PciKsrSaveDeviceData(i);
    if ( *(_DWORD *)(i + 1368) == 1 )
      result = PciPowerDownDeviceByPolicy(i, 4u, 5, 0LL);
  }
  return result;
}
