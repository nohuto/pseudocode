/*
 * XREFs of ?RemoveDataProvider@DataProviderManager@@QEAAJPEAVDataProviderProxy@@@Z
 * Callers:
 *     ?OnDisconnected@DataProviderProxy@@MEAAJXZ
 *     ?Unregister@DataProviderRegistrarPrincipal@@MEAAJPEAVBamoDataProviderRegistrarStub@@PEAVBamoDataProviderProxy@@@Z
 * Callees:
 *     ??$?RPEAVCInteractionTracker@@@?$_Uhash_compare@PEAVCInteractionTracker@@U?$hash@PEAVCInteractionTracker@@@std@@U?$equal_to@PEAVCInteractionTracker@@@3@@std@@QEBA_KAEBQEAVCInteractionTracker@@@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CB_KV?$ComPtr@VDataProviderProxy@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KV?$ComPtr@VDataProviderProxy@@@WRL@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KV?$ComPtr@VDataProviderProxy@@@WRL@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@PEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@V?$_Uhash_compare@PEAVCInteractionTracker@@U?$hash@PEAVCInteractionTracker@@@std@@U?$equal_to@PEAVCInteractionTracker@@@3@@std@@V?$allocator@U?$pair@QEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@@std@@@std@@@std@@@1@AEBQEAVCInteractionTracker@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4253016379@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DataProviderManager::RemoveDataProvider(DataProviderManager *this, struct DataProviderProxy *a2)
{
  char *v2; // rdi
  int v5; // ebx
  __int64 v6; // rax
  __int64 *v7; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v17; // [rsp+48h] [rbp+10h] BYREF

  v2 = (char *)a2 + 8;
  v5 = *(_DWORD *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 1) + 72LL))((char *)a2 + 8);
  v6 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v2 + 72LL))(v2);
  LODWORD(v16) = v5;
  HIDWORD(v16) = *(_DWORD *)(v6 + 4);
  std::_Hash<std::_Umap_traits<CInteractionTracker *,enum InteractionTrackerBindingModeFlags,std::_Uhash_compare<CInteractionTracker *,std::hash<CInteractionTracker *>,std::equal_to<CInteractionTracker *>>,std::allocator<std::pair<CInteractionTracker * const,enum InteractionTrackerBindingModeFlags>>,0>>::find<void>(
    (_QWORD *)this + 5,
    &v17,
    &v16);
  v7 = v17;
  if ( v17 == *((__int64 **)this + 6) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      299LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataprovidermanager.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_4253016379>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_4253016379>::GetImpl'::`2'::impl) )
    {
      *((_QWORD *)a2 + 9) = 0LL;
    }
    v10 = std::_Uhash_compare<CInteractionTracker *,std::hash<CInteractionTracker *>,std::equal_to<CInteractionTracker *>>::operator()<CInteractionTracker *>(
            v9,
            (__int64)(v7 + 2));
    v11 = *((_QWORD *)this + 8);
    v12 = 2 * (*((_QWORD *)this + 11) & v10);
    if ( *(__int64 **)(v11 + 16 * (*((_QWORD *)this + 11) & v10) + 8) == v7 )
    {
      if ( *(__int64 **)(v11 + 16 * (*((_QWORD *)this + 11) & v10)) == v7 )
      {
        v13 = *((_QWORD *)this + 6);
        *(_QWORD *)(v11 + 8 * v12) = v13;
      }
      else
      {
        v13 = v7[1];
      }
      *(_QWORD *)(v11 + 8 * v12 + 8) = v13;
    }
    else if ( *(__int64 **)(v11 + 16 * (*((_QWORD *)this + 11) & v10)) == v7 )
    {
      *(_QWORD *)(v11 + 16 * (*((_QWORD *)this + 11) & v10)) = *v7;
    }
    v14 = *v7;
    --*((_QWORD *)this + 7);
    *(_QWORD *)v7[1] = v14;
    *(_QWORD *)(v14 + 8) = v7[1];
    std::_List_node<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<DataProviderProxy>>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<DataProviderProxy>>,void *>>>(
      v14,
      v7);
    return 0LL;
  }
}
