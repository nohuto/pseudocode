/*
 * XREFs of ??1CExpressionManager@@EEAA@XZ
 * Callers:
 *     ??_ECExpressionManager@@EEAAPEAXI@Z
 * Callees:
 *     ??0?$unordered_set@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@V?$allocator@PEAVCBaseExpression@@@3@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Umap_traits@PEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@V?$_Uhash_compare@PEAVCChannelContext@@U?$hash@PEAVCChannelContext@@@std@@U?$equal_to@PEAVCChannelContext@@@3@@std@@V?$allocator@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@4@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Uset_traits@PEAVIBatchProcessingCompleteListener@@V?$_Uhash_compare@PEAVIBatchProcessingCompleteListener@@U?$hash@PEAVIBatchProcessingCompleteListener@@@std@@U?$equal_to@PEAVIBatchProcessingCompleteListener@@@3@@std@@V?$allocator@PEAVIBatchProcessingCompleteListener@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3510107450@@@details@wil@@QEAA_NXZ
 *     ?RemoveElement@?$CGenericTableMap@UObjectPropertyReference@@VCTargetMapEntry@@@@QEAAXPEAVCTargetMapEntry@@@Z
 *     ?Reset@?$DynArray@PEAVCBaseExpression@@$00@@QEAAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::~CExpressionManager(CExpressionManager *this)
{
  __int64 i; // rbx
  int *v3; // rsi
  __int64 v4; // rcx
  __int64 *v5; // r14
  int v6; // xmm1_4
  int v7; // xmm0_4
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 **j; // rbx
  CTargetMapEntry *v19; // rax
  int v20; // [rsp+20h] [rbp-40h] BYREF
  __int64 *v21; // [rsp+28h] [rbp-38h]
  __int64 v22; // [rsp+30h] [rbp-30h]
  __int64 v23; // [rsp+38h] [rbp-28h]
  __int64 v24; // [rsp+40h] [rbp-20h]
  __int64 v25; // [rsp+48h] [rbp-18h]
  __int64 v26; // [rsp+50h] [rbp-10h]
  __int64 v27; // [rsp+58h] [rbp-8h]
  PVOID RestartKey; // [rsp+80h] [rbp+20h] BYREF

  *(_QWORD *)this = &CExpressionManager::`vftable';
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3510107450>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3510107450>::GetImpl'::`2'::impl) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 108); i = (unsigned int)(i + 1) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 51) + 8 * i) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 51) + 8 * i));
    }
    DynArray<CBaseExpression *,1>::Reset((__int64)this + 408, 1);
  }
  std::unordered_set<CBaseExpression *>::unordered_set<CBaseExpression *>((__int64)&v20);
  v3 = (int *)((char *)this + 648);
  if ( &v20 == (int *)((char *)this + 648) )
  {
    v5 = v21;
  }
  else
  {
    v4 = v22;
    v5 = (__int64 *)*((_QWORD *)this + 82);
    v6 = v20;
    v7 = *v3;
    *((_QWORD *)this + 82) = v21;
    v22 = *((_QWORD *)this + 83);
    v8 = *((_QWORD *)this + 84);
    *((_QWORD *)this + 83) = v4;
    v9 = v23;
    v23 = v8;
    v10 = *((_QWORD *)this + 85);
    *((_QWORD *)this + 84) = v9;
    v11 = v24;
    v24 = v10;
    v12 = *((_QWORD *)this + 86);
    *((_QWORD *)this + 85) = v11;
    v13 = v25;
    v25 = v12;
    v14 = *((_QWORD *)this + 87);
    *((_QWORD *)this + 86) = v13;
    v15 = v26;
    v26 = v14;
    v16 = *((_QWORD *)this + 88);
    *((_QWORD *)this + 87) = v15;
    v17 = v27;
    v27 = v16;
    v20 = v7;
    *v3 = v6;
    v21 = v5;
    *((_QWORD *)this + 88) = v17;
  }
  for ( j = (__int64 **)*v5; j != (__int64 **)v5; j = (__int64 **)*j )
  {
    (*(void (__fastcall **)(__int64 *))(*j[2] + 16))(j[2]);
  }
  std::_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>::~_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>((__int64)&v20);
  std::_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>::~_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>((__int64)this + 648);
  std::_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>::~_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>((__int64)this + 584);
  std::_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>::~_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>((__int64)this + 520);
  std::_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>::~_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>((__int64)this + 456);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 408);
  std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::~_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>((_QWORD **)this + 49);
  while ( 1 )
  {
    RestartKey = 0LL;
    v19 = (CTargetMapEntry *)RtlEnumerateGenericTableWithoutSplaying(
                               (PRTL_GENERIC_TABLE)((char *)this + 320),
                               &RestartKey);
    if ( !v19 )
    {
      break;
    }
    CGenericTableMap<ObjectPropertyReference,CTargetMapEntry>::RemoveElement(
      (PRTL_GENERIC_TABLE)((char *)this + 320),
      v19);
  }
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 288);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 256);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 224);
  `vector destructor iterator'(
    (char *)this + 160,
    32LL,
    2LL,
    (void (__fastcall *)(char *))DynArray<CBaseExpression *,1>::~DynArray<CBaseExpression *,1>);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 48);
}
