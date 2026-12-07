/*
 * XREFs of ?HasNonEmptyContent@CWindowNode@@UEBA_NXZ
 * Callers:
 *     ?IsLegacyInvertedCursor@CWindowNode@@UEBA_NXZ
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?SetFlipExSurface@CWindowNode@@QEAAJPEAX@Z
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callees:
 *     ?GetProjectedShadowReceivers@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@XZ
 *     ?IsCloseRealZero@@YA_NMM@Z
 *     ?IsEmptyDrawing@CRenderData@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CWindowNode::HasNonEmptyContent(CWindowNode *this)
{
  __int64 v1; // rax
  float *v3; // rcx
  __int64 v5; // rax
  bool (__fastcall *v7)(CRenderData *); // rdx
  unsigned __int8 (__fastcall *v8)(float *, _QWORD, char *); // rax
  char IsEmptyDrawing; // al
  __int64 v10; // rax
  _QWORD *ProjectedShadowReceivers; // rax
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 102);
  if ( !v1 || !*(_BYTE *)(v1 + 160) )
  {
    if ( !*((_BYTE *)this + 753) )
    {
      v5 = *((_QWORD *)this + 104);
      if ( (v5 & 2) != 0 ? *(_QWORD *)(v5 & 0xFFFFFFFFFFFFFFFCuLL) : *((_QWORD *)this + 104) & 1LL )
      {
        return 1;
      }
    }
    v10 = *((_QWORD *)this + 105);
    if ( (v10 & 2) != 0 ? *(_QWORD *)(v10 & 0xFFFFFFFFFFFFFFFCuLL) : *((_QWORD *)this + 105) & 1LL )
    {
      return 1;
    }
  }
  v3 = (float *)*((_QWORD *)this + 32);
  if ( v3 )
  {
    v7 = *(bool (__fastcall **)(CRenderData *))(*(_QWORD *)v3 + 216LL);
    if ( v7 == CBrush::IsEmptyDrawing )
    {
      v8 = *(unsigned __int8 (__fastcall **)(float *, _QWORD, char *))(*(_QWORD *)v3 + 312LL);
      v13 = 0;
      if ( v8(v3, 0LL, &v13) && !v13 )
      {
        return 1;
      }
    }
    else
    {
      if ( v7 == CColorBrush::IsEmptyDrawing )
      {
        IsEmptyDrawing = IsCloseRealZero(v3[29], 0.0000011920929);
      }
      else if ( v7 == CRenderData::IsEmptyDrawing )
      {
        IsEmptyDrawing = CRenderData::IsEmptyDrawing((CRenderData *)v3);
      }
      else
      {
        IsEmptyDrawing = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)v3 + 216LL))(v3);
      }
      if ( !IsEmptyDrawing )
      {
        return 1;
      }
    }
  }
  if ( (**((_DWORD **)this + 29) & 0x40000) == 0 )
  {
    return 0;
  }
  ProjectedShadowReceivers = (_QWORD *)CVisual::GetProjectedShadowReceivers((__int64)this);
  return *ProjectedShadowReceivers != ProjectedShadowReceivers[1];
}
