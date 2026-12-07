/*
 * XREFs of ?CalcSourceRect@CBitmapRealization@@IEBAAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?CalcDecodedSourceRectAndTransform@CDxHandleYUVBitmapRealization@@IEBAXPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?GetContentBoundsAndTransform@CDxHandleBitmapRealization@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0PEAVCMILMatrix@@@Z
 *     ?GetMPORects@CDxHandleBitmapRealization@@UEBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?GetSourceRect@CDxHandleBitmapRealization@@UEBAAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@XZ
 * Callees:
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsWellOrdered@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int *__fastcall CBitmapRealization::CalcSourceRect(__int64 a1)
{
  int *result; // rax
  int *v3; // rdi
  bool v4; // cl
  int v5; // edx
  int v6; // r8d
  int v7; // ecx
  int v8; // r9d
  _DWORD *v9; // rcx
  int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+34h] [rbp+Ch]

  if ( *(_BYTE *)(a1 + 320) )
  {
    return (int *)(a1 + 304);
  }
  v3 = (int *)(a1 + 156);
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 48LL))(a1, &v10);
  v4 = 0;
  if ( *(_DWORD *)(a1 + 300) == 2 )
  {
    if ( v3[2] - *v3 > 0 )
    {
      v4 = v3[3] - v3[1] > 0;
    }
    result = (int *)(a1 + 304);
    if ( v4 )
    {
      goto LABEL_7;
    }
LABEL_17:
    v5 = v11;
    v7 = 0;
    v6 = v10;
    v8 = 0;
    goto LABEL_8;
  }
  if ( !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsWellOrdered(v3)
    || !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEmpty(v9)
    && (*v3 < 0 || v3[1] < 0 || v3[2] > v10 || v3[3] > v11) )
  {
    result = (int *)(a1 + 304);
    goto LABEL_17;
  }
  result = (int *)(a1 + 304);
LABEL_7:
  v5 = *(_DWORD *)(a1 + 168);
  v6 = *(_DWORD *)(a1 + 164);
  v7 = *(_DWORD *)(a1 + 160);
  v8 = *v3;
LABEL_8:
  *result = v8;
  result[1] = v7;
  result[2] = v6;
  result[3] = v5;
  *(_BYTE *)(a1 + 320) = 1;
  return result;
}
