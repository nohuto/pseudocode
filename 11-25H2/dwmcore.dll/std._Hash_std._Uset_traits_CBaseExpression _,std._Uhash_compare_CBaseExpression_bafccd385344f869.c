/*
 * XREFs of ??$emplace@AEAPEAVCBaseExpression@@@?$_Hash@V?$_Uset_traits@PEAVCBaseExpression@@V?$_Uhash_compare@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@@std@@V?$allocator@PEAVCBaseExpression@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCBaseExpression@@@std@@@std@@@std@@_N@1@AEAPEAVCBaseExpression@@@Z
 * Callers:
 *     ?SuspendAnimations@CExpressionManager@@QEAAXI_N0@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@W4ShaderLinkingArgument@@UNode@CShaderLinkingGraphBuilder@@V?$_Uhash_compare@W4ShaderLinkingArgument@@U?$hash@W4ShaderLinkingArgument@@@std@@U?$equal_to@W4ShaderLinkingArgument@@@3@@std@@V?$allocator@U?$pair@$$CBW4ShaderLinkingArgument@@UNode@CShaderLinkingGraphBuilder@@@std@@@5@$0A@@std@@@std@@IEBA_NXZ
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@PEAVCBaseExpression@@V?$_Uhash_compare@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@@std@@V?$allocator@PEAVCBaseExpression@@@3@$0A@@std@@@std@@IEAAXXZ
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::emplace<CBaseExpression * &>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v5; // rcx
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rbp
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // r8
  __int64 v19; // rdx
  _QWORD *v20; // rax
  _QWORD *v21; // [rsp+20h] [rbp-28h]

  v5 = 0LL;
  v7 = 0xCBF29CE484222325uLL;
  do
  {
    v8 = *((unsigned __int8 *)a3 + v5++);
    v7 = 0x100000001B3LL * (v8 ^ v7);
  }
  while ( v5 < 8 );
  v9 = a1[3];
  v10 = (_QWORD *)a1[1];
  v11 = *(_QWORD **)(v9 + 16 * (v7 & a1[6]) + 8);
  if ( v11 == v10 )
  {
    v11 = (_QWORD *)a1[1];
    goto LABEL_11;
  }
  while ( 1 )
  {
    if ( *a3 == v11[2] )
    {
      v10 = (_QWORD *)*v11;
      v12 = v11;
      v11 = (_QWORD *)*v11;
      goto LABEL_8;
    }
    if ( v11 == *(_QWORD **)(v9 + 16 * (v7 & a1[6])) )
    {
      break;
    }
    v11 = (_QWORD *)v11[1];
  }
  v10 = v11;
  v12 = 0LL;
LABEL_8:
  if ( !v12 )
  {
LABEL_11:
    if ( a1[2] == 0xAAAAAAAAAAAAAAALL )
    {
      std::_Xlength_error((__int64)"unordered_map/set too long");
    }
    v13 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
    v13[2] = *a3;
    if ( std::_Hash<std::_Umap_traits<enum ShaderLinkingArgument,CShaderLinkingGraphBuilder::Node,std::_Uhash_compare<enum ShaderLinkingArgument,std::hash<enum ShaderLinkingArgument>,std::equal_to<enum ShaderLinkingArgument>>,std::allocator<std::pair<enum ShaderLinkingArgument const,CShaderLinkingGraphBuilder::Node>>,0>>::_Check_rehash_required_1((__int64)a1) )
    {
      std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::_Rehash_for_1(a1);
      v19 = a1[3];
      v11 = (_QWORD *)a1[1];
      v20 = *(_QWORD **)(v19 + 16 * (v7 & a1[6]) + 8);
      if ( v20 == v11 )
      {
LABEL_28:
        v21 = v11;
      }
      else
      {
        while ( 1 )
        {
          v11 = v20;
          if ( v13[2] == v20[2] )
          {
            v11 = (_QWORD *)*v20;
            goto LABEL_28;
          }
          if ( v20 == *(_QWORD **)(v19 + 16 * (v7 & a1[6])) )
          {
            break;
          }
          v20 = (_QWORD *)v20[1];
        }
        v21 = v20;
      }
      v10 = v21;
    }
    v14 = (_QWORD *)v11[1];
    ++a1[2];
    *v13 = v10;
    v13[1] = v14;
    *v14 = v13;
    v11[1] = v13;
    v15 = a1[3];
    v16 = 2 * (v7 & a1[6]);
    v17 = *(_QWORD **)(v15 + 16 * (v7 & a1[6]));
    if ( v17 == (_QWORD *)a1[1] )
    {
      *(_QWORD *)(v15 + 16 * (v7 & a1[6])) = v13;
    }
    else
    {
      if ( v17 == v10 )
      {
        *(_QWORD *)(v15 + 16 * (v7 & a1[6])) = v13;
LABEL_18:
        *(_QWORD *)a2 = v13;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_QWORD **)(v15 + 16 * (v7 & a1[6]) + 8) != v14 )
      {
        goto LABEL_18;
      }
    }
    *(_QWORD *)(v15 + 8 * v16 + 8) = v13;
    goto LABEL_18;
  }
  *(_QWORD *)a2 = v12;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
