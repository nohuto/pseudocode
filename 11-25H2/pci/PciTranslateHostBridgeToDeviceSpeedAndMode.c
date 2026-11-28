/*
 * XREFs of PciTranslateHostBridgeToDeviceSpeedAndMode @ 0x14001DDF4
 * Callers:
 *     PciGetCurrentDeviceSpeedAndMode @ 0x14007FBF4 (PciGetCurrentDeviceSpeedAndMode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciTranslateHostBridgeToDeviceSpeedAndMode(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 > 7 )
  {
    switch ( a2 )
    {
      case 8u:
        a2 = 9;
        goto LABEL_28;
      case 9u:
        a2 = 10;
        goto LABEL_28;
      case 0xAu:
        a2 = 11;
        goto LABEL_28;
      case 0xBu:
        a2 = 13;
        goto LABEL_28;
      case 0xCu:
        a2 = 14;
        goto LABEL_28;
      case 0xDu:
        a2 = 15;
        goto LABEL_28;
    }
  }
  else
  {
    if ( a2 == 7 )
      goto LABEL_11;
    if ( !a2 )
    {
      a2 = 0;
      goto LABEL_28;
    }
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
        goto LABEL_10;
      if ( a2 == 3 )
      {
LABEL_9:
        a2 = 2;
LABEL_28:
        *a3 = a2;
        return v3;
      }
      if ( a2 != 4 )
      {
        if ( a2 != 5 )
          goto LABEL_9;
LABEL_10:
        a2 = 1;
        goto LABEL_28;
      }
LABEL_11:
      a2 = 3;
      goto LABEL_28;
    }
    a2 = *(_BYTE *)(a1 + 58) == 0;
  }
  if ( a2 <= 0xF )
    goto LABEL_28;
  return (unsigned int)-1073741823;
}
