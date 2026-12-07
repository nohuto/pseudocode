/*
 * XREFs of ?AddOrUpdatePendingInertiaStateChangeForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@W4ScrollAxis@@@Z
 * Callers:
 *     ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker2@@UEAAXW4ScrollAxis@@MW4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker@@UEAAXW4ScrollAxis@@MW4TrackerUpdateType@CInteractionTrackerBase@@@Z
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBQEAVCInteractionTrackerBase@@@?$_Tree@V?$_Tset_traits@PEAVCInteractionTrackerBase@@U?$less@PEAVCInteractionTrackerBase@@@std@@V?$allocator@PEAVCInteractionTrackerBase@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@std@@_N@1@AEBQEAVCInteractionTrackerBase@@@Z
 *     ??$_Emplace_back_internal@AEBQEAVCInteractionTrackerBase@@@?$deque@PEAVCInteractionTrackerBase@@V?$allocator@PEAVCInteractionTrackerBase@@@std@@@std@@AEAAXAEBQEAVCInteractionTrackerBase@@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTrackerBase@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@std@@@1@PEAU?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@1@@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@PEAVCInteractionTrackerBase@@U?$less@PEAVCInteractionTrackerBase@@@std@@V?$allocator@PEAVCInteractionTrackerBase@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTrackerBase@@@std@@@std@@@std@@_N@1@AEBQEAVCInteractionTrackerBase@@@Z
 *     ??1?$deque@PEAVCInteractionTrackerBase@@V?$allocator@PEAVCInteractionTrackerBase@@@std@@@std@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTrackerBase@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@PEAVCInteractionTrackerBase@@V?$unordered_map@PEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@4@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@V?$_Uhash_compare@PEAVCInteractionTrackerBase@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@3@@3@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@V?$unordered_map@PEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@4@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCInteractionTrackerBase@@V?$unordered_map@PEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@4@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@@std@@@std@@@std@@@2@AEBQEAVCInteractionTrackerBase@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTrackerBindingManager::AddOrUpdatePendingInertiaStateChangeForBoundTrackers(
        __int64 a1,
        __int64 *a2,
        unsigned int a3)
{
  SIZE_T size_of; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // r14
  __int64 v9; // r9
  __int64 *v10; // r10
  _QWORD *v11; // rdi
  _QWORD *i; // rbx
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // r8
  _QWORD v18[2]; // [rsp+30h] [rbp-29h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-19h] BYREF
  char v20[16]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v21; // [rsp+60h] [rbp+7h] BYREF
  __int128 v22; // [rsp+70h] [rbp+17h]
  __int64 v23; // [rsp+80h] [rbp+27h]
  __int64 *v24; // [rsp+C8h] [rbp+6Fh] BYREF
  unsigned __int64 v25; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 464))(a2) )
  {
    v19[1] = 0LL;
    size_of = std::_Get_size_of_n<40>(1uLL);
    v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v8 = (_QWORD *)(a1 + 80);
    v24 = a2;
    *v7 = v7;
    v7[1] = v7;
    v7[2] = v7;
    *((_WORD *)v7 + 12) = 257;
    v19[0] = v7;
    if ( *std::_Hash<std::_Umap_traits<CInteractionTrackerBase *,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>,std::_Uhash_compare<CInteractionTrackerBase *,std::hash<CInteractionTrackerBase *>,std::equal_to<CInteractionTrackerBase *>>,std::allocator<std::pair<CInteractionTrackerBase * const,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>>>,0>>::find(
            (_QWORD *)(a1 + 80),
            &v25,
            (const unsigned __int8 *)&v24) == *(_QWORD *)(a1 + 88) )
    {
      std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::insert<0,0>(
        (__int64 *)v19,
        (__int64)v18,
        (unsigned __int64 *)&v24);
    }
    else
    {
      v23 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&v21);
      std::deque<CInteractionTrackerBase *>::_Emplace_back_internal<CInteractionTrackerBase * const &>(
        (__int64)&v21,
        (__int64 *)&v24);
      while ( 1 )
      {
        v9 = v23;
        if ( !v23 )
        {
          break;
        }
        v25 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v21 + 1) + 8 * ((v22 - 1) & (*((_QWORD *)&v22 + 1) >> 1)))
                        + 8LL * (BYTE8(v22) & 1));
        --v23;
        if ( v9 == 1 )
        {
          *((_QWORD *)&v22 + 1) = 0LL;
        }
        else
        {
          ++*((_QWORD *)&v22 + 1);
        }
        std::_Hash<std::_Umap_traits<CInteractionTrackerBase *,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>,std::_Uhash_compare<CInteractionTrackerBase *,std::hash<CInteractionTrackerBase *>,std::equal_to<CInteractionTrackerBase *>>,std::allocator<std::pair<CInteractionTrackerBase * const,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>>>,0>>::find(
          v8,
          v18,
          (const unsigned __int8 *)&v25);
        v10 = (__int64 *)v19[0];
        v11 = *(_QWORD **)(v18[0] + 32LL);
        for ( i = (_QWORD *)*v11; i != v11; i = (_QWORD *)*i )
        {
          v13 = (__int64 *)*v10;
          v24 = (__int64 *)*v10;
          while ( v13 != v10 )
          {
            if ( v13[4] == i[2] )
            {
              if ( v13 != v10 )
              {
                goto LABEL_17;
              }
              break;
            }
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v24);
            v13 = v24;
          }
          std::deque<CInteractionTrackerBase *>::_Emplace_back_internal<CInteractionTrackerBase * const &>(
            (__int64)&v21,
            i + 2);
          v10 = (__int64 *)v19[0];
LABEL_17:
          ;
        }
        std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::_Emplace<CInteractionTrackerBase * const &>(
          (__int64 *)v19,
          (__int64)v20,
          &v25);
      }
      std::deque<CInteractionTrackerBase *>::~deque<CInteractionTrackerBase *>((void **)&v21);
    }
    v14 = *(__int64 **)v19[0];
    v24 = *(__int64 **)v19[0];
    while ( !*((_BYTE *)v14 + 25) )
    {
      v15 = (__int64 *)v14[4];
      if ( v15 != a2 )
      {
        v16 = *v15;
        (*(void (__fastcall **)(__int64, _QWORD))(*v15 + 232))(v14[4], a3);
        (*(void (__fastcall **)(__int64 *, _QWORD, __int64, __int64))(v16 + 456))(v15, a3, v17, 1LL);
        *(_BYTE *)(v15[12] + 24LL * (unsigned int)(*((_DWORD *)v15 + 30) - 1) + 20) = 1;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v24);
      v14 = v24;
    }
    std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>::_Erase_tree<std::allocator<std::_Tree_node<CInteractionTrackerBase *,void *>>>(
      (__int64)v19,
      (__int64)v19,
      *((_QWORD *)v19[0] + 1));
    std::_Deallocate<16>(v19[0], 0x28uLL);
  }
}
