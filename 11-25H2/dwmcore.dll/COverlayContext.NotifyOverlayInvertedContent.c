/*
 * XREFs of ?NotifyOverlayInvertedContent@COverlayContext@@QEAAXPEBVCVisual@@U_LUID@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callees:
 *     ?FindOverlayPlaneIndex@COverlayContext@@AEBAHPEBVCVisual@@U_LUID@@@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COverlayContext::NotifyOverlayInvertedContent(
        COverlayContext *a1,
        const struct CVisual *a2,
        struct _LUID a3,
        struct D2D_RECT_F *a4)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  bool IsEmpty; // al
  __int64 v9; // rdx
  char v10; // r8
  FLOAT top; // eax
  FLOAT right; // eax
  FLOAT bottom; // eax

  result = COverlayContext::FindOverlayPlaneIndex(a1, a2, a3);
  if ( (_DWORD)result != -1 )
  {
    v7 = *(_QWORD *)(v6 + 12680) + 392LL * (int)result;
    TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty((_DWORD *)(v7 + 260));
    IsEmpty = TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty(a4);
    if ( v10 )
    {
      if ( IsEmpty )
      {
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)v9 = 0LL;
      }
      else
      {
        *(struct D2D_RECT_F *)v9 = *a4;
      }
    }
    else if ( !IsEmpty )
    {
      if ( SLODWORD(a4->left) < *(_DWORD *)v9 )
      {
        *(FLOAT *)v9 = a4->left;
      }
      top = a4->top;
      if ( SLODWORD(top) < *(_DWORD *)(v9 + 4) )
      {
        *(FLOAT *)(v9 + 4) = top;
      }
      right = a4->right;
      if ( SLODWORD(right) > *(_DWORD *)(v9 + 8) )
      {
        *(FLOAT *)(v9 + 8) = right;
      }
      bottom = a4->bottom;
      if ( SLODWORD(bottom) > *(_DWORD *)(v9 + 12) )
      {
        *(FLOAT *)(v9 + 12) = bottom;
      }
    }
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 16) + 320LL))(*(_QWORD *)(v7 + 16));
    *(_DWORD *)(v7 + 276) = result;
  }
  return result;
}
