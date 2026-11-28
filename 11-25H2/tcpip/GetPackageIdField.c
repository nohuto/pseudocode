/*
 * XREFs of GetPackageIdField @ 0x1400F8C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageIdField(__int16 a1)
{
  if ( a1 != 36 )
  {
    switch ( a1 )
    {
      case '&':
        return 13LL;
      case '(':
      case '*':
      case 'B':
      case 'C':
      case 'U':
      case 'V':
        return 11LL;
      case ',':
      case '.':
        return 32LL;
      case '0':
      case '2':
        return 33LL;
      case '4':
      case '6':
        return 17LL;
      case '>':
      case '?':
        return 8LL;
      case '@':
      case 'A':
        return 10LL;
      case 'D':
      case 'E':
        return 7LL;
      case 'S':
      case 'T':
        return 2LL;
      default:
        __fastfail(0x25u);
    }
  }
  return 13LL;
}
