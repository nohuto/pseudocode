/*
 * XREFs of InitPropVariantFromFileTimeEx @ 0x180423548
 * Callers:
 *     ?ApplyToPropVariant@CApplyDateChange@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180421530 (-ApplyToPropVariant@CApplyDateChange@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x18018ED88 (_ConvertTimeHelper.c)
 */

__int64 __fastcall InitPropVariantFromFileTimeEx(FILETIME *a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int64 result; // rax

  if ( (unsigned __int8)a3 == 1 )
  {
    result = ConvertTimeHelper(a1, 0x201u, (FILETIME *)(a4 + 8), a3 & 0xFF00 | 1u);
    if ( (int)result >= 0 )
      *(_WORD *)a4 = 64;
  }
  else if ( (unsigned __int8)a3 == 3 )
  {
    result = ConvertTimeHelper(a1, 0x201u, (FILETIME *)(a4 + 8), a3 & 0xFF00 | 3u);
    if ( (int)result >= 0 )
      *(_WORD *)a4 = 7;
  }
  else
  {
    return 2147942487LL;
  }
  return result;
}
