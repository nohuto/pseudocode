/*
 * XREFs of CmpValueEnumStackStartFromKeyNodeStack
 * Callers:
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetValueCountForKeyNodeStack
 *     CmpValueEnumStackStartFromKcbStack
 * Callees:
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpValueEnumStackEntryInitialize
 *     CmpValueEnumStackEntryStart
 *     CmpValueEnumStackGetEntryAtLayerHeight
 *     ExAllocatePool2
 */

__int64 __fastcall CmpValueEnumStackStartFromKeyNodeStack(__int64 a1, __int16 *a2)
{
  unsigned int v2; // ebx
  __int16 v5; // di
  __int16 v6; // dx
  __int64 *EntryAtLayerHeight; // rax
  __int64 *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rdx
  ULONG_PTR v11; // rcx
  __int64 v12; // r9
  PVOID Pool2; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8

  v2 = 0;
  if ( *a2 >= 2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * (__int16)(*a2 - 1), '07MC');
    *(_QWORD *)(a1 + 80) = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v15 = 0LL;
    do
    {
      CmpValueEnumStackEntryInitialize((_OWORD *)(v15 + *(_QWORD *)(a1 + 80)));
      v15 = v16 + 32;
    }
    while ( v17 != 1 );
  }
  v5 = *a2;
  for ( *(_WORD *)(a1 + 12) = *a2; v5 >= 0; --v5 )
  {
    CmpValueEnumStackGetEntryAtLayerHeight(a1, v5);
    EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a2, v6);
    v8 = EntryAtLayerHeight;
    v9 = EntryAtLayerHeight[2];
    if ( v9 )
    {
      if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*EntryAtLayerHeight, v9) == 1 )
      {
        break;
      }
      CmpValueEnumStackEntryStart(v12, v11, v10);
      if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*v8, v8[2]) )
      {
        break;
      }
    }
  }
  return v2;
}
