/*
 * XREFs of ?ppfeGetPFEFromUFI@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 * Callers:
 *     ?GreGetBaseUFIBits@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAUFONTFILEVIEW@@@Z
 *     ?GreGetUFIPathname@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAKPEAGK1KPEAH1PEAX31@Z
 * Callees:
 *     ?ppfeGetPFEFromUFIInternal@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 */

struct PFE *__fastcall ppfeGetPFEFromUFI(struct _UNIVERSAL_FONT_ID *a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  struct PFE *result; // rax

  v4 = a3;
  if ( !a2 )
  {
    return ppfeGetPFEFromUFIInternal(a1, 0LL, v4, a4);
  }
  result = ppfeGetPFEFromUFIInternal(a1, 1LL, a3, a4);
  if ( !result )
  {
    return ppfeGetPFEFromUFIInternal(a1, 0LL, v4, a4);
  }
  return result;
}
