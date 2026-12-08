/*
 * XREFs of ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 * Callers:
 *     ?_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 *     ?ApplicationChanged@CDragVisual@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H_N@Z
 *     ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJK@Z
 *     ?Initialize@VirtualDesktopHotKeyWindow@@QEAAJXZ
 *     ?InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ
 *     ?ItemAdded@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z
 *     ?ItemRemoved@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z
 *     ?ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z
 *     ?NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z
 *     ?PrepareForExitAnimation@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z
 *     ?RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z
 *     ?SetChildFocus@CVirtualDesktopContainerElement@@UEAAXPEAUIMultitaskingViewElement@@@Z
 *     ?SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z
 *     ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z
 *     ?Show@CSwitchItemElement@@UEAAXXZ
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ
 *     ?ShowPlaceModeEntryAnimation@CDragVisual@@UEAAXXZ
 *     ?StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ
 *     ?UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ
 *     ?v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ
 *     ?v_LayoutChildren@CVirtualDesktopContainerElement@@MEAAXXZ
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?v_SetHotTracking@CSwitchItemElement@@MEAAX_N@Z
 *     ?v_SetRenderMode@CGlyphButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z
 *     ?v_SetRenderMode@SwitchItemThumbnailElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
        _EVENT_DATA_DESCRIPTOR *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rcx

  a1->Ptr = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)&a1->Size = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  if ( a1->Ptr )
  {
    (*(void (__fastcall **)(ULONGLONG, __int64))(*(_QWORD *)a1->Ptr + 24LL))(a1->Ptr, a3);
  }
  v7 = *(_QWORD *)&a1->Size;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  }
  return (__int64 *)a1;
}
