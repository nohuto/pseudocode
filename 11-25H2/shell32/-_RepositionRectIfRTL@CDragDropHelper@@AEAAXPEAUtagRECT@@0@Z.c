/*
 * XREFs of ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x1801E49D0
 * Callers:
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E37C8 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z @ 0x18028FC5C (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18000F884 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     DragTargetLogicalToPhysical @ 0x18028C138 (DragTargetLogicalToPhysical.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ @ 0x180290184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall CDragDropHelper::_RepositionRectIfRTL(CDragDropHelper *this, struct tagRECT *a2, struct tagRECT *a3)
{
  int v6; // ebx
  int v7; // eax
  int v8; // r8d
  LONG v9; // eax
  LONG v10; // ecx
  LONG v11; // eax
  int v12; // ebx
  int v13; // r14d
  int v14; // ecx
  LONG v15; // edx
  int v16; // ecx
  LONG v17; // ecx
  int v18; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)IsBiDiLocalizedSystemEx((unsigned __int16 *)this) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl) )
    {
      v6 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5LL);
      v7 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 5LL);
      v8 = a2->right - a2->left;
      v9 = a2->left - v6 + v7;
      v10 = v9 + a3->right - a3->left;
      a3->left = v9;
      a3->right = v10;
      a2->left = v10 + v6;
      v11 = v8 + v10 + v6;
    }
    else
    {
      v12 = a2->right - a2->left;
      v13 = a3->right - a3->left;
      v18 = 6;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        v14 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 6LL);
      }
      else
      {
        SHLogicalToPhysicalDPI(*((HWND *)this + 5), &v18, 0LL);
        v14 = v18;
      }
      v15 = v14 + a2->left;
      a3->left = v15;
      v18 = 2;
      a3->right = v15 + v13;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        v16 = DragTargetLogicalToPhysical(*((_QWORD *)this + 3), 2LL);
      }
      else
      {
        SHLogicalToPhysicalDPI(*((HWND *)this + 5), &v18, 0LL);
        v16 = v18;
      }
      v17 = a3->right + v16;
      a2->left = v17;
      v11 = v17 + v12;
    }
    a2->right = v11;
  }
}
