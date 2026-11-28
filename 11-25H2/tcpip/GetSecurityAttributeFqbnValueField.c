/*
 * XREFs of GetSecurityAttributeFqbnValueField @ 0x1400F4470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSecurityAttributeFqbnValueField(__int16 a1)
{
  if ( a1 != 36 )
  {
    switch ( a1 )
    {
      case '&':
        return 14LL;
      case '(':
      case '*':
      case 'B':
      case 'C':
      case 'U':
      case 'V':
        return 12LL;
      case ',':
      case '.':
        return 33LL;
      case '0':
      case '2':
        return 34LL;
      case '4':
      case '6':
        return 18LL;
      case '>':
      case '?':
        return 9LL;
      case '@':
      case 'A':
        return 11LL;
      case 'D':
      case 'E':
        return 8LL;
      case 'S':
      case 'T':
        return 3LL;
      default:
        __fastfail(0x25u);
    }
  }
  return 14LL;
}
