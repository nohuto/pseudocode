/*
 * XREFs of ?EmitDrawListCache@CDrawingContext@@QEAAJPEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?FlushDrawListCache@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 * Callees:
 *     ?HasMoreClipPlanes@ClipPlaneIterator@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 *     ?UpdateClippingPlanes@ClipPlaneIterator@@QEAAJXZ
 */

__int64 __fastcall CDrawingContext::EmitDrawListCache(CDrawingContext *this, __m128 *a2)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned __int32 v6; // esi
  float v7; // xmm6_4
  int v8; // eax
  bool v9; // bp
  _OWORD *v10; // rax
  ClipPlaneIterator *v11; // r14
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  signed __int32 v16; // eax
  signed __int32 v18; // eax
  signed __int32 updated; // eax
  _OWORD v20[4]; // [rsp+30h] [rbp-78h] BYREF
  int v21; // [rsp+70h] [rbp-38h]

  v2 = *((_DWORD *)this + 792);
  v3 = 0;
  v6 = 0;
  if ( v2 )
  {
    v7 = *(float *)(*((_QWORD *)this + 395) + 4LL * (unsigned int)(v2 - 1));
  }
  else
  {
    v7 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  if ( COERCE_FLOAT(LODWORD(v7) & _xmm) >= 0.0000011920929 )
  {
    v8 = *((_DWORD *)this + 74);
    v9 = 0;
    if ( v8 )
    {
      v10 = (_OWORD *)(*((_QWORD *)this + 36) + 68LL * (unsigned int)(v8 - 1));
    }
    else
    {
      v10 = &CMILMatrix::Identity;
    }
    v20[0] = *v10;
    v20[1] = v10[1];
    v20[2] = v10[2];
    v20[3] = v10[3];
    v21 = *((_DWORD *)v10 + 16);
    if ( *((_DWORD *)g_pComposition + 1580) )
    {
      v7 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    if ( *((_QWORD *)this + 413) )
    {
      updated = CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(this);
      v6 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x3F1u, 0LL);
        goto LABEL_18;
      }
      v11 = (CDrawingContext *)((char *)this + 3312);
      v9 = *((_BYTE *)this + 3312) == 0;
    }
    else
    {
      v11 = (CDrawingContext *)((char *)this + 3312);
    }
    if ( v9 )
    {
      goto LABEL_27;
    }
    while ( 1 )
    {
      v12 = *((_DWORD *)this + 62);
      if ( !v12 )
      {
        break;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 2 )
          {
            break;
          }
          v15 = 22;
        }
        else
        {
          v15 = 21;
        }
      }
      else
      {
        v15 = 5;
      }
LABEL_16:
      v16 = CDrawListCache::Render(a2, (unsigned __int64)this, (struct ID2D1Geometry *)v20, v7, v15);
      v6 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x403u, 0LL);
        goto LABEL_18;
      }
      if ( !v9 || !ClipPlaneIterator::HasMoreClipPlanes(v11) )
      {
        goto LABEL_18;
      }
LABEL_27:
      v18 = ClipPlaneIterator::UpdateClippingPlanes(v11);
      v6 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x3FDu, 0LL);
        goto LABEL_18;
      }
    }
    v15 = 0;
    goto LABEL_16;
  }
LABEL_18:
  if ( v6 != -2003304441 )
  {
    return v6;
  }
  return v3;
}
