/*
 * XREFs of ?UpdateDirtyRegion@CHolographicInteropTexture@@QEAAXXZ
 * Callers:
 *     ?RenderAndPresent@CHolographicInteropTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?Add@?$CMergedRectBase@$03@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetDirtyRects@CTreeDirty@@QEBA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?Reset@?$CMergedRectBase@$03@@QEAAXXZ
 */

void __fastcall CHolographicInteropTexture::UpdateDirtyRegion(CHolographicInteropTexture *this)
{
  __int64 v2; // rcx
  unsigned int *v3; // rcx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  float *v8; // rbx
  __int64 v9; // rsi
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 12);
  if ( *((_BYTE *)this + 2112) )
  {
    v10 = *(_OWORD *)(v2 + 80);
    CMergedRectBase<4>::Reset((__int64)this + 1912);
    CMergedRectBase<4>::Add(v3, (float *)&v10, v4, v5);
    *((_BYTE *)this + 2112) = 0;
  }
  else
  {
    CTreeDirty::GetDirtyRects(v2 + 112, &v10);
    v8 = (float *)*((_QWORD *)&v10 + 1);
    v9 = *((_QWORD *)&v10 + 1) + 16 * v10;
    while ( v8 != (float *)v9 )
    {
      CMergedRectBase<4>::Add((unsigned int *)this + 478, v8, v6, v7);
      v8 += 4;
    }
  }
}
