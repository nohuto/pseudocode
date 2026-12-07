/*
 * XREFs of ?GetDescription@CTTFProps@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z
 */

__int64 __fastcall CTTFProps::GetDescription(CTTFProps *this, unsigned __int16 **a2)
{
  return CTTFProps::_GetNameFromTable(this, 10LL, a2);
}
