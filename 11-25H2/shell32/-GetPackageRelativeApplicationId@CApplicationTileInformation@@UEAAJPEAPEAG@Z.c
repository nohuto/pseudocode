/*
 * XREFs of ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x180351220
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1803524F8 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180589DCC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::GetPackageRelativeApplicationId(
        const unsigned __int16 **this,
        unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  if ( (int)result >= 0 )
    return ParseAppUserModelId(this[6], 0LL, a2);
  return result;
}
