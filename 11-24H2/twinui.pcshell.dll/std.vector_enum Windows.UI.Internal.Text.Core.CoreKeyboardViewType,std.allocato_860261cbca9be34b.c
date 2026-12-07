/*
 * XREFs of ??$_Emplace_reallocate@AEBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@AEAAPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@QEAW4234567@AEBW4234567@@Z
 * Callers:
 *     ?AddOrUpdateViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAAIII@Z
 *     ?ContainsOfficeSKU@SelectionData@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@QEBA_NW4CollectionOfficeSKU@2345@@Z
 *     ?Copy@SelectionData@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@AEAAXAEBU12345@@Z
 *     ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 *     ?ParseOfficeSKUAttributeValue@SelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@AEAAJPEBGAEAUSelectionData@2345@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     memmove_0
 */

char *__fastcall std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
        __int64 a1,
        _BYTE *a2,
        _DWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  char *v13; // rax
  char *v14; // rsi
  char *v15; // r14
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  void *v18; // rcx
  size_t v19; // r8
  char *result; // rax
  void *v21; // [rsp+58h] [rbp+10h]

  v6 = (__int64)&a2[-*(_QWORD *)a1] >> 2;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  v8 = 0x3FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  v11 = v10 >> 1;
  if ( v10 <= 0x3FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<4>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v21 = v13;
  try
  {
    v15 = &v13[4 * v6];
    *(_DWORD *)v15 = *a3;
    v16 = *(_BYTE **)(a1 + 8);
    v17 = *(_BYTE **)a1;
    v18 = v13;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v13, v17, (size_t)&a2[-*(_QWORD *)a1]);
      v18 = v15 + 4;
      v19 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    if ( *(_QWORD *)a1 )
    {
      std::_Deallocate<16,0>(
        *(void **)a1,
        (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL));
    }
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[4 * v9];
    *(_QWORD *)(a1 + 16) = &v14[4 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(4 * v8));
    throw;
  }
  return result;
}
