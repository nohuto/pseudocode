/*
 * XREFs of ?HasNonEmptyContent@CVisual@@UEBA_NXZ
 * Callers:
 *     ?HasNonEmptyContent@CCursorVisual@@UEBA_NXZ
 *     ?HasSingleD2DBitmapOrPrimitiveGroupInternal@CWindowNode@@MEBA_NXZ
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?IsCloseRealZero@@YA_NMM@Z
 *     ?IsEmptyDrawing@CRenderData@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CVisual::HasNonEmptyContent(CVisual *this)
{
  float *v2; // rcx
  _DWORD *v3; // r8
  bool (__fastcall *v5)(CRenderData *); // rdx
  unsigned __int8 (__fastcall *v6)(float *, _QWORD, char *); // rax
  char IsEmptyDrawing; // al
  __int64 v8; // rcx
  _BYTE *v9; // rax
  __int64 v10; // rdx
  unsigned int i; // r9d
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = (float *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    v5 = *(bool (__fastcall **)(CRenderData *))(*(_QWORD *)v2 + 216LL);
    if ( v5 == CBrush::IsEmptyDrawing )
    {
      v6 = *(unsigned __int8 (__fastcall **)(float *, _QWORD, char *))(*(_QWORD *)v2 + 312LL);
      v12 = 0;
      if ( v6(v2, 0LL, &v12) && !v12 )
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
  v3 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v3 & 0x40000) == 0 )
  {
    return 0;
  }
  v8 = (unsigned int)v3[1];
  v9 = v3 + 2;
  v10 = 0LL;
  for ( i = 0; i < (unsigned int)v8; ++v9 )
  {
    if ( *v9 == 14 )
    {
      break;
    }
    ++i;
  }
  if ( i < (unsigned int)v8 )
  {
    v10 = (__int64)v3 + 8LL * i - (((_BYTE)v8 + 15) & 7) + v8 + 15;
  }
  return **(_QWORD **)v10 != *(_QWORD *)(*(_QWORD *)v10 + 8LL);
}
