/*
 * XREFs of ?_ValidateCIDAExtent@@YAJPEBU_IDA@@_K@Z @ 0x180272194
 * Callers:
 *     ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800E8D9C (-SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x1801B2804 (IDListContainerIsConsistent.c)
 */

__int64 __fastcall _ValidateCIDAExtent(const struct _IDA *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  UINT cidl; // edi
  int v5; // esi
  UINT *i; // r14

  v2 = -1;
  if ( a2 > 0xFFFFFFFF || (v2 = a2, (unsigned int)a2 >= 4) )
  {
    cidl = a1->cidl;
    if ( a1->cidl < 0x3FFFFFFE && v2 >= 4 * (unsigned __int64)(cidl + 1) + 4 )
    {
      v5 = 0;
      for ( i = a1->aoffset; *i < v2 && IDListContainerIsConsistent((LPCITEMIDLIST)((char *)a1 + *i), v2 - *i); ++i )
      {
        if ( ++v5 > cidl )
          return 0LL;
      }
    }
  }
  return 2147942413LL;
}
