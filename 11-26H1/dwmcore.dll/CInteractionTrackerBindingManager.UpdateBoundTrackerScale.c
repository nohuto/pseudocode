/*
 * XREFs of ?UpdateBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@M_N@Z
 * Callers:
 *     ?SetRequestedBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@M@Z
 *     ?SetScaleInternal@CInteractionTracker2@@EEAAXMW4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?SetScaleInternal@CInteractionTracker@@EEAAXMW4TrackerUpdateType@CInteractionTrackerBase@@@Z
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBQEAVCInteractionTrackerBase@@@?$_Tree@V?$_Tset_traits@PEAVCInteractionTrackerBase@@U?$less@PEAVCInteractionTrackerBase@@@std@@V?$allocator@PEAVCInteractionTrackerBase@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@std@@_N@1@AEBQEAVCInteractionTrackerBase@@@Z
 *     ??$_Emplace_back_internal@AEBQEAVCInteractionTrackerBase@@@?$deque@PEAVCInteractionTrackerBase@@V?$allocator@PEAVCInteractionTrackerBase@@@std@@@std@@AEAAXAEBQEAVCInteractionTrackerBase@@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTrackerBase@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@std@@@1@PEAU?$_Tree_node@PEAVCInteractionTrackerBase@@PEAX@1@@Z
 *     ??1?$deque@PEAVCInteractionTrackerBase@@V?$allocator@PEAVCInteractionTrackerBase@@@std@@@std@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTrackerBase@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@PEAVCInteractionTrackerBase@@V?$unordered_map@PEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@4@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@V?$_Uhash_compare@PEAVCInteractionTrackerBase@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@3@@3@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@V?$unordered_map@PEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@4@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCInteractionTrackerBase@@V?$unordered_map@PEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTrackerBase@@@std@@U?$equal_to@PEAVCInteractionTrackerBase@@@4@V?$allocator@U?$pair@QEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@@std@@@std@@@std@@@2@AEBQEAVCInteractionTrackerBase@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTrackerBindingManager::UpdateBoundTrackerScale(
        CInteractionTrackerBindingManager *this,
        struct CInteractionTrackerBase *a2,
        float a3,
        char a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // r14
  __int64 v9; // r9
  __int64 *v10; // r10
  __int64 **v11; // rdi
  __int64 **i; // rbx
  __int64 *v13; // rax
  __int64 *v14; // rax
  struct CInteractionTrackerBase *v15; // rbx
  __int64 v16; // rdx
  unsigned __int64 v17; // [rsp+28h] [rbp-29h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-21h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-1h] BYREF
  __int128 v21; // [rsp+60h] [rbp+Fh] BYREF
  __int128 v22; // [rsp+70h] [rbp+1Fh]
  __int64 v23; // [rsp+80h] [rbp+2Fh]
  __int64 *v24; // [rsp+C0h] [rbp+6Fh] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(struct CInteractionTrackerBase *))(*(_QWORD *)a2 + 464LL))(a2) )
  {
    v19[1] = 0LL;
    v7 = std::_Allocate<16,std::_Default_allocate_traits>(0x28uLL);
    v8 = (_QWORD *)((char *)this + 80);
    v24 = (__int64 *)a2;
    *v7 = v7;
    v7[1] = v7;
    v7[2] = v7;
    *((_WORD *)v7 + 12) = 257;
    v19[0] = v7;
    if ( *std::_Hash<std::_Umap_traits<CInteractionTrackerBase *,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>,std::_Uhash_compare<CInteractionTrackerBase *,std::hash<CInteractionTrackerBase *>,std::equal_to<CInteractionTrackerBase *>>,std::allocator<std::pair<CInteractionTrackerBase * const,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>>>,0>>::find(
            (_QWORD *)this + 10,
            v18,
            (const unsigned __int8 *)&v24) == *((_QWORD *)this + 11) )
    {
      std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::_Emplace<CInteractionTrackerBase * const &>(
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
        v17 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v21 + 1) + 8 * ((v22 - 1) & (*((_QWORD *)&v22 + 1) >> 1)))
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
          (const unsigned __int8 *)&v17);
        v10 = (__int64 *)v19[0];
        v11 = *(__int64 ***)(v18[0] + 32LL);
        for ( i = (__int64 **)*v11; i != v11; i = (__int64 **)*i )
        {
          v13 = (__int64 *)*v10;
          v24 = (__int64 *)*v10;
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
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v24);
            v13 = v24;
          }
          if ( ((_BYTE)i[3] & 4) != 0 )
          {
            std::deque<CInteractionTrackerBase *>::_Emplace_back_internal<CInteractionTrackerBase * const &>(
              (__int64)&v21,
              (__int64 *)i + 2);
            v10 = (__int64 *)v19[0];
          }
LABEL_18:
          ;
        }
        std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::_Emplace<CInteractionTrackerBase * const &>(
          (__int64 *)v19,
          (__int64)v20,
          &v17);
      }
      std::deque<CInteractionTrackerBase *>::~deque<CInteractionTrackerBase *>((void **)&v21);
    }
    v14 = *(__int64 **)v19[0];
    v24 = *(__int64 **)v19[0];
    while ( !*((_BYTE *)v14 + 25) )
    {
      v15 = (struct CInteractionTrackerBase *)v14[4];
      if ( v15 != a2 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 464LL))(v14[4]) )
        {
          (*(void (__fastcall **)(struct CInteractionTrackerBase *, _QWORD))(*(_QWORD *)v15 + 424LL))(v15, 0LL);
        }
        (*(void (__fastcall **)(struct CInteractionTrackerBase *, __int64, __int64))(*(_QWORD *)v15 + 496LL))(
          v15,
          v16,
          1LL);
      }
      *((_BYTE *)v15 + 84) &= ~1u;
      *((_BYTE *)v15 + 84) |= a4;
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
