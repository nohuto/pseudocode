/*
 * XREFs of ?NotifyOverlayInvertedContent@COverlayContext@@QEAAXPEBVCVisual@@U_LUID@@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callees:
 *     ?FindOverlayPlaneIndex@COverlayContext@@IEBAHPEBVCVisual@@U_LUID@@@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COverlayContext::NotifyOverlayInvertedContent(
        COverlayContext *a1,
        const struct CVisual *a2,
        struct _LUID a3,
        _DWORD *a4)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdx
  bool IsEmpty; // al
  __int64 v11; // r8
  char v12; // dl
  int v13; // eax
  int v14; // eax
  int v15; // eax

  result = COverlayContext::FindOverlayPlaneIndex(a1, a2, a3);
  if ( (_DWORD)result != -1 )
  {
    v7 = *(_QWORD *)(v6 + 12688);
    v8 = 392LL * (int)result;
    LOBYTE(v9) = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty((_DWORD *)(v8 + v7 + 260));
    IsEmpty = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty(a4, v9);
    if ( v12 )
    {
      if ( IsEmpty )
      {
        *(_QWORD *)(v11 + 8) = 0LL;
        *(_QWORD *)v11 = 0LL;
      }
      else
      {
        *(_OWORD *)v11 = *(_OWORD *)a4;
      }
    }
    else if ( !IsEmpty )
    {
      if ( *a4 < *(_DWORD *)v11 )
      {
        *(_DWORD *)v11 = *a4;
      }
      v13 = a4[1];
      if ( v13 < *(_DWORD *)(v11 + 4) )
      {
        *(_DWORD *)(v11 + 4) = v13;
      }
      v14 = a4[2];
      if ( v14 > *(_DWORD *)(v11 + 8) )
      {
        *(_DWORD *)(v11 + 8) = v14;
      }
      v15 = a4[3];
      if ( v15 > *(_DWORD *)(v11 + 12) )
      {
        *(_DWORD *)(v11 + 12) = v15;
      }
    }
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + v7 + 16) + 320LL))(*(_QWORD *)(v8 + v7 + 16));
    *(_DWORD *)(v8 + v7 + 276) = result;
  }
  return result;
}
