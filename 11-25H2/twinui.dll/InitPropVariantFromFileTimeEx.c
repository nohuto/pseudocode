/*
 * XREFs of InitPropVariantFromFileTimeEx
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z
 * Callees:
 *     _ConvertTimeHelper
 */

__int64 __fastcall InitPropVariantFromFileTimeEx(const FILETIME *a1, __int16 a2, __int16 a3, PROPVARIANT *a4)
{
  __int64 result; // rax

  if ( (unsigned __int8)a3 == 1 )
  {
    result = ConvertTimeHelper(a1, a2 & 0xFF00 | 1u, (__int64)&a4->hVal.QuadPart, a3 & 0xFF00 | 1u);
    if ( (int)result >= 0 )
    {
      a4->vt = 64;
    }
  }
  else if ( (unsigned __int8)a3 == 3 )
  {
    result = ConvertTimeHelper(a1, a2 & 0xFF00 | 1u, (__int64)&a4->hVal.QuadPart, a3 & 0xFF00 | 3u);
    if ( (int)result >= 0 )
    {
      a4->vt = 7;
    }
  }
  else
  {
    return 2147942487LL;
  }
  return result;
}
