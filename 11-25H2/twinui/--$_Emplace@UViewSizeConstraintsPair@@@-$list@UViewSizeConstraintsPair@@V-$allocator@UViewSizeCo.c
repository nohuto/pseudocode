/*
 * XREFs of ??$_Emplace@UViewSizeConstraintsPair@@@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizeConstraintsPair@@PEAX@1@QEAU21@$$QEAUViewSizeConstraintsPair@@@Z @ 0x180179010
 * Callers:
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18017C658 (-SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySiz.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801795C8 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBV-$ComPtr@UIApplicationView@@.c)
 */

_QWORD *__fastcall std::list<ViewSizeConstraintsPair>::_Emplace<ViewSizeConstraintsPair>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("list too long");
  v9 = a1;
  v10 = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  v6[2] = 0LL;
  if ( v6 + 2 != (_QWORD *)a3 )
  {
    v6[2] = *(_QWORD *)a3;
    *(_QWORD *)a3 = 0LL;
  }
  *((_DWORD *)v6 + 6) = a3[2];
  ++*(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(a2 + 8);
  *v6 = a2;
  v6[1] = v7;
  v10 = 0LL;
  *(_QWORD *)(a2 + 8) = v6;
  *v7 = v6;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>,void *>>>(&v9);
  return v6;
}
