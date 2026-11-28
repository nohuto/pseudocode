/*
 * XREFs of ?GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18017E6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18017E74C (-_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

__int64 __fastcall CBitBucket::GetAttributesOf(
        CBitBucket *this,
        int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  const struct _ITEMID_CHILD **v5; // r10
  CBitBucket *v6; // r8
  unsigned int v7; // r9d
  bool v8; // zf
  unsigned int v9; // eax

  v5 = a3;
  v6 = this;
  v7 = -2147467259;
  if ( a2 && (a2 != 1 || v5 && *v5 && !(unsigned int)ILIsEmpty(*v5)) )
  {
    v8 = (*a4 & 0x75412062) == 0;
    *a4 &= 0x75412062u;
    if ( v8 )
    {
      return 0;
    }
    else
    {
      v9 = CBitBucket::_AttributesFromIDList((CBitBucket *)((char *)v6 - 8), *v5, a4);
      *a4 &= 0x74412062u;
      return v9;
    }
  }
  return v7;
}
