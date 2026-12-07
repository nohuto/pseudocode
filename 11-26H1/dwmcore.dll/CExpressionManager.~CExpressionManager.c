/*
 * XREFs of ??1CExpressionManager@@EEAA@XZ
 * Callers:
 *     ??_ECExpressionManager@@EEAAPEAXI@Z
 * Callees:
 *     ??0?$unordered_set@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@V?$allocator@PEAVCBaseExpression@@@3@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Umap_traits@PEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@V?$_Uhash_compare@PEAVCChannelContext@@U?$hash@PEAVCChannelContext@@@std@@U?$equal_to@PEAVCChannelContext@@@3@@std@@V?$allocator@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@4@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Umap_traits@UDCOMPOSITION_PROPERTY_ID@@U1@V?$_Uhash_compare@UDCOMPOSITION_PROPERTY_ID@@U?$hash@UDCOMPOSITION_PROPERTY_ID@@@std@@U?$equal_to@UDCOMPOSITION_PROPERTY_ID@@@3@@std@@V?$allocator@U?$pair@$$CBUDCOMPOSITION_PROPERTY_ID@@U1@@std@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix@@@details@wil@@QEAA_NXZ
 *     ?Reset@?$DynArray@PEAVCBaseExpression@@$00@@QEAAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::~CExpressionManager(CExpressionManager *this)
{
  __int64 v1; // rbx
  _QWORD *v2; // r15
  int *v4; // rsi
  __int64 v5; // rcx
  __int64 *v6; // r14
  int v7; // xmm1_4
  int v8; // xmm0_4
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 **i; // rbx
  int v20; // [rsp+20h] [rbp-40h] BYREF
  __int64 *v21; // [rsp+28h] [rbp-38h]
  __int64 v22; // [rsp+30h] [rbp-30h]
  __int64 v23; // [rsp+38h] [rbp-28h]
  __int64 v24; // [rsp+40h] [rbp-20h]
  __int64 v25; // [rsp+48h] [rbp-18h]
  __int64 v26; // [rsp+50h] [rbp-10h]
  __int64 v27; // [rsp+58h] [rbp-8h]

  v1 = 0LL;
  v2 = (_QWORD *)((char *)this + 384);
  for ( *(_QWORD *)this = &CExpressionManager::`vftable';
        (unsigned int)v1 < *((_DWORD *)this + 102);
        v1 = (unsigned int)(v1 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*v2 + 8 * v1) + 16LL))(*(_QWORD *)(*v2 + 8 * v1));
  }
  DynArray<CBaseExpression *,1>::Reset((__int64)v2, 1);
  v4 = (int *)((char *)this + 560);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix>::GetImpl'::`2'::impl) )
  {
    std::unordered_set<CBaseExpression *>::unordered_set<CBaseExpression *>((__int64)&v20);
    if ( &v20 == v4 )
    {
      v6 = v21;
    }
    else
    {
      v5 = v22;
      v6 = (__int64 *)*((_QWORD *)this + 71);
      v7 = v20;
      v8 = *v4;
      *((_QWORD *)this + 71) = v21;
      v22 = *((_QWORD *)this + 72);
      v9 = *((_QWORD *)this + 73);
      *((_QWORD *)this + 72) = v5;
      v10 = v23;
      v23 = v9;
      v11 = *((_QWORD *)this + 74);
      *((_QWORD *)this + 73) = v10;
      v12 = v24;
      v24 = v11;
      v13 = *((_QWORD *)this + 75);
      *((_QWORD *)this + 74) = v12;
      v14 = v25;
      v25 = v13;
      v15 = *((_QWORD *)this + 76);
      *((_QWORD *)this + 75) = v14;
      v16 = v26;
      v26 = v15;
      v17 = *((_QWORD *)this + 77);
      *((_QWORD *)this + 76) = v16;
      v18 = v27;
      v27 = v17;
      v20 = v8;
      *v4 = v7;
      v21 = v6;
      *((_QWORD *)this + 77) = v18;
    }
    for ( i = (__int64 **)*v6; i != (__int64 **)v6; i = (__int64 **)*i )
    {
      (*(void (__fastcall **)(__int64 *))(*i[2] + 16))(i[2]);
    }
    std::_Hash<std::_Umap_traits<DCOMPOSITION_PROPERTY_ID,DCOMPOSITION_PROPERTY_ID,std::_Uhash_compare<DCOMPOSITION_PROPERTY_ID,std::hash<DCOMPOSITION_PROPERTY_ID>,std::equal_to<DCOMPOSITION_PROPERTY_ID>>,std::allocator<std::pair<DCOMPOSITION_PROPERTY_ID const,DCOMPOSITION_PROPERTY_ID>>,0>>::~_Hash<std::_Umap_traits<DCOMPOSITION_PROPERTY_ID,DCOMPOSITION_PROPERTY_ID,std::_Uhash_compare<DCOMPOSITION_PROPERTY_ID,std::hash<DCOMPOSITION_PROPERTY_ID>,std::equal_to<DCOMPOSITION_PROPERTY_ID>>,std::allocator<std::pair<DCOMPOSITION_PROPERTY_ID const,DCOMPOSITION_PROPERTY_ID>>,0>>((__int64)&v20);
  }
  std::_Hash<std::_Umap_traits<DCOMPOSITION_PROPERTY_ID,DCOMPOSITION_PROPERTY_ID,std::_Uhash_compare<DCOMPOSITION_PROPERTY_ID,std::hash<DCOMPOSITION_PROPERTY_ID>,std::equal_to<DCOMPOSITION_PROPERTY_ID>>,std::allocator<std::pair<DCOMPOSITION_PROPERTY_ID const,DCOMPOSITION_PROPERTY_ID>>,0>>::~_Hash<std::_Umap_traits<DCOMPOSITION_PROPERTY_ID,DCOMPOSITION_PROPERTY_ID,std::_Uhash_compare<DCOMPOSITION_PROPERTY_ID,std::hash<DCOMPOSITION_PROPERTY_ID>,std::equal_to<DCOMPOSITION_PROPERTY_ID>>,std::allocator<std::pair<DCOMPOSITION_PROPERTY_ID const,DCOMPOSITION_PROPERTY_ID>>,0>>((__int64)this + 560);
  std::_Hash<std::_Umap_traits<DCOMPOSITION_PROPERTY_ID,DCOMPOSITION_PROPERTY_ID,std::_Uhash_compare<DCOMPOSITION_PROPERTY_ID,std::hash<DCOMPOSITION_PROPERTY_ID>,std::equal_to<DCOMPOSITION_PROPERTY_ID>>,std::allocator<std::pair<DCOMPOSITION_PROPERTY_ID const,DCOMPOSITION_PROPERTY_ID>>,0>>::~_Hash<std::_Umap_traits<DCOMPOSITION_PROPERTY_ID,DCOMPOSITION_PROPERTY_ID,std::_Uhash_compare<DCOMPOSITION_PROPERTY_ID,std::hash<DCOMPOSITION_PROPERTY_ID>,std::equal_to<DCOMPOSITION_PROPERTY_ID>>,std::allocator<std::pair<DCOMPOSITION_PROPERTY_ID const,DCOMPOSITION_PROPERTY_ID>>,0>>((__int64)this + 496);
  std::_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>::~_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>((__int64)this + 432);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)v2);
  std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::~_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>((void **)this + 46);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 336);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 304);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 272);
  `vector destructor iterator'(
    (char *)this + 208,
    32LL,
    2LL,
    (void (__fastcall *)(char *))DynArray<CBaseExpression *,1>::~DynArray<CBaseExpression *,1>);
  detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::~vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>((__int64 *)this + 3);
}
