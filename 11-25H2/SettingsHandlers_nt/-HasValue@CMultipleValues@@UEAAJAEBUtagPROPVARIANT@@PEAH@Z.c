/*
 * XREFs of ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180286100
 * Callers:
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180283E10 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x180286BD0 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x180288C8C (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x18028D3E0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CMultipleValues::HasValue(struct _DSA **this, const struct tagPROPVARIANT *a2, int *a3)
{
  int v6; // ebx
  int v7; // edi
  struct _DSA *v8; // rcx
  int v9; // eax
  const PROPVARIANT *ItemPtr; // rax

  v6 = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  if ( v6 >= 0 )
  {
    v6 = 1;
    v7 = 0;
    do
    {
      v8 = this[7];
      if ( v8 )
      {
        v9 = *(_DWORD *)v8;
      }
      else
      {
        v9 = 0;
        v8 = 0LL;
      }
      if ( v7 >= v9 )
        break;
      ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(v8, v7);
      if ( !PropVariantCompareEx(a2, ItemPtr, PVCU_DEFAULT, 4) )
      {
        v6 = 0;
        if ( a3 )
        {
          *a3 = v7;
          return (unsigned int)v6;
        }
      }
      ++v7;
    }
    while ( v6 == 1 );
  }
  return (unsigned int)v6;
}
