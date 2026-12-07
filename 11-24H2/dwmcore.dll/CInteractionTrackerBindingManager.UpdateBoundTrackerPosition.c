/*
 * XREFs of ?UpdateBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@AEBUD2DVector3@@_N@Z
 * Callers:
 *     ?SetPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@W4TrackerUpdateType@1@@Z
 *     ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@PEAVCInteractionTracker@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTracker@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@PEAVCInteractionTracker@@PEAX@std@@@1@PEAU?$_Tree_node@PEAVCInteractionTracker@@PEAX@1@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTracker@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?DemoteToBoundTracker@CInteractionTracker@@AEAAX_N@Z
 *     ?GetConnectedTrackersForAxis@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@PEAV?$set@PEAVCInteractionTracker@@U?$less@PEAVCInteractionTracker@@@std@@V?$allocator@PEAVCInteractionTracker@@@3@@std@@PEAPEAV2@@Z
 *     ?SetPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@W4TrackerUpdateType@1@@Z
 *     __security_check_cookie
 */

void __fastcall CInteractionTrackerBindingManager::UpdateBoundTrackerPosition(
        CInteractionTrackerBindingManager *this,
        struct CInteractionTracker *a2,
        const struct D2DVector3 *a3,
        char a4)
{
  __int64 v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  __int64 **v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rbx
  int v15; // eax
  __int64 **v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  __int64 *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+50h] [rbp-10h]

  if ( (*((_BYTE *)a2 + 541) & 1) != 0 )
  {
    v17 = 0LL;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
    *(_QWORD *)v8 = v8;
    *(_QWORD *)(v8 + 8) = v8;
    *(_QWORD *)(v8 + 16) = v8;
    *(_WORD *)(v8 + 24) = 257;
    v16 = (__int64 **)v8;
    CInteractionTrackerBindingManager::GetConnectedTrackersForAxis(this, (__int64)a2, 1u, &v16, 0LL);
    v9 = *v16;
    v18 = *v16;
    while ( !*((_BYTE *)v9 + 25) )
    {
      v10 = v9[4];
      if ( (struct CInteractionTracker *)v10 != a2 )
      {
        if ( (*(_BYTE *)(v10 + 541) & 1) != 0 )
        {
          CInteractionTracker::DemoteToBoundTracker((CInteractionTracker *)v9[4], 0);
        }
        v11 = *(_DWORD *)(v10 + 96);
        v19 = *(_QWORD *)(v10 + 88);
        LODWORD(v19) = *(_DWORD *)a3;
        v20 = v11;
        CInteractionTracker::SetPosition(v10, &v19, 1LL);
      }
      *(_BYTE *)(v10 + 540) = (4 * a4) | *(_BYTE *)(v10 + 540) & 0xFB;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTracker *>>,std::_Iterator_base0>::operator++(&v18);
      v9 = v18;
    }
    v12 = v16;
    std::_Tree_val<std::_Tree_simple_types<CInteractionTracker *>>::_Erase_tree<std::allocator<std::_Tree_node<CInteractionTracker *,void *>>>(
      (__int64)&v16,
      (__int64)&v16,
      v16[1]);
    v12[1] = (__int64 *)v12;
    *v12 = (__int64 *)v12;
    v12[2] = (__int64 *)v12;
    v17 = 0LL;
    CInteractionTrackerBindingManager::GetConnectedTrackersForAxis(this, (__int64)a2, 2u, &v16, 0LL);
    v13 = *v16;
    v18 = *v16;
    while ( !*((_BYTE *)v13 + 25) )
    {
      v14 = v13[4];
      if ( (struct CInteractionTracker *)v14 != a2 )
      {
        if ( (*(_BYTE *)(v14 + 541) & 1) != 0 )
        {
          CInteractionTracker::DemoteToBoundTracker((CInteractionTracker *)v13[4], 0);
        }
        v15 = *(_DWORD *)(v14 + 96);
        v19 = *(_QWORD *)(v14 + 88);
        HIDWORD(v19) = *((_DWORD *)a3 + 1);
        v20 = v15;
        CInteractionTracker::SetPosition(v14, &v19, 1LL);
      }
      *(_BYTE *)(v14 + 540) = (4 * a4) | *(_BYTE *)(v14 + 540) & 0xFB;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTracker *>>,std::_Iterator_base0>::operator++(&v18);
      v13 = v18;
    }
    std::_Tree_val<std::_Tree_simple_types<CInteractionTracker *>>::_Erase_tree<std::allocator<std::_Tree_node<CInteractionTracker *,void *>>>(
      (__int64)&v16,
      (__int64)&v16,
      v16[1]);
    std::_Deallocate<16,0>(v16, 0x28uLL);
  }
}
