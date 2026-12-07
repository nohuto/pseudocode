/*
 * XREFs of ?Draw@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?IsOfType@CColorBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsReadyToDraw@CNineGridBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CSurfaceBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?UpdateShadowIntermediates@CDropShadow@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__lambda_b778ccec937677c8d794b2b5e6f06977___::_final_action__lambda_b778ccec937677c8d794b2b5e6f06977___
 */

__int64 __fastcall CDropShadow::Draw(CDropShadow *this, struct CDrawingContext *a2, struct D2D_SIZE_F *a3, __m128 *a4)
{
  unsigned __int32 v4; // edi
  float v5; // xmm1_4
  struct CDrawingContext *v8; // rbx
  CSurfaceBrush *v10; // rcx
  char (__fastcall *v11)(CSurfaceBrush *, struct CDrawingContext *, bool *); // rax
  char IsReadyToDraw; // al
  int v13; // xmm1_4
  signed __int32 v14; // eax
  signed __int32 updated; // eax
  signed __int32 v16; // eax
  struct CVisual *CurrentVisual; // r14
  __int64 v19; // rcx
  bool (__fastcall *v20)(__int64, unsigned __int64); // rax
  struct CDrawingContext *v22; // [rsp+30h] [rbp-29h] BYREF
  char v23; // [rsp+38h] [rbp-21h]
  __m128 v24[3]; // [rsp+40h] [rbp-19h] BYREF
  int v25; // [rsp+70h] [rbp+17h]
  int v26; // [rsp+74h] [rbp+1Bh]
  int v27; // [rsp+78h] [rbp+1Fh]
  int v28; // [rsp+7Ch] [rbp+23h]
  int v29; // [rsp+80h] [rbp+27h]
  bool v30; // [rsp+C0h] [rbp+67h] BYREF

  v4 = 0;
  LODWORD(v5) = *((_DWORD *)this + 23) & _xmm;
  v8 = a2;
  v30 = 0;
  if ( v5 < 0.0000011920929 )
  {
    return v4;
  }
  if ( *((_DWORD *)this + 31) != 1 )
  {
    v10 = (CSurfaceBrush *)*((_QWORD *)this + 22);
    if ( !v10 )
    {
LABEL_7:
      if ( v30 )
      {
        return v4;
      }
      goto LABEL_8;
    }
    v11 = *(char (__fastcall **)(CSurfaceBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v10 + 312LL);
    if ( v11 == CSurfaceBrush::IsReadyToDraw )
    {
      IsReadyToDraw = CSurfaceBrush::IsReadyToDraw(v10, a2, &v30);
      goto LABEL_6;
    }
    goto LABEL_22;
  }
  if ( a2 )
  {
    CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
    v19 = *((_QWORD *)CurrentVisual + 32);
    if ( !v19 )
    {
      return v4;
    }
    v20 = *(bool (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v19 + 64LL);
    if ( !(v20 == CColorBrush::IsOfType ? CColorBrush::IsOfType(v19, 0x11uLL) : v20(v19, 17uLL)) )
    {
      return v4;
    }
    v10 = (CSurfaceBrush *)*((_QWORD *)CurrentVisual + 32);
    if ( !v10 )
    {
      return v4;
    }
    v11 = *(char (__fastcall **)(CSurfaceBrush *, struct CDrawingContext *, bool *))(*(_QWORD *)v10 + 312LL);
    a2 = v8;
    if ( v11 == CNineGridBrush::IsReadyToDraw )
    {
      IsReadyToDraw = CNineGridBrush::IsReadyToDraw(v10, v8, &v30);
      goto LABEL_6;
    }
LABEL_22:
    IsReadyToDraw = v11(v10, a2, &v30);
LABEL_6:
    if ( !IsReadyToDraw )
    {
      return v4;
    }
    goto LABEL_7;
  }
LABEL_8:
  v29 = 0;
  v24[0] = (__m128)_xmm;
  v24[1] = (__m128)_xmm;
  v25 = *((_DWORD *)this + 24);
  v13 = *((_DWORD *)this + 26);
  v24[2] = (__m128)_xmm;
  v26 = *((_DWORD *)this + 25);
  v27 = v13;
  v28 = 1065353216;
  LOBYTE(v29) = -88;
  *(_WORD *)((char *)&v29 + 1) = 41;
  v14 = CDrawingContext::PushTransformInternal((const void **)v8, 0LL, v24, 1, 1);
  v4 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x1E6u, 0LL);
  }
  else
  {
    v22 = v8;
    v23 = 1;
    updated = CDropShadow::UpdateShadowIntermediates(this, v8, a3);
    v4 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x1ECu, 0LL);
    }
    else
    {
      v16 = CContent::Draw(this, v8, a3, a4);
      v4 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x1EEu, 0LL);
        gsl::final_action__lambda_b778ccec937677c8d794b2b5e6f06977___::_final_action__lambda_b778ccec937677c8d794b2b5e6f06977___((__int64)&v22);
        return v4;
      }
    }
    CDrawingContext::PopTransformInternal(v8, 1);
  }
  return v4;
}
