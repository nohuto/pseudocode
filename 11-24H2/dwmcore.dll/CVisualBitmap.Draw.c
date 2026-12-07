/*
 * XREFs of ?Draw@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CanUseCVI@CVisualBitmap@@AEAA_NPEAVCDrawingContext@@@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualBitmap::Draw(CVisual **this, struct CDrawingContext *a2, struct D2D_SIZE_F *a3, __m128 *a4)
{
  DWORD v4; // edi
  struct CVisualTree *VisualTreeNoRef; // rax
  unsigned int *v10; // rbx
  signed __int32 v11; // eax
  signed __int32 v13; // eax
  unsigned int *v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  if ( this[9] )
  {
    if ( CVisualBitmap::CanUseCVI(this, a2) )
    {
      v13 = CContent::Draw((CContent *)this, a2, a3, a4);
      v4 = v13;
      if ( v13 >= 0 )
      {
        return v4;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x85u, 0LL);
    }
    v4 = 0;
    VisualTreeNoRef = CVisual::GetVisualTreeNoRef(this[9]);
    v10 = (unsigned int *)VisualTreeNoRef;
    if ( VisualTreeNoRef )
    {
      (*(void (__fastcall **)(struct CVisualTree *))(*(_QWORD *)VisualTreeNoRef + 8LL))(VisualTreeNoRef);
    }
    else
    {
      v4 = -2147023728;
      v10 = 0LL;
    }
    v14 = v10;
    if ( (v4 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x8Du, 0LL);
    }
    else
    {
      v11 = CDrawingContext::DrawSubVisualTree((__int64)a2, (struct CVisualTree *)v10, v10 + 20, 0LL);
      v4 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x91u, 0LL);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
        return v4;
      }
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v4;
}
