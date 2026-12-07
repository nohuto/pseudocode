/*
 * XREFs of ?UpdateBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@AEBUD2DVector3@@_N@Z
 * Callers:
 *     ?SetPositionInternal@CInteractionTracker2@@EEAAXAEBUD2DVector3@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?SetPositionInternal@CInteractionTracker@@EEAAXAEBUD2DVector3@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?SetRequestedBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@AEBUD2DVector3@@@Z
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
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTrackerBindingManager::UpdateBoundTrackerPosition(
        CInteractionTrackerBindingManager *this,
        struct CInteractionTrackerBase *a2,
        const struct D2DVector3 *a3,
        char a4)
{
  _QWORD *v8; // rax
  __int64 v9; // r9
  __int64 *v10; // r10
  __int64 **v11; // rdi
  __int64 **i; // rbx
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rbx
  __int64 v16; // r9
  __int64 *v17; // r10
  __int64 **v18; // rdi
  __int64 **j; // rbx
  __int64 *v20; // rax
  __int64 *v21; // rax
  struct CInteractionTrackerBase *v22; // rbx
  struct CInteractionTrackerBase *v23; // rbx
  __int64 v24; // rax
  int v25; // xmm0_4
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // xmm0_4
  __int64 v29; // rax
  __int64 *v30; // [rsp+20h] [rbp-49h] BYREF
  __int64 *v31; // [rsp+28h] [rbp-41h] BYREF
  __int64 *v32; // [rsp+30h] [rbp-39h] BYREF
  __int64 v33; // [rsp+38h] [rbp-31h]
  __int128 v34; // [rsp+40h] [rbp-29h] BYREF
  __int128 v35; // [rsp+50h] [rbp-19h]
  __int64 v36; // [rsp+60h] [rbp-9h]
  _BYTE v37[16]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v38; // [rsp+78h] [rbp+Fh] BYREF
  int v39; // [rsp+80h] [rbp+17h]

  if ( (*(unsigned __int8 (__fastcall **)(struct CInteractionTrackerBase *))(*(_QWORD *)a2 + 464LL))(a2) )
  {
    v33 = 0LL;
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(0x28uLL);
    v30 = (__int64 *)a2;
    *v8 = v8;
    v8[1] = v8;
    v8[2] = v8;
    *((_WORD *)v8 + 12) = 257;
    v32 = v8;
    if ( *std::_Hash<std::_Umap_traits<CInteractionTrackerBase *,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>,std::_Uhash_compare<CInteractionTrackerBase *,std::hash<CInteractionTrackerBase *>,std::equal_to<CInteractionTrackerBase *>>,std::allocator<std::pair<CInteractionTrackerBase * const,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>>>,0>>::find(
            (_QWORD *)this + 10,
            &v38,
            (const unsigned __int8 *)&v30) == *((_QWORD *)this + 11) )
    {
      std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::_Emplace<CInteractionTrackerBase * const &>(
        (__int64 *)&v32,
        (__int64)&v38,
        (unsigned __int64 *)&v30);
    }
    else
    {
      v36 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&v34);
      std::deque<CInteractionTrackerBase *>::_Emplace_back_internal<CInteractionTrackerBase * const &>(
        (__int64)&v34,
        (__int64 *)&v30);
      while ( 1 )
      {
        v9 = v36;
        if ( !v36 )
        {
          break;
        }
        v31 = *(__int64 **)(*(_QWORD *)(*((_QWORD *)&v34 + 1) + 8 * ((v35 - 1) & (*((_QWORD *)&v35 + 1) >> 1)))
                          + 8LL * (BYTE8(v35) & 1));
        --v36;
        if ( v9 == 1 )
        {
          *((_QWORD *)&v35 + 1) = 0LL;
        }
        else
        {
          ++*((_QWORD *)&v35 + 1);
        }
        std::_Hash<std::_Umap_traits<CInteractionTrackerBase *,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>,std::_Uhash_compare<CInteractionTrackerBase *,std::hash<CInteractionTrackerBase *>,std::equal_to<CInteractionTrackerBase *>>,std::allocator<std::pair<CInteractionTrackerBase * const,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>>>,0>>::find(
          (_QWORD *)this + 10,
          &v38,
          (const unsigned __int8 *)&v31);
        v10 = v32;
        v11 = *(__int64 ***)(v38 + 32);
        for ( i = (__int64 **)*v11; i != v11; i = (__int64 **)*i )
        {
          v13 = (__int64 *)*v10;
          v30 = (__int64 *)*v10;
          while ( v13 != v10 )
          {
            if ( (__int64 *)v13[4] == i[2] )
            {
              if ( v13 != v10 )
              {
                goto LABEL_15;
              }
              break;
            }
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v30);
            v13 = v30;
          }
          if ( ((_BYTE)i[3] & 1) != 0 )
          {
            std::deque<CInteractionTrackerBase *>::_Emplace_back_internal<CInteractionTrackerBase * const &>(
              (__int64)&v34,
              (__int64 *)i + 2);
            v10 = v32;
          }
LABEL_15:
          ;
        }
        std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::_Emplace<CInteractionTrackerBase * const &>(
          (__int64 *)&v32,
          (__int64)v37,
          (unsigned __int64 *)&v31);
      }
      std::deque<CInteractionTrackerBase *>::~deque<CInteractionTrackerBase *>((void **)&v34);
    }
    v14 = (__int64 *)*v32;
    v31 = (__int64 *)*v32;
    while ( !*((_BYTE *)v14 + 25) )
    {
      v23 = (struct CInteractionTrackerBase *)v14[4];
      if ( v23 != a2 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 464LL))(v14[4]) )
        {
          (*(void (__fastcall **)(struct CInteractionTrackerBase *, _QWORD))(*(_QWORD *)v23 + 424LL))(v23, 0LL);
        }
        v27 = (*(__int64 (__fastcall **)(struct CInteractionTrackerBase *))(*(_QWORD *)v23 + 600LL))(v23);
        v38 = *(_QWORD *)v27;
        v28 = *(_DWORD *)a3;
        v39 = *(_DWORD *)(v27 + 8);
        v29 = *(_QWORD *)v23;
        LODWORD(v38) = v28;
        (*(void (__fastcall **)(struct CInteractionTrackerBase *, __int64 *, __int64))(v29 + 472))(v23, &v38, 1LL);
      }
      *((_BYTE *)v23 + 84) &= ~1u;
      *((_BYTE *)v23 + 84) |= a4;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v31);
      v14 = v31;
    }
    v15 = v32;
    std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>::_Erase_tree<std::allocator<std::_Tree_node<CInteractionTrackerBase *,void *>>>(
      (__int64)&v32,
      (__int64)&v32,
      v32[1]);
    v15[1] = (__int64)v15;
    *v15 = (__int64)v15;
    v15[2] = (__int64)v15;
    v33 = 0LL;
    v30 = (__int64 *)a2;
    if ( *std::_Hash<std::_Umap_traits<CInteractionTrackerBase *,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>,std::_Uhash_compare<CInteractionTrackerBase *,std::hash<CInteractionTrackerBase *>,std::equal_to<CInteractionTrackerBase *>>,std::allocator<std::pair<CInteractionTrackerBase * const,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>>>,0>>::find(
            (_QWORD *)this + 10,
            &v38,
            (const unsigned __int8 *)&v30) == *((_QWORD *)this + 11) )
    {
      std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::_Emplace<CInteractionTrackerBase * const &>(
        (__int64 *)&v32,
        (__int64)v37,
        (unsigned __int64 *)&v30);
    }
    else
    {
      v36 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&v34);
      std::deque<CInteractionTrackerBase *>::_Emplace_back_internal<CInteractionTrackerBase * const &>(
        (__int64)&v34,
        (__int64 *)&v30);
      while ( 1 )
      {
        v16 = v36;
        if ( !v36 )
        {
          break;
        }
        v30 = *(__int64 **)(*(_QWORD *)(*((_QWORD *)&v34 + 1) + 8 * ((v35 - 1) & (*((_QWORD *)&v35 + 1) >> 1)))
                          + 8LL * (BYTE8(v35) & 1));
        --v36;
        if ( v16 == 1 )
        {
          *((_QWORD *)&v35 + 1) = 0LL;
        }
        else
        {
          ++*((_QWORD *)&v35 + 1);
        }
        std::_Hash<std::_Umap_traits<CInteractionTrackerBase *,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>,std::_Uhash_compare<CInteractionTrackerBase *,std::hash<CInteractionTrackerBase *>,std::equal_to<CInteractionTrackerBase *>>,std::allocator<std::pair<CInteractionTrackerBase * const,std::unordered_map<CInteractionTrackerBase *,enum InteractionTrackerBindingModeFlags>>>,0>>::find(
          (_QWORD *)this + 10,
          &v38,
          (const unsigned __int8 *)&v30);
        v17 = v32;
        v18 = *(__int64 ***)(v38 + 32);
        for ( j = (__int64 **)*v18; j != v18; j = (__int64 **)*j )
        {
          v20 = (__int64 *)*v17;
          v31 = (__int64 *)*v17;
          while ( v20 != v17 )
          {
            if ( (__int64 *)v20[4] == j[2] )
            {
              if ( v20 != v17 )
              {
                goto LABEL_34;
              }
              break;
            }
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v31);
            v20 = v31;
          }
          if ( ((_BYTE)j[3] & 2) != 0 )
          {
            std::deque<CInteractionTrackerBase *>::_Emplace_back_internal<CInteractionTrackerBase * const &>(
              (__int64)&v34,
              (__int64 *)j + 2);
            v17 = v32;
          }
LABEL_34:
          ;
        }
        std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::_Emplace<CInteractionTrackerBase * const &>(
          (__int64 *)&v32,
          (__int64)v37,
          (unsigned __int64 *)&v30);
      }
      std::deque<CInteractionTrackerBase *>::~deque<CInteractionTrackerBase *>((void **)&v34);
    }
    v21 = (__int64 *)*v32;
    v31 = (__int64 *)*v32;
    while ( !*((_BYTE *)v21 + 25) )
    {
      v22 = (struct CInteractionTrackerBase *)v21[4];
      if ( v22 != a2 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v22 + 464LL))(v21[4]) )
        {
          (*(void (__fastcall **)(struct CInteractionTrackerBase *, _QWORD))(*(_QWORD *)v22 + 424LL))(v22, 0LL);
        }
        v24 = (*(__int64 (__fastcall **)(struct CInteractionTrackerBase *))(*(_QWORD *)v22 + 600LL))(v22);
        v38 = *(_QWORD *)v24;
        v25 = *((_DWORD *)a3 + 1);
        v39 = *(_DWORD *)(v24 + 8);
        v26 = *(_QWORD *)v22;
        HIDWORD(v38) = v25;
        (*(void (__fastcall **)(struct CInteractionTrackerBase *, __int64 *, __int64))(v26 + 472))(v22, &v38, 1LL);
      }
      *((_BYTE *)v22 + 84) &= ~1u;
      *((_BYTE *)v22 + 84) |= a4;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v31);
      v21 = v31;
    }
    std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>::_Erase_tree<std::allocator<std::_Tree_node<CInteractionTrackerBase *,void *>>>(
      (__int64)&v32,
      (__int64)&v32,
      v32[1]);
    std::_Deallocate<16>(v32, 0x28uLL);
  }
}
