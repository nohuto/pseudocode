/*
 * XREFs of ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x1801B115C
 * Callers:
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1801B0E90 (-_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x1801E3BDC (-_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x18028F6F0 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     DragTargetLogicalToPhysical @ 0x18028C138 (DragTargetLogicalToPhysical.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ @ 0x180290184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ.c)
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

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
  {
    v8 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5LL);
    v9 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 4LL);
    v10 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5LL);
    v11 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5LL);
    a4->left = a2->left - v8;
    a4->top = a2->top - v9;
    a4->right = v11 + a3->right;
    bottom = v8 + a2->bottom;
    if ( bottom <= v10 + a3->bottom )
      bottom = v10 + a3->bottom;
  }
  else
  {
    v15[0] = 1;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      v13 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 1LL);
    }
    else
    {
      SHLogicalToPhysicalDPI(*((HWND *)this + 5), v15, 0LL);
      v13 = v15[0];
    }
    v15[0] = 7;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      v14 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 7LL);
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
