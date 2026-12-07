/*
 * XREFs of ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 */

void __fastcall CDragDropHelper::_RepositionRectIfRTL(
        CDragDropHelper *this,
        struct tagRECT *a2,
        struct tagRECT *a3,
        char a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        struct tagRECT *a7)
{
  LONG v11; // ecx
  int v12; // r8d
  int v13; // r10d

  if ( (unsigned int)IsBiDiLocalizedSystemEx((unsigned __int16 *)this) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl);
    CDragDropHelper::_RepositionRectIfRTL(this, a2, a3);
    if ( a4 )
    {
      v11 = a3->left + a7->right - a7->left;
      v12 = a6->right - a6->left;
      v13 = a5->right - a5->left;
      a7->left = a3->left;
      a7->right = v11;
      a6->right = v11 + v12;
      a5->left = v11 + v12;
      a5->right = v13 + v11 + v12;
      a6->left = v11;
    }
  }
}
