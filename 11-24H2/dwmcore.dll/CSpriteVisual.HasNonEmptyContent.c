/*
 * XREFs of ?HasNonEmptyContent@CSpriteVisual@@UEBA_NXZ
 * Callers:
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?GetProjectedShadowReceivers@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@XZ
 *     ?IsCloseRealZero@@YA_NMM@Z
 *     ?IsEmptyDrawing@CRenderData@@UEBA_NXZ
 *     ?IsReadyToDraw@CSurfaceBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CSpriteVisual::HasNonEmptyContent(CSpriteVisual *this)
{
  float *v2; // rcx
  _DWORD *v3; // r8
  bool (__fastcall *v5)(CRenderData *); // rdx
  unsigned __int8 (__fastcall *v6)(float *, _QWORD, bool *); // rax
  __int64 v7; // rax
  _BYTE *v8; // rdx
  __int64 *v9; // rcx
  unsigned int i; // r9d
  __int64 v11; // rax
  bool v12; // dl
  CSurfaceBrush *v13; // rcx
  char IsEmptyDrawing; // al
  char (__fastcall *v15)(CSurfaceBrush *, struct CDrawingContext *, bool *); // rax
  char IsReadyToDraw; // al
  _QWORD *ProjectedShadowReceivers; // rax
  bool v18; // [rsp+40h] [rbp+8h] BYREF

  v2 = (float *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    v5 = *(bool (__fastcall **)(CRenderData *))(*(_QWORD *)v2 + 216LL);
    if ( v5 == CBrush::IsEmptyDrawing )
    {
      v6 = *(unsigned __int8 (__fastcall **)(float *, _QWORD, bool *))(*(_QWORD *)v2 + 312LL);
      v18 = 0;
      if ( v6(v2, 0LL, &v18) && !v18 )
      {
        return 1;
      }
    }
    else
    {
      if ( v5 == CColorBrush::IsEmptyDrawing )
      {
        IsEmptyDrawing = IsCloseRealZero(v2[29], 0.0000011920929);
      }
      else if ( v5 == CRenderData::IsEmptyDrawing )
      {
        IsEmptyDrawing = CRenderData::IsEmptyDrawing((CRenderData *)v2);
      }
      else
      {
        IsEmptyDrawing = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)v2 + 216LL))(v2);
      }
      if ( !IsEmptyDrawing )
      {
        return 1;
      }
    }
  }
  if ( (**((_DWORD **)this + 29) & 0x40000) == 0
    || (ProjectedShadowReceivers = (_QWORD *)CVisual::GetProjectedShadowReceivers((__int64)this),
        *ProjectedShadowReceivers == ProjectedShadowReceivers[1]) )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 29);
    if ( (*v3 & 0x20000) == 0 )
    {
      return 0;
    }
    v7 = (unsigned int)v3[1];
    v8 = v3 + 2;
    v9 = 0LL;
    for ( i = 0; i < (unsigned int)v7; ++v8 )
    {
      if ( *v8 == 15 )
      {
        break;
      }
      ++i;
    }
    if ( i < (unsigned int)v7 )
    {
      v9 = (__int64 *)((char *)v3 + 8LL * i - (((_BYTE)v7 + 15) & 7) + v7 + 15);
    }
    v11 = *v9;
    v12 = 0;
    v18 = 0;
    if ( COERCE_FLOAT(*(_DWORD *)(v11 + 92) & _xmm) < 0.0000011920929 )
    {
      return 0;
    }
    if ( *(_DWORD *)(v11 + 124) != 1 )
    {
      v13 = *(CSurfaceBrush **)(v11 + 176);
      if ( v13 )
      {
        v15 = *(char (__fastcall **)(CSurfaceBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v13 + 312LL);
        if ( v15 == CSurfaceBrush::IsReadyToDraw )
        {
          IsReadyToDraw = CSurfaceBrush::IsReadyToDraw(v13, 0LL, &v18);
        }
        else
        {
          IsReadyToDraw = v15(v13, 0LL, &v18);
        }
        if ( !IsReadyToDraw )
        {
          return 0;
        }
        v12 = v18;
      }
      if ( v12 )
      {
        return 0;
      }
    }
  }
  return 1;
}
