/*
 * XREFs of ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ?_Compare@CBitBucket@@AEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z
 *     ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 *     MapPropKeyToColumn
 */

__int64 __fastcall CBitBucket::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v9; // rax
  int v10; // esi
  unsigned int *v11; // r12
  CBitBucket *v12; // rcx
  unsigned __int64 DeletedSize; // rsi
  CBitBucket *v14; // rcx
  unsigned __int64 v15; // rax
  CBitBucket *v17; // r12
  __int64 result; // rax

  v4 = a2 & 0xFFFFFFFFFFFF0000uLL;
  v5 = 0;
  v9 = a2;
  if ( (unsigned __int16)a2 > 2u )
  {
    v10 = (unsigned __int16)a2 - 2;
    v11 = (unsigned int *)(this + 88);
    if ( *(_DWORD *)(this + 88) == -1 )
    {
      *v11 = MapPropKeyToColumn(this & -(__int64)(this != 8));
      CBitBucket::_MapColIndex(v12, v11);
      v9 = a2;
    }
    if ( *v11 == v10 )
    {
      DeletedSize = CBitBucket::_GetDeletedSize((CBitBucket *)this, a3);
      v15 = CBitBucket::_GetDeletedSize(v14, a4);
      if ( DeletedSize < v15 )
      {
        return 0xFFFF;
      }
      if ( DeletedSize > v15 )
      {
        return 1;
      }
      if ( (v4 & 0x80000000) == 0 )
      {
        return v5;
      }
      return (unsigned int)CBitBucket::CompareIDs(
                             (CBitBucket *)this,
                             v4,
                             (const struct _ITEMIDLIST_RELATIVE *)a3,
                             (const struct _ITEMIDLIST_RELATIVE *)a4);
    }
    else
    {
      return (unsigned int)CBitBucket::_Compare(
                             (CBitBucket *)(this - 8),
                             v9,
                             a3,
                             (const struct _ITEMIDLIST_RELATIVE *)a4);
    }
  }
  v17 = (CBitBucket *)(this - 8);
  if ( !(_WORD)a2
    || (result = CompareIDsImpl(
                   (struct IShellFolder2 *)(this & -(__int64)(this != 8)),
                   a2,
                   (const struct _ITEMIDLIST_RELATIVE *)a3,
                   (const struct _ITEMIDLIST_RELATIVE *)a4),
        !(_DWORD)result)
    && (v4 & 0x80000000) != 0 )
  {
    v5 = CBitBucket::_Compare(v17, v4, a3, (const struct _ITEMIDLIST_RELATIVE *)a4);
    if ( !v5 || (v4 & 0x10000000) != 0 )
    {
      return v5;
    }
    return (unsigned int)CompareIDsImpl(
                           (struct IShellFolder2 *)(this & -(__int64)(v17 != 0LL)),
                           0LL,
                           (const struct _ITEMIDLIST_RELATIVE *)a3,
                           (const struct _ITEMIDLIST_RELATIVE *)a4);
  }
  return result;
}
