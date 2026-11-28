/*
 * XREFs of PathIsValidCharW @ 0x1800B7B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsValidCharW(unsigned __int16 a1, __int16 a2)
{
  __int64 result; // rax
  unsigned int v3; // edx

  switch ( a1 )
  {
    case ' ':
      result = (unsigned __int8)a2 & 0x80;
      break;
    case '"':
      result = a2 & 0x200;
      break;
    case '*':
      result = a2 & 2;
      break;
    case ',':
      result = a2 & 0x40;
      break;
    case '.':
      result = a2 & 4;
      break;
    case '/':
    case '<':
    case '>':
    case '|':
      result = 0LL;
      break;
    case ':':
      result = a2 & 0x10;
      break;
    case ';':
      result = a2 & 0x20;
      break;
    case '?':
      result = a2 & 1;
      break;
    case '\\':
      result = a2 & 8;
      break;
    default:
      if ( (unsigned int)a1 - 97 <= 0x19 || (unsigned int)a1 - 65 <= 0x19 )
      {
        result = 1LL;
      }
      else
      {
        v3 = a2 & 0x100;
        if ( a1 < 0x20u )
          v3 = 0;
        result = v3;
      }
      break;
  }
  return result;
}
