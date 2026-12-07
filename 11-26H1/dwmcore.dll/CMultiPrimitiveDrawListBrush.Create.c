/*
 * XREFs of ?Create@CMultiPrimitiveDrawListBrush@@SAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@PEAPEAV1@@Z
 * Callers:
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 * Callees:
 *     ?Alloc@?$CThreadLocalObjectCache@VCMultiPrimitiveDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CMultiPrimitiveDrawListBrush::Create(__int64 *a1, _OWORD *a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  _QWORD *v8; // r9
  __int64 v9; // rax

  v6 = 0;
  v7 = CThreadLocalObjectCache<CMultiPrimitiveDrawListBrush,CMultiPrimitiveDrawListBrush>::Alloc();
  v8 = v7;
  if ( v7 )
  {
    v7[1] = 1065353216LL;
    *((_DWORD *)v7 + 4) = 0;
    *(_QWORD *)((char *)v7 + 20) = 1065353216LL;
    *((_DWORD *)v7 + 7) = 0;
    *((_BYTE *)v7 + 52) = 0;
    *((_BYTE *)v7 + 64) = 0;
    *v7 = &CMultiPrimitiveDrawListBrush::`vftable';
    v9 = *a1;
    *a1 = 0LL;
    v8[9] = v9;
    *((_OWORD *)v8 + 5) = *a2;
    *a3 = v8;
  }
  else
  {
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Fu, 0LL);
  }
  return v6;
}
