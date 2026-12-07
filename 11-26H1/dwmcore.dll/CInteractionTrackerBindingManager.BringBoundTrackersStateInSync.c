/*
 * XREFs of ?BringBoundTrackersStateInSync@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTrackerBase@@0W4InteractionTrackerBindingModeFlags@@@Z
 * Callers:
 *     ?ProcessSetTrackerBindingMode@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker2@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?ProcessSetTrackerBindingMode@CInteractionTrackerBindingManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKERBINDINGMANAGER_SETTRACKERBINDINGMODE@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??1?$_Tree@V?$_Tset_traits@PEAVCInteractionTrackerBase@@U?$less@PEAVCInteractionTrackerBase@@@std@@V?$allocator@PEAVCInteractionTrackerBase@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTrackerBase@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?GetConnectedTrackersForAxis@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTrackerBase@@W4InteractionTrackerBindingModeFlags@@PEAV?$set@PEAVCInteractionTrackerBase@@U?$less@PEAVCInteractionTrackerBase@@@std@@V?$allocator@PEAVCInteractionTrackerBase@@@3@@std@@PEAPEAV2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTrackerBindingManager::BringBoundTrackersStateInSync(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        int a4)
{
  _DWORD *v4; // rbx
  SIZE_T size_of; // rax
  _QWORD *v9; // rax
  SIZE_T v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 *v13; // r14
  _DWORD *v14; // r15
  __int64 v15; // rdx
  _DWORD *v16; // r12
  __int64 *v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rbx
  __int64 v30; // r8
  __int64 *v31; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v32; // [rsp+38h] [rbp-28h] BYREF
  void *v33[2]; // [rsp+40h] [rbp-20h] BYREF
  void *v34; // [rsp+50h] [rbp-10h] BYREF
  __int64 v35; // [rsp+58h] [rbp-8h]

  if ( a4 )
  {
    v4 = (_DWORD *)(a3 + 88);
    if ( a2[22] || *v4 )
    {
      v32 = 0LL;
      v31 = 0LL;
      v35 = 0LL;
      size_of = std::_Get_size_of_n<40>(1uLL);
      v9 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      *v9 = v9;
      v9[1] = v9;
      v9[2] = v9;
      *((_WORD *)v9 + 12) = 257;
      v34 = v9;
      v33[1] = 0LL;
      v10 = std::_Get_size_of_n<40>(1uLL);
      v11 = std::_Allocate<16,std::_Default_allocate_traits>(v10);
      *v11 = v11;
      v11[1] = v11;
      v11[2] = v11;
      *((_WORD *)v11 + 12) = 257;
      v33[0] = v11;
      CInteractionTrackerBindingManager::GetConnectedTrackersForAxis(
        a1,
        (__int64)a2,
        7u,
        (__int64 *)&v34,
        (__int64 *)&v32);
      CInteractionTrackerBindingManager::GetConnectedTrackersForAxis(a1, a3, 7u, (__int64 *)v33, (__int64 *)&v31);
      v13 = v31;
      if ( v32 != v31 )
      {
        v14 = v4;
        if ( a2[22] && v35 == 1 )
        {
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 416LL))(a2);
          v14 = (_DWORD *)(a3 + 88);
        }
        LOBYTE(v12) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 432LL))(a3, v12);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 440LL))(a3);
        v16 = v4;
        if ( v13 )
        {
          LOBYTE(v15) = 1;
          (*(void (__fastcall **)(__int64 *, __int64))(*v13 + 424))(v13, v15);
          v16 = v14;
        }
        if ( a2[22] != *v4 )
        {
          v17 = *(__int64 **)v33[0];
          v32 = *(__int64 **)v33[0];
          while ( !*((_BYTE *)v17 + 25) )
          {
            v18 = v17[4];
            if ( !a2[22] && *v16 == 1 )
            {
              (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 448LL))(v17[4], 2LL, 1LL);
              v19 = *(_QWORD *)v18;
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 232LL))(v18, 0LL);
              (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(v19 + 456))(v18, 0LL, v20, 1LL);
              v21 = *(_QWORD *)v18;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 232LL))(v18, 1LL);
              (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v21 + 456))(v18, 1LL, v22, 1LL);
              v23 = *(_QWORD *)v18;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 232LL))(v18, 2LL);
              (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v23 + 456))(v18, 2LL, v24, 1LL);
              *(_BYTE *)(*(_QWORD *)(v18 + 96) + 24LL * (unsigned int)(*(_DWORD *)(v18 + 120) - 1) + 20) = 1;
            }
            (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v18 + 448LL))(v18, (unsigned int)a2[22], 1LL);
            if ( a2[22] == 2 )
            {
              v25 = *(_QWORD *)v18;
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 232LL))(v18, 0LL);
              (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(v25 + 456))(v18, 0LL, v26, 1LL);
              v27 = *(_QWORD *)v18;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 232LL))(v18, 1LL);
              (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 456))(v18, 1LL, v28, 1LL);
              v29 = *(_QWORD *)v18;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 232LL))(v18, 2LL);
              (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v29 + 456))(v18, 2LL, v30, 1LL);
            }
            *(_BYTE *)(*(_QWORD *)(v18 + 96) + 24LL * (unsigned int)(*(_DWORD *)(v18 + 120) - 1) + 20) = 1;
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTrackerBase *>>,std::_Iterator_base0>::operator++(&v32);
            v17 = v32;
          }
        }
      }
      std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::~_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>(v33);
      std::_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>::~_Tree<std::_Tset_traits<CInteractionTrackerBase *,std::less<CInteractionTrackerBase *>,std::allocator<CInteractionTrackerBase *>,0>>(&v34);
    }
  }
}
