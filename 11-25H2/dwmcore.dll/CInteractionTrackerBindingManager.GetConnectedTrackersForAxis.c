/*
 * XREFs of ?GetConnectedTrackersForAxis@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@PEAV?$set@PEAVCInteractionTracker@@U?$less@PEAVCInteractionTracker@@@std@@V?$allocator@PEAVCInteractionTracker@@@3@@std@@PEAPEAV2@@Z
 * Callers:
 *     ?AddOrUpdatePendingInertiaStateChangeForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@W4ScrollAxis@@@Z
 *     ?AddOrUpdateTrackerBindings@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?BoundTrackersHaveActiveCustomAnimations@CInteractionTrackerBindingManager@@QEAA_NPEAVCInteractionTracker@@@Z
 *     ?BringBoundTrackersPositionAndScaleInSync@CInteractionTrackerBindingManager@@QEAAXPEBVCInteractionTracker@@PEAV2@W4InteractionTrackerBindingModeFlags@@@Z
 *     ?BringBoundTrackersStateInSync@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?GetConnectedTrackersAndUpdatedAxes@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@PEAV?$unordered_map@PEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTracker@@@std@@U?$equal_to@PEAVCInteractionTracker@@@4@V?$allocator@U?$pair@QEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@@Z
 *     ?RegisterIndirectTargetsForBoundTrackers@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker@@PEAVCBaseExpression@@W4Enum@InteractionTrackerProperty@@@Z
 *     ?TransitionDisconnectedTrackersToIdle@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0@Z
 *     ?UpdateBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@AEBUD2DVector3@@_N@Z
 *     ?UpdateBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@M_N@Z
 *     ?UpdateBoundTrackerState@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@W4ScrollState@@@Z
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z
 *     ??$_Emplace@AEBQEAVCInteractionTracker@@@?$_Tree@V?$_Tset_traits@PEAVCInteractionTracker@@U?$less@PEAVCInteractionTracker@@@std@@V?$allocator@PEAVCInteractionTracker@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@PEAVCInteractionTracker@@PEAX@std@@_N@1@AEBQEAVCInteractionTracker@@@Z
 *     ??$_Emplace_back_internal@AEBQEAVCInteractionTracker@@@?$deque@PEAVCInteractionTracker@@V?$allocator@PEAVCInteractionTracker@@@std@@@std@@AEAAXAEBQEAVCInteractionTracker@@@Z
 *     ??1?$deque@PEAVCInteractionTracker@@V?$allocator@PEAVCInteractionTracker@@@std@@@std@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTracker@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 */

void __fastcall CInteractionTrackerBindingManager::GetConnectedTrackersForAxis(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 ***a4,
        __int64 a5)
{
  _QWORD *v5; // rdi
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r10
  __int64 v19; // rcx
  unsigned __int64 i; // rdx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 **v26; // rsi
  __int64 **j; // rbx
  __int64 **v28; // r10
  __int64 *v29; // rax
  _BYTE v30[16]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v31; // [rsp+30h] [rbp-30h] BYREF
  __int64 v32; // [rsp+40h] [rbp-20h]
  unsigned __int64 v33; // [rsp+48h] [rbp-18h]
  __int64 v34; // [rsp+50h] [rbp-10h]
  __int64 *v35; // [rsp+90h] [rbp+30h] BYREF
  __int64 v36; // [rsp+98h] [rbp+38h] BYREF

  v36 = a2;
  v5 = (_QWORD *)a5;
  if ( a5 )
  {
    *(_QWORD *)a5 = 0LL;
  }
  v10 = 0LL;
  v11 = 0xCBF29CE484222325uLL;
  do
  {
    v12 = *((unsigned __int8 *)&v36 + v10++);
    v11 = 0x100000001B3LL * (v12 ^ v11);
  }
  while ( v10 < 8 );
  v13 = a1[13];
  v14 = 2 * (v11 & a1[16]);
  v15 = *(_QWORD *)(v13 + 8 * v14 + 8);
  if ( v15 == a1[11] )
  {
LABEL_9:
    v15 = 0LL;
  }
  else
  {
    v16 = *(_QWORD *)(v13 + 8 * v14);
    while ( a2 != *(_QWORD *)(v15 + 16) )
    {
      if ( v15 == v16 )
      {
        goto LABEL_9;
      }
      v15 = *(_QWORD *)(v15 + 8);
    }
  }
  if ( !v15 || v15 == a1[11] )
  {
    std::_Tree<std::_Tset_traits<CInteractionTracker *,std::less<CInteractionTracker *>,std::allocator<CInteractionTracker *>,0>>::_Emplace<CInteractionTracker * const &>(
      a4,
      (__int64)v30,
      (unsigned __int64 *)&v36);
    if ( v5 )
    {
      *v5 = v36;
    }
  }
  else if ( a3 <= 7 )
  {
    v17 = 150;
    if ( _bittest(&v17, a3) )
    {
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v31 = 0LL;
      std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&v31);
      std::deque<CInteractionTracker *>::_Emplace_back_internal<CInteractionTracker * const &>((__int64)&v31, &v36);
      while ( v34 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v31 + 1) + 8 * ((v32 - 1) & (v33 >> 1))) + 8 * (v33 & 1));
        a5 = v18;
        if ( --v34 )
        {
          ++v33;
        }
        else
        {
          v33 = 0LL;
        }
        v19 = 0xCBF29CE484222325uLL;
        for ( i = 0LL; i < 8; ++i )
        {
          v21 = *((unsigned __int8 *)&a5 + i);
          v19 = 0x100000001B3LL * (v21 ^ v19);
        }
        v22 = a1[13];
        v23 = 2 * (a1[16] & v19);
        v24 = a1[11];
        v25 = *(_QWORD *)(v22 + 8 * v23 + 8);
        if ( v25 == v24 )
        {
LABEL_25:
          v25 = 0LL;
        }
        else
        {
          while ( v18 != *(_QWORD *)(v25 + 16) )
          {
            if ( v25 == *(_QWORD *)(v22 + 8 * v23) )
            {
              goto LABEL_25;
            }
            v25 = *(_QWORD *)(v25 + 8);
          }
        }
        if ( v25 )
        {
          v24 = v25;
        }
        v26 = *(__int64 ***)(v24 + 32);
        for ( j = (__int64 **)*v26; j != v26; j = (__int64 **)*j )
        {
          v28 = *a4;
          v29 = **a4;
          v35 = v29;
          while ( v29 != (__int64 *)v28 )
          {
            if ( (__int64 *)v29[4] == j[2] )
            {
              if ( v29 != (__int64 *)v28 )
              {
                goto LABEL_41;
              }
              break;
            }
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTracker *>>,std::_Iterator_base0>::operator++(&v35);
            v29 = v35;
          }
          if ( (a3 & (_DWORD)j[3]) == a3 || a3 == 7 )
          {
            std::deque<CInteractionTracker *>::_Emplace_back_internal<CInteractionTracker * const &>(
              (__int64)&v31,
              (__int64 *)j + 2);
          }
LABEL_41:
          ;
        }
        std::_Tree<std::_Tset_traits<CInteractionTracker *,std::less<CInteractionTracker *>,std::allocator<CInteractionTracker *>,0>>::_Emplace<CInteractionTracker * const &>(
          a4,
          (__int64)v30,
          (unsigned __int64 *)&a5);
        if ( v5 && (*(_BYTE *)(a5 + 541) & 1) != 0 )
        {
          *v5 = a5;
        }
      }
      std::deque<CInteractionTracker *>::~deque<CInteractionTracker *>(&v31);
    }
  }
}
