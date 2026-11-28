/*
 * XREFs of GetLocalPortField @ 0x1400E2120
 * Callers:
 *     IndicateDropAudit @ 0x14001B650 (IndicateDropAudit.c)
 *     IndicateAleSuccessAudit @ 0x1400E0F60 (IndicateAleSuccessAudit.c)
 *     BuildEnumConditions @ 0x1400E1CF0 (BuildEnumConditions.c)
 *     IndicateVetoAudit @ 0x14015D2A8 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocalPortField(__int16 a1)
{
  if ( a1 != 36 )
  {
    switch ( a1 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
      case 8:
      case 9:
      case 10:
      case 11:
      case 32:
      case 34:
        return 0xFFFFFFFFLL;
      case 12:
      case 13:
      case 14:
      case 15:
      case 16:
      case 18:
      case 24:
      case 26:
      case 38:
      case 40:
      case 42:
      case 44:
      case 46:
      case 48:
      case 50:
      case 52:
      case 54:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 85:
      case 86:
        return 4LL;
      case 20:
      case 22:
      case 74:
      case 75:
      case 76:
      case 77:
        return 3LL;
      case 28:
      case 30:
        return 5LL;
      case 70:
      case 71:
        return 2LL;
      case 83:
      case 84:
        return 6LL;
      default:
        __fastfail(0x25u);
    }
  }
  return 4LL;
}
