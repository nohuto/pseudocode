/*
 * XREFs of ?CalcSourceRect@CBitmapRealization@@IEBAAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?CalcDecodedSourceRectAndTransform@CDxHandleYUVBitmapRealization@@IEBAXPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?GetMPORects@CDxHandleBitmapRealization@@UEBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11@Z
 *     ?GetSourceRect@CDxHandleBitmapRealization@@UEBAAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsDirectFlipSupportedOnTarget@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@@Z
 * Callees:
 *     ?GetSize@CDxHandleBitmapRealization@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsWellOrdered@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int *__fastcall CBitmapRealization::CalcSourceRect(CDxHandleBitmapRealization *this)
{
  CDxHandleBitmapRealization *v1; // rbx
  int *result; // rax
  int *v3; // rdi
  struct D2D_SIZE_U (__fastcall *v4)(CBitmapRealization *__hidden); // rax
  bool v5; // cl
  int v6; // r9d
  int v7; // edx
  int v8; // ecx
  int v9; // r8d
  bool IsWellOrdered; // al
  _DWORD *v11; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  if ( *((_BYTE *)this + 320) )
  {
    return (int *)((char *)this + 304);
  }
  v3 = (int *)((char *)this + 156);
  v4 = *(struct D2D_SIZE_U (__fastcall **)(CBitmapRealization *__hidden))(*(_QWORD *)this + 48LL);
  if ( v4 == CBitmapRealization::GetTextureSize )
  {
    this = (CDxHandleBitmapRealization *)((char *)this + 80);
    v4 = *(struct D2D_SIZE_U (__fastcall **)(CBitmapRealization *__hidden))(*((_QWORD *)v1 + 10) + 32LL);
LABEL_5:
    ((void (__fastcall *)(CDxHandleBitmapRealization *, __int64 *))v4)(this, &v12);
    goto LABEL_6;
  }
  if ( (char *)v4 != (char *)CDxHandleBitmapRealization::GetSize )
  {
    goto LABEL_5;
  }
  CDxHandleBitmapRealization::GetSize(this, &v12);
LABEL_6:
  v5 = 0;
  if ( *((_DWORD *)v1 + 75) == 2 )
  {
    if ( v3[2] - *v3 > 0 )
    {
      v5 = v3[3] - v3[1] > 0;
    }
    result = (int *)((char *)v1 + 304);
    if ( !v5 )
    {
      v7 = v12;
      v8 = 0;
      v6 = HIDWORD(v12);
      v9 = 0;
      goto LABEL_11;
    }
  }
  else
  {
    IsWellOrdered = TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsWellOrdered(v3);
    v7 = v12;
    v6 = HIDWORD(v12);
    if ( !IsWellOrdered
      || !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty(v11)
      && (*v3 < 0 || v3[1] < 0 || v3[2] > v7 || v3[3] > v6) )
    {
      v8 = 0;
      result = (int *)((char *)v1 + 304);
      v9 = 0;
      goto LABEL_11;
    }
    result = (int *)((char *)v1 + 304);
  }
  v6 = *((_DWORD *)v1 + 42);
  v7 = *((_DWORD *)v1 + 41);
  v8 = *((_DWORD *)v1 + 40);
  v9 = *v3;
LABEL_11:
  *result = v9;
  *((_DWORD *)v1 + 77) = v8;
  *((_DWORD *)v1 + 78) = v7;
  *((_DWORD *)v1 + 79) = v6;
  *((_BYTE *)v1 + 320) = 1;
  return result;
}
