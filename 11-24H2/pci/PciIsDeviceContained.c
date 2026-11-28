/*
 * XREFs of PciIsDeviceContained @ 0x14000F2C0
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsDeviceContained(__int64 a1)
{
  __int64 i; // rax

  if ( a1 )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x31u) )
      return 1;
    for ( i = *(_QWORD *)(a1 + 144); i; i = *(_QWORD *)(i + 104) )
    {
      if ( _bittest64((const signed __int64 *)(i + 736), 0x26u) )
        return 1;
    }
  }
  return 0;
}
