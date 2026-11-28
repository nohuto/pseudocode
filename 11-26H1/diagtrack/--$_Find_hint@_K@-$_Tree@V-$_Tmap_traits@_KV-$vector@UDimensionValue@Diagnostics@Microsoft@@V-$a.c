/*
 * XREFs of ??$_Find_hint@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x18016DF64
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@QEAU21@AEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x1800AAD6C (--$_Emplace_hint@AEAU-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009E510 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1802F27A0 (--F-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@_.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>,0>>::_Find_hint<unsigned __int64>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 *v4; // rbp
  unsigned __int64 v8; // rsi
  __int64 *v9; // rax
  char v10; // al
  __int64 v12; // rax
  __int64 v13; // rcx
  bool v14; // zf
  __int64 **v15; // rax
  __int64 *v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-48h]
  __int64 *v18; // [rsp+70h] [rbp+8h] BYREF

  v4 = *a1;
  if ( *(_BYTE *)(a3 + 25) )
  {
    if ( !*(_BYTE *)(v4[1] + 25) )
    {
      v8 = *a4;
      if ( *(_QWORD *)(v4[2] + 32) >= *a4 )
        goto LABEL_4;
    }
    *(_QWORD *)a2 = v4[2];
    *(_BYTE *)(a2 + 16) = 0;
    goto LABEL_19;
  }
  v8 = *a4;
  if ( a3 == *v4 )
  {
    if ( v8 >= *(_QWORD *)(a3 + 32) )
      goto LABEL_4;
    *(_QWORD *)a2 = a3;
    *(_QWORD *)(a2 + 8) = 1LL;
    *(_BYTE *)(a2 + 16) = 0;
LABEL_20:
    *(_DWORD *)(a2 + 17) = 0;
    *(_WORD *)(a2 + 21) = 0;
    *(_BYTE *)(a2 + 23) = 0;
    return a2;
  }
  if ( v8 >= *(_QWORD *)(a3 + 32) )
  {
    if ( v8 <= *(_QWORD *)(a3 + 32) )
    {
      *(_QWORD *)a2 = a3;
      *(_BYTE *)(a2 + 16) = 1;
LABEL_19:
      *(_QWORD *)(a2 + 8) = 0LL;
      goto LABEL_20;
    }
    v18 = (__int64 *)a3;
    v15 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v18);
    v16 = *v15;
    if ( !*((_BYTE *)*v15 + 25) && v8 >= v16[4] )
    {
LABEL_4:
      v9 = (__int64 *)v4[1];
      v17 = (unsigned __int64)v9;
      while ( !*((_BYTE *)v9 + 25) )
      {
        *(_QWORD *)&v17 = v9;
        if ( v9[4] < v8 )
        {
          DWORD2(v17) = 0;
          v9 += 2;
        }
        else
        {
          DWORD2(v17) = 1;
          v4 = v9;
        }
        v9 = (__int64 *)*v9;
      }
      if ( *((_BYTE *)v4 + 25) || (v10 = 1, *a4 < v4[4]) )
        v10 = 0;
      if ( v10 )
      {
        *(_QWORD *)a2 = v4;
        *(_QWORD *)(a2 + 8) = 2LL;
        *(_BYTE *)(a2 + 16) = 1;
      }
      else
      {
        *(_BYTE *)(a2 + 16) = 0;
        *(_OWORD *)a2 = v17;
      }
      goto LABEL_14;
    }
    v14 = *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) == 0;
    *(_BYTE *)(a2 + 16) = 0;
    if ( !v14 )
    {
      *(_QWORD *)a2 = a3;
      goto LABEL_28;
    }
    *(_QWORD *)a2 = v16;
LABEL_31:
    *(_QWORD *)(a2 + 8) = 1LL;
    goto LABEL_14;
  }
  v18 = (__int64 *)a3;
  v12 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>,std::_Iterator_base0>::operator--(&v18);
  v13 = *(_QWORD *)v12;
  if ( *(_QWORD *)(*(_QWORD *)v12 + 32LL) >= v8 )
    goto LABEL_4;
  v14 = *(_BYTE *)(*(_QWORD *)(v13 + 16) + 25LL) == 0;
  *(_BYTE *)(a2 + 16) = 0;
  if ( v14 )
  {
    *(_QWORD *)a2 = a3;
    goto LABEL_31;
  }
  *(_QWORD *)a2 = v13;
LABEL_28:
  *(_QWORD *)(a2 + 8) = 0LL;
LABEL_14:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}
