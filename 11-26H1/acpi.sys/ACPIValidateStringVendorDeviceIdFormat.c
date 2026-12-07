/*
 * XREFs of ACPIValidateStringVendorDeviceIdFormat
 * Callers:
 *     ACPIBusIrpQueryCompatibleId
 *     ACPIBusIrpQueryDeviceId
 *     ACPIBusIrpQueryHardwareId
 * Callees:
 *     <none>
 */

char __fastcall ACPIValidateStringVendorDeviceIdFormat(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int16 v4; // r8
  unsigned __int16 i; // dx
  char v6; // cl
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rcx

  v3 = a1;
  if ( a2 - 7 > 1 )
  {
    return 0;
  }
  v4 = (a2 != 7) + 3;
  for ( i = 0; i < v4; ++i )
  {
    v6 = *(_BYTE *)(v3 + i);
    if ( (unsigned __int8)(v6 - 97) > 0x19u )
    {
      LOBYTE(a1) = v6 - 48;
      if ( (unsigned __int8)a1 > 0x2Au )
      {
        return 0;
      }
      v7 = 0x7FFFFFE03FFLL;
      if ( !_bittest64(&v7, a1) )
      {
        return 0;
      }
    }
  }
  while ( 1 )
  {
    v8 = i;
    if ( i >= a2 )
    {
      break;
    }
    LOBYTE(v8) = *(_BYTE *)(v3 + i) - 48;
    if ( (unsigned __int8)v8 > 0x36u )
    {
      return 0;
    }
    v9 = 0x7E0000007E03FFLL;
    if ( !_bittest64(&v9, v8) )
    {
      return 0;
    }
    ++i;
  }
  return 1;
}
