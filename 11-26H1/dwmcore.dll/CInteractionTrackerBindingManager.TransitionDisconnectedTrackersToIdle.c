/*
 * XREFs of ?TransitionDisconnectedTrackersToIdle@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTrackerBase@@0@Z
 * Callers:
 *     ?AddOrUpdateTrackerBindings@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTrackerBase@@0W4InteractionTrackerBindingModeFlags@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??1?$_Tree@V?$_Tset_traits@PEAVCInteractionTrackerBase@@U?$less@PEAVCInteractionTrackerBase@@@std@@V?$allocator@PEAVCInteractionTrackerBase@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTrackerBase@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?GetConnectedTrackersForAxis@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@PEAV?$set@PEAVCInteractionTrackerBase@@U?$less@PEAVCInteractionTrackerBase@@@std@@V?$allocator@PEAVCInteractionTrackerBase@@@3@@std@@PEAPEAV2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTrackerBindingManager::TransitionDisconnectedTrackersToIdle(
        CInteractionTrackerBindingManager *this,
        struct CInteractionTrackerBase *a2,
        struct CInteractionTrackerBase *a3)
{
  SIZE_T size_of; // rax
  _QWORD *v7; // rax
  SIZE_T v8; // rax
  _QWORD *v9; // rax
  __int64 **v10; // rax
  __int64 *v11; // rax
  _DWORD *v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 *v19; // [rsp+30h] [rbp-30h] BYREF
  void *v20[2]; // [rsp+38h] [rbp-28h] BYREF
  void *v21[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v22; // [rsp+98h] [rbp+38h] BYREF

  v21[1] = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  v21[0] = v7;
  v20[1] = 0LL;
  v8 = std::_Get_size_of_n<40>(1uLL);
  v9 = std::_Allocate<16,std::_Default_allocate_traits>(v8);
  v22 = 0LL;
  v19 = 0LL;
  *v9 = v9;
  v9[1] = v9;
  v9[2] = v9;
  *((_WORD *)v9 + 12) = 257;
  v20[0] = v9;
  CInteractionTrackerBindingManager::GetConnectedTrackersForAxis(
    (__int64)this,
    (__int64)a2,
    7u,
    (__int64 *)v21,
    (__int64 *)&v22);
  CInteractionTrackerBindingManager::GetConnectedTrackersForAxis(
    (__int64)this,
    (__int64)a3,
    7u,
    (__int64 *)v20,
    (__int64 *)&v19);
  if ( v22 )
  {
    if ( v19 && v22 == v19 )
    {
      goto LABEL_11;
    }
    v10 = (__int64 **)v20[0];
  }
  else
  {
    v10 = (__int64 **)v21[0];
  }
  v11 = *v10;
  v22 = v11;
  while ( !*((_BYTE *)v11 + 25) )
  {
    v12 = (_DWORD *)v11[4];
    if ( v12[22] == 1 )
    {
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 448LL))(v11[4], 2LL, 1LL);
      v13 = *(_QWORD *)v12;
      (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v12 + 232LL))(v12, 0LL);
      (*(void (__fastcall **)(_DWORD *, _QWORD, __int64, __int64))(v13 + 456))(v12, 0LL, v14, 1LL);
      v15 = *(_QWORD *)v12;
      (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v12 + 232LL))(v12, 1LL);
      (*(void (__fastcall **)(_DWORD *, __int64, __int64, __int64))(v15 + 456))(v12, 1LL, v16, 1LL);
      v17 = *(_QWORD *)v12;
      (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v12 + 232LL))(v12, 2LL);
      (*(void (__fastcall **)(_DWORD *, __int64, __int64, __int64))(v17 + 456))(v12, 2LL, v18, 1LL);
    }
    (*(void (__fastcall **)(_DWORD *, _QWORD, __int64))(*(_QWORD *)v12 + 448LL))(v12, 0LL, 1LL);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v22);
    v11 = v22;
  }
LABEL_11:
  std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::~_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>(v20);
  std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::~_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>(v21);
}
