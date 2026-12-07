/*
 * XREFs of LongLongToLong
 * Callers:
 *     ?ConvertCoordinatesWithRoundingNoBounding@@YAHJJJJJPEAJ@Z
 *     ?GetAdjustedHimetricLong@@YAHJJJPEAJ@Z
 *     rimConvertCoordinatesWithRounding
 * Callees:
 *     <none>
 */

HRESULT __stdcall LongLongToLong(LONGLONG llOperand, LONG *plResult)
{
  if ( (unsigned __int64)(llOperand + 0x80000000LL) <= 0xFFFFFFFF )
  {
    *plResult = llOperand;
    return 0;
  }
  else
  {
    *plResult = -1;
    return -2147024362;
  }
}
