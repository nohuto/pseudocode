/*
 * XREFs of ?UpdateBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@M_N@Z
 * Callers:
 *     ?SetRequestedBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@M@Z
 *     ?SetScale@CInteractionTracker@@AEAAXMW4TrackerUpdateType@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@PEAVCInteractionTracker@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTracker@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@PEAVCInteractionTracker@@PEAX@std@@@1@PEAU?$_Tree_node@PEAVCInteractionTracker@@PEAX@1@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTracker@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?DemoteToBoundTracker@CInteractionTracker@@AEAAX_N@Z
 *     ?GetConnectedTrackersForAxis@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@PEAV?$set@PEAVCInteractionTracker@@U?$less@PEAVCInteractionTracker@@@std@@V?$allocator@PEAVCInteractionTracker@@@3@@std@@PEAPEAV2@@Z
 *     ?SetScale@CInteractionTracker@@AEAAXMW4TrackerUpdateType@1@@Z
 */

void __fastcall CInteractionTrackerBindingManager::UpdateBoundTrackerScale(
        CInteractionTrackerBindingManager *this,
        struct CInteractionTracker *a2,
        float a3,
        char a4)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rax
  struct CInteractionTracker *v10; // rbx
  __int64 **v11[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+10h] BYREF

  if ( (*((_BYTE *)a2 + 541) & 1) != 0 )
  {
    v11[1] = 0LL;
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
    *(_QWORD *)v7 = v7;
    *(_QWORD *)(v7 + 8) = v7;
    *(_QWORD *)(v7 + 16) = v7;
    *(_WORD *)(v7 + 24) = 257;
    v11[0] = (__int64 **)v7;
    CInteractionTrackerBindingManager::GetConnectedTrackersForAxis(this, (__int64)a2, 4u, v11, 0LL);
    v9 = *v11[0];
    v12 = *v11[0];
    while ( !*((_BYTE *)v9 + 25) )
    {
      v10 = (struct CInteractionTracker *)v9[4];
      if ( v10 != a2 )
      {
        if ( (*((_BYTE *)v10 + 541) & 1) != 0 )
        {
          CInteractionTracker::DemoteToBoundTracker((CInteractionTracker *)v9[4], 0);
        }
        CInteractionTracker::SetScale(v10, v8, 1LL);
      }
      *((_BYTE *)v10 + 540) = (4 * a4) | *((_BYTE *)v10 + 540) & 0xFB;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTracker *>>,std::_Iterator_base0>::operator++(&v12);
      v9 = v12;
    }
    std::_Tree_val<std::_Tree_simple_types<CInteractionTracker *>>::_Erase_tree<std::allocator<std::_Tree_node<CInteractionTracker *,void *>>>(
      (__int64)v11,
      (__int64)v11,
      v11[0][1]);
    std::_Deallocate<16,0>(v11[0], 0x28uLL);
  }
}
