/*
 * XREFs of CmpProtectPool
 * Callers:
 *     HvpFreeBin
 *     sub_140BFA610
 * Callees:
 *     ExProtectPoolEx
 */

__int64 __fastcall CmpProtectPool(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  return ExProtectPoolEx(a1, a1, a2, a3);
}
