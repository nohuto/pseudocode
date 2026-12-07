/*
 * XREFs of ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEAI@2@V?$tuple@$$QEAV?$com_ptr_t@UID3D11Fence@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@2@$$QEAV?$com_ptr_t@UIDisplayFence@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@2@@2@@?$_Hash@V?$_Umap_traits@IVCDDisplayFlipAwayFence@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEAI@1@$$QEAV?$tuple@$$QEAV?$com_ptr_t@UID3D11Fence@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@2@$$QEAV?$com_ptr_t@UIDisplayFence@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@2@@1@@Z
 * Callers:
 *     ?EnsureFlipAwayFenceForPlane@CDDisplaySwapChain@@UEAAJIPEAUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 * Callees:
 *     ??$?RI@?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@QEBA_KAEBI@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Find_last@I@?$_Hash@V?$_Umap_traits@IVCFlipAwayFence@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIVCFlipAwayFence@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBIVCFlipAwayFence@@@std@@PEAX@std@@@1@AEBI_K@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@IVCFlipAwayFence@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIVCFlipAwayFence@@@std@@@3@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@IVCDDisplayFlipAwayFence@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIVCDDisplayFlipAwayFence@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@_KV?$ComPtr@VDataProviderProxy@@@WRL@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@VDataProviderProxy@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CB_KV?$ComPtr@VDataProviderProxy@@@WRL@Microsoft@@@std@@PEAX@2@_KQEAU32@1@Z
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned int,CDDisplayFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CDDisplayFlipAwayFence>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<unsigned int &>,std::tuple<wil::com_ptr_t<ID3D11Fence,wil::err_returncode_policy> &&,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>> &&,wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayFence,wil::err_returncode_policy> &&>>(
        float *a1,
        __int64 a2,
        __int64 a3,
        _DWORD **a4,
        __int64 a5)
{
  __int64 v8; // rax
  _DWORD *v9; // rdx
  _QWORD *v10; // rbp
  __int64 v11; // r14
  __int64 *v12; // r11
  _QWORD *v13; // r10
  __int64 *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  float v21; // xmm0_4
  __int64 v22; // rcx
  float v23; // xmm1_4
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  _QWORD *v27; // [rsp+20h] [rbp-28h] BYREF
  __int64 v28; // [rsp+28h] [rbp-20h]
  __int128 v29; // [rsp+30h] [rbp-18h] BYREF

  v27 = a1 + 2;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  v9 = *a4;
  v10 = (_QWORD *)v8;
  v28 = v8;
  v11 = v8 + 16;
  v12 = *(__int64 **)a5;
  v13 = *(_QWORD **)(a5 + 8);
  v14 = *(__int64 **)(a5 + 16);
  *(_DWORD *)(v8 + 16) = *v9;
  v15 = CFlipAwayFence::s_nextUniqueId + 1;
  *(_QWORD *)(v8 + 24) = CFlipAwayFence::s_nextUniqueId + 1;
  v16 = *v14;
  *v14 = 0LL;
  *(_QWORD *)(v11 + 16) = v16;
  *(_QWORD *)(v11 + 24) = *v13;
  *v13 = 0LL;
  v17 = *v12;
  *v12 = 0LL;
  *(_QWORD *)(v11 + 32) = v17;
  CFlipAwayFence::s_nextUniqueId = v15;
  v18 = std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>::operator()<unsigned int>(
          v15,
          v11);
  std::_Hash<std::_Umap_traits<unsigned int,CFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CFlipAwayFence>>,0>>::_Find_last<unsigned int>(
    a1,
    &v29,
    (_DWORD *)v11,
    v18);
  if ( *((_QWORD *)&v29 + 1) )
  {
    *(_QWORD *)a2 = *((_QWORD *)&v29 + 1);
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    v19 = *((_QWORD *)a1 + 2);
    if ( v19 == 0x492492492492492LL )
    {
      std::_Xlength_error((__int64)"unordered_map/set too long");
    }
    v20 = v19 + 1;
    if ( v20 < 0 )
    {
      v21 = (float)(v20 & 1 | (unsigned int)((unsigned __int64)v20 >> 1))
          + (float)(v20 & 1 | (unsigned int)((unsigned __int64)v20 >> 1));
    }
    else
    {
      v21 = (float)(int)v20;
    }
    v22 = *((_QWORD *)a1 + 7);
    if ( v22 < 0 )
    {
      v24 = *((_QWORD *)a1 + 7) & 1LL | (*((_QWORD *)a1 + 7) >> 1);
      v23 = (float)(int)v24 + (float)(int)v24;
    }
    else
    {
      v23 = (float)(int)v22;
    }
    if ( (float)(v21 / v23) > *a1 )
    {
      v25 = std::_Hash<std::_Umap_traits<unsigned int,CFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CFlipAwayFence>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v20);
      std::_Hash<std::_Umap_traits<unsigned int,CDDisplayFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CDDisplayFlipAwayFence>>,0>>::_Forced_rehash(
        (__int64)a1,
        v25);
      v29 = *(_OWORD *)std::_Hash<std::_Umap_traits<unsigned int,CFlipAwayFence,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,CFlipAwayFence>>,0>>::_Find_last<unsigned int>(
                         a1,
                         &v29,
                         (_DWORD *)v11,
                         v18);
    }
    v28 = 0LL;
    *(_QWORD *)a2 = std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::WRL::ComPtr<DataProviderProxy>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<DataProviderProxy>>>,0>>::_Insert_new_node_before(
                      a1,
                      v18,
                      v29,
                      v10);
    *(_BYTE *)(a2 + 8) = 1;
  }
  std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned int const,CDDisplayFlipAwayFence>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned int const,CDDisplayFlipAwayFence>,void *>>>((__int64)&v27);
  return a2;
}
