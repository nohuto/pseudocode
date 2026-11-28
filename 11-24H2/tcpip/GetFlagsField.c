/*
 * XREFs of GetFlagsField @ 0x1400E1CD0
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400E0F60 (IndicateAleSuccessAudit.c)
 *     AleCacheAcceptBypass @ 0x1400E19F0 (AleCacheAcceptBypass.c)
 *     BuildEnumConditions @ 0x1400E1CF0 (BuildEnumConditions.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFlagsField(__int16 a1)
{
  __int64 result; // rax

  if ( a1 == 1 )
    return 6LL;
  switch ( a1 )
  {
    case 0:
    case 2:
    case 3:
    case 4:
    case 6:
    case 20:
    case 22:
    case 40:
    case 42:
    case 68:
    case 69:
      return 6LL;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 64:
    case 65:
    case 66:
    case 67:
    case 85:
    case 86:
      result = 9LL;
      break;
    case 16:
    case 18:
    case 24:
    case 26:
    case 32:
    case 34:
      result = 10LL;
      break;
    case 28:
    case 30:
      result = 18LL;
      break;
    case 36:
    case 38:
    case 70:
    case 71:
      result = 8LL;
      break;
    case 44:
    case 46:
    case 83:
    case 84:
      result = 11LL;
      break;
    case 48:
    case 50:
    case 74:
    case 75:
      result = 12LL;
      break;
    case 52:
    case 54:
    case 76:
    case 77:
      result = 15LL;
      break;
    case 62:
    case 63:
      result = 7LL;
      break;
    default:
      result = 0xFFFFFFFFLL;
      break;
  }
  return result;
}
