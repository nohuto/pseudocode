/*
 * XREFs of ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ
 *     ?FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z
 *     ?ResetRowHeight@CSwitchItemGrid@@UEAAXXZ
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z
 *     ?Show@CSwitchItemElement@@UEAAXXZ
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ
 *     ?UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z
 * Callees:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMultitaskingViewElementBase::_LayoutChildren(struct tagPOINT *a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  struct tagPOINT v8; // rcx

  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&a1[7]) )
  {
    v8 = a1[11];
    if ( v8 )
    {
      (*(void (__fastcall **)(struct tagPOINT, __int64, _QWORD, __int64))(**(_QWORD **)&v8 + 24LL))(v8, v6, a2, v7);
    }
    (*(void (__fastcall **)(struct tagPOINT *, _QWORD, __int64))(*(_QWORD *)a1 + 520LL))(a1, a2, a3);
    if ( a1[12].x == 1 )
    {
      CMultitaskingViewElementBase::_PointerMove((CMultitaskingViewElementBase *)a1, a1 + 18);
    }
  }
}
