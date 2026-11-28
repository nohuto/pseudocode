/*
 * XREFs of InitPropVariantFromFileTimeEx @ 0x1803747D8
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x18028670C (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x180374A14 (_ConvertTimeHelper.c)
 */

__int64 __fastcall InitPropVariantFromFileTimeEx(__int64 a1, __int16 a2, __int16 a3, _WORD *a4)
{
  __int64 result; // rax

  if ( (unsigned __int8)a3 == 1 )
  {
    result = ConvertTimeHelper(a1, a2 & 0xFF00 | 1u, a4 + 4, a3 & 0xFF00 | 1u);
    if ( (int)result >= 0 )
      *a4 = 64;
  }
  else if ( (unsigned __int8)a3 == 3 )
  {
    result = ConvertTimeHelper(a1, a2 & 0xFF00 | 1u, a4 + 4, a3 & 0xFF00 | 3u);
    if ( (int)result >= 0 )
      *a4 = 7;
  }
  else
  {
    return 2147942487LL;
  }
  return result;
}
