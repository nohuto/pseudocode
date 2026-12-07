/*
 * XREFs of ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     DragTargetLogicalToPhysical
 */

void __fastcall CDragDropHelper::_GetTTipRect(
        CDragDropHelper *this,
        struct tagRECT *a2,
        struct tagRECT *a3,
        struct tagRECT *a4)
{
  int v8; // esi
  int v9; // ebx
  int v10; // edi
  int v11; // eax
  LONG bottom; // ecx
  int v13; // ebx
  int v14; // ecx
  int v15[10]; // [rsp+20h] [rbp-28h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
  {
    v8 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5);
    v9 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 4);
    v10 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5);
    v11 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5);
    a4->left = a2->left - v8;
    a4->top = a2->top - v9;
    a4->right = v11 + a3->right;
    bottom = v8 + a2->bottom;
    if ( bottom <= v10 + a3->bottom )
    {
      bottom = v10 + a3->bottom;
    }
  }
  else
  {
    v15[0] = 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      v13 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 1);
    }
    else
    {
      SHLogicalToPhysicalDPI(*((HWND *)this + 5), v15, 0LL);
      v13 = v15[0];
    }
    v15[0] = 7;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      v14 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 7);
    }
    else
    {
      SHLogicalToPhysicalDPI(*((HWND *)this + 5), v15, 0LL);
      v14 = v15[0];
    }
    a4->left = a2->left - v13;
    a4->top = a3->top;
    a4->right = a3->right + v14;
    bottom = a3->bottom;
  }
  a4->bottom = bottom;
}
