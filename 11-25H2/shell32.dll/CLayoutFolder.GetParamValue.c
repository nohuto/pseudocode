/*
 * XREFs of ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ
 *     INamedPropertyStore_GetString
 */

__int64 __fastcall CLayoutFolder::GetParamValue(CLayoutFolder *this, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore((LPCITEMIDLIST *)this - 10);
  if ( (int)result >= 0 )
  {
    return INamedPropertyStore_GetString(*((struct INamedPropertyStore **)this + 348), (__int64)a2, a3);
  }
  return result;
}
