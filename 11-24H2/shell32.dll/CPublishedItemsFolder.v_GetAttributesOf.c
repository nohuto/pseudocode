/*
 * XREFs of ?v_GetAttributesOf@CPublishedItemsFolder@@EEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPublishedItemsFolder::v_GetAttributesOf(
        LPCITEMIDLIST *this,
        unsigned int a2,
        ITEMIDLIST **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  unsigned int v6; // edi
  unsigned int v11; // r8d
  ITEMIDLIST *v12; // rdx
  unsigned int v13; // [rsp+20h] [rbp-38h] BYREF

  v4 = *a4;
  result = 0LL;
  v6 = 0;
  if ( a2 )
  {
    while ( (int)result >= 0 )
    {
      v11 = *a4;
      v12 = *a3;
      v13 = 0;
      result = CPublishedItemsFolder::_GetAttributes(this - 6, v12, v11, &v13);
      if ( (int)result >= 0 )
      {
        v4 &= v13;
      }
      ++v6;
      ++a3;
      if ( v6 >= a2 )
      {
        if ( (int)result < 0 )
        {
          return result;
        }
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    *a4 = v4;
  }
  return result;
}
