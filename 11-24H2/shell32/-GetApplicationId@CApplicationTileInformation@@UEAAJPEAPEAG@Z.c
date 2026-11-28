/*
 * XREFs of ?GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1803498E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18034AF68 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 */

__int64 __fastcall CApplicationTileInformation::GetApplicationId(const WCHAR **this, char **a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  *a2 = 0LL;
  result = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  if ( (int)result >= 0 )
    return _AllocString<CTCoAllocPolicy>(v6, v5, this[6], a2);
  return result;
}
