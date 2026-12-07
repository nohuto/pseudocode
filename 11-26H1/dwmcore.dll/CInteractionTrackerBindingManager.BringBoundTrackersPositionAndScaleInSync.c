/*
 * XREFs of ?BringBoundTrackersPositionAndScaleInSync@CInteractionTrackerBindingManager@@QEAAXPEBVCInteractionTrackerBase@@PEAV2@W4InteractionTrackerBindingModeFlags@@@Z
 * Callers:
 *     ?ProcessSetTrackerBindingMode@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker2@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?ProcessSetTrackerBindingMode@CInteractionTrackerBindingManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKERBINDINGMANAGER_SETTRACKERBINDINGMODE@@@Z
 *     ?SetCustomAnimationFinalValue@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTrackerBase@@PEAVCKeyframeAnimation@@W4CustomAnimationTarget@@@Z
 *     ?SetProperty@CInteractionTracker2@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CInteractionTracker@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBQEAVCInteractionTrackerBase@@@?$_Tree@V?$_Tset_traits@PEAVCInteractionTrackerBase@@U?$less@PEAVCInteractionTrackerBase@@@std@@V?$allocator@PEAVCInteractionTrackerBase@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@std@@_N@1@AEBQEAVCInteractionTrackerBase@@@Z
 *     ??$_Emplace_back_internal@AEBQEAVCInteractionTrackerBase@@@?$deque@PEAVCInteractionTrackerBase@@V?$allocator@PEAVCInteractionTrackerBase@@@std@@@std@@AEAAXAEBQEAVCInteractionTrackerBase@@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTrackerBase@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@std@@@1@PEAU?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@1@@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??1?$_Tree@V?$_Tset_traits@PEAVCInteractionTrackerBase@@U?$less@PEAVCInteractionTrackerBase@@@std@@V?$allocator@PEAVCInteractionTrackerBase@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$deque@PEAVCInteractionTrackerBase@@V?$allocator@PEAVCInteractionTrackerBase@@@std@@@std@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTrackerBase@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@PEAVCInteractionTrackerBase@@V?$unordered_map@PEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@4@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@V?$_Uhash_compare@PEAVCInteractionTrackerBase@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@3@@3@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@V?$unordered_map@PEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@4@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCInteractionTrackerBase@@V?$unordered_map@PEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@4@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@@std@@@std@@@std@@@2@AEBQEAVCInteractionTrackerBase@@@Z
 *     ?GetConnectedTrackersForAxis@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@PEAV?$set@PEAVCInteractionTrackerBase@@U?$less@PEAVCInteractionTrackerBase@@@std@@V?$allocator@PEAVCInteractionTrackerBase@@@3@@std@@PEAPEAV2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTrackerBindingManager::BringBoundTrackersPositionAndScaleInSync(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char a4)
{
  _QWORD *v8; // rax
  __int64 v9; // r9
  __int64 *v10; // r10
  __int64 **v11; // rdi
  __int64 **i; // rbx
  __int64 *v13; // rax
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 v16; // rcx
  SIZE_T size_of; // rax
  _QWORD *v18; // rax
  int v19; // xmm6_4
  __int64 *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  SIZE_T v24; // rax
  _QWORD *v25; // rax
  int v26; // xmm6_4
  __int64 *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // [rsp+38h] [rbp-69h] BYREF
  __int64 *v32; // [rsp+40h] [rbp-61h] BYREF
  __int64 v33; // [rsp+48h] [rbp-59h]
  __int64 *v34[2]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v35; // [rsp+60h] [rbp-41h] BYREF
  __int128 v36; // [rsp+70h] [rbp-31h]
  __int64 v37; // [rsp+80h] [rbp-21h]
  char v38[16]; // [rsp+88h] [rbp-19h] BYREF
  __int64 v39; // [rsp+98h] [rbp-9h] BYREF
  int v40; // [rsp+A0h] [rbp-1h]

  if ( (a4 & 4) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 608LL))(a2);
    v33 = 0LL;
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(0x28uLL);
    v34[0] = a3;
    *v8 = v8;
    v8[1] = v8;
    v8[2] = v8;
    *((_WORD *)v8 + 12) = 257;
    v32 = v8;
    if ( *std::_Hash<std::_Umap_traits<CInteractionTrackerBase *,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>,std::_Uhash_compare<CInteractionTrackerBase *,std::hash<CInteractionTrackerBase *>,std::equal_to<CInteractionTrackerBase *>>,std::allocator<std::pair<CInteractionTrackerBase * const,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>>>,0>>::find(
            (_QWORD *)(a1 + 80),
            &v39,
            (const unsigned __int8 *)v34) == *(_QWORD *)(a1 + 88) )
    {
      std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::_Emplace<CInteractionTrackerBase * const &>(
        (__int64 *)&v32,
        (__int64)&v39,
        (unsigned __int64 *)v34);
    }
    else
    {
      v37 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&v35);
      std::deque<CInteractionTrackerBase *>::_Emplace_back_internal<CInteractionTrackerBase * const &>(
        (__int64)&v35,
        (__int64 *)v34);
      while ( 1 )
      {
        v9 = v37;
        if ( !v37 )
        {
          break;
        }
        v31 = *(__int64 **)(*(_QWORD *)(*((_QWORD *)&v35 + 1) + 8 * ((v36 - 1) & (*((_QWORD *)&v36 + 1) >> 1)))
                          + 8LL * (BYTE8(v36) & 1));
        --v37;
        if ( v9 == 1 )
        {
          *((_QWORD *)&v36 + 1) = 0LL;
        }
        else
        {
          ++*((_QWORD *)&v36 + 1);
        }
        std::_Hash<std::_Umap_traits<CInteractionTrackerBase *,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>,std::_Uhash_compare<CInteractionTrackerBase *,std::hash<CInteractionTrackerBase *>,std::equal_to<CInteractionTrackerBase *>>,std::allocator<std::pair<CInteractionTrackerBase * const,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>>>,0>>::find(
          (_QWORD *)(a1 + 80),
          &v39,
          (const unsigned __int8 *)&v31);
        v10 = v32;
        v11 = *(__int64 ***)(v39 + 32);
        for ( i = (__int64 **)*v11; i != v11; i = (__int64 **)*i )
        {
          v13 = (__int64 *)*v10;
          v34[0] = (__int64 *)*v10;
          while ( v13 != v10 )
          {
            if ( (__int64 *)v13[4] == i[2] )
            {
              if ( v13 != v10 )
              {
                goto LABEL_18;
              }
              break;
            }
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(v34);
            v13 = v34[0];
          }
          if ( ((_BYTE)i[3] & 4) != 0 )
          {
            std::deque<CInteractionTrackerBase *>::_Emplace_back_internal<CInteractionTrackerBase * const &>(
              (__int64)&v35,
              (__int64 *)i + 2);
            v10 = v32;
          }
LABEL_18:
          ;
        }
        std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::_Emplace<CInteractionTrackerBase * const &>(
          (__int64 *)&v32,
          (__int64)v38,
          (unsigned __int64 *)&v31);
      }
      std::deque<CInteractionTrackerBase *>::~deque<CInteractionTrackerBase *>((void **)&v35);
    }
    v15 = (__int64 *)*v32;
    v31 = (__int64 *)*v32;
    while ( !*((_BYTE *)v15 + 25) )
    {
      v16 = v15[4];
      if ( v16 != a2 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 496LL))(v16, v14, 1LL);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v31);
      v15 = v31;
    }
    std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>::_Erase_tree<std::allocator<std::_Tree_node<CInteractionTrackerBase *,void *>>>(
      (__int64)&v32,
      (__int64)&v32,
      v32[1]);
    std::_Deallocate<16>(v32, 0x28uLL);
  }
  v34[0] = *(__int64 **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 600LL))(a2);
  if ( (a4 & 1) != 0 )
  {
    v33 = 0LL;
    size_of = std::_Get_size_of_n<40>(1uLL);
    v18 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *v18 = v18;
    v18[1] = v18;
    v18[2] = v18;
    *((_WORD *)v18 + 12) = 257;
    v32 = v18;
    CInteractionTrackerBindingManager::GetConnectedTrackersForAxis(a1, (__int64)a3, 1u, (__int64 *)&v32, 0LL);
    v19 = (int)v34[0];
    v20 = (__int64 *)*v32;
    v31 = (__int64 *)*v32;
    while ( !*((_BYTE *)v20 + 25) )
    {
      v21 = v20[4];
      if ( v21 != a2 )
      {
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 600LL))(v21);
        v23 = v20[4];
        v39 = *(_QWORD *)v22;
        v40 = *(_DWORD *)(v22 + 8);
        LODWORD(v39) = v19;
        (*(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v23 + 472LL))(v23, &v39, 1LL);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v31);
      v20 = v31;
    }
    std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::~_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>((void **)&v32);
  }
  if ( (a4 & 2) != 0 )
  {
    v33 = 0LL;
    v24 = std::_Get_size_of_n<40>(1uLL);
    v25 = std::_Allocate<16,std::_Default_allocate_traits>(v24);
    *v25 = v25;
    v25[1] = v25;
    v25[2] = v25;
    *((_WORD *)v25 + 12) = 257;
    v32 = v25;
    CInteractionTrackerBindingManager::GetConnectedTrackersForAxis(a1, (__int64)a3, 2u, (__int64 *)&v32, 0LL);
    v26 = HIDWORD(v34[0]);
    v27 = (__int64 *)*v32;
    v31 = (__int64 *)*v32;
    while ( !*((_BYTE *)v27 + 25) )
    {
      v28 = v27[4];
      if ( v28 != a2 )
      {
        v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 600LL))(v28);
        v30 = v27[4];
        v39 = *(_QWORD *)v29;
        v40 = *(_DWORD *)(v29 + 8);
        HIDWORD(v39) = v26;
        (*(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v30 + 472LL))(v30, &v39, 1LL);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v31);
      v27 = v31;
    }
    std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::~_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>((void **)&v32);
  }
}
