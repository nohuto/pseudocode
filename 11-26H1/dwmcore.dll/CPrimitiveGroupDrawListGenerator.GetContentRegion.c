/*
 * XREFs of ?GetContentRegion@CPrimitiveGroupDrawListGenerator@@QEAAPEBVCRegion@@XZ
 * Callers:
 *     ?GetTextureMemoryLayoutData@CPrimitiveGroup@@UEBAJAEBUD2D_SIZE_F@@AEAV?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@@Z
 *     ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 * Callees:
 *     ??R?$default_delete@VCRegion@@@std@@QEBAXPEAVCRegion@@@Z
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?CMilRectLFromD2D_RECT_F@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?GetIteratorForState@CPrimitiveGroupDrawListGenerator@@QEBA?AVIterator@CPrimitiveBuffer@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Step@Iterator@CPrimitiveBuffer@@QEAA_NXZ
 *     memset_0
 *     MIDL_user_allocate
 */

const struct CRegion *__fastcall CPrimitiveGroupDrawListGenerator::GetContentRegion(
        CPrimitiveGroupDrawListGenerator *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  FastRegion::CRegion **v5; // rdx
  __int64 v6; // rcx
  FastRegion::CRegion **v7; // rdx
  __int64 *v8; // rcx
  unsigned int i; // edi
  __int64 v10; // rsi
  __int64 v11; // r11
  struct tagRECT *v12; // rax
  FastRegion::CRegion **v13; // rcx
  struct tagRECT v15; // [rsp+30h] [rbp-48h] BYREF
  int v16[4]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v17[8]; // [rsp+50h] [rbp-28h] BYREF
  struct D2D_RECT_F *v18; // [rsp+58h] [rbp-20h]

  if ( !*((_QWORD *)this + 12) )
  {
    v2 = MIDL_user_allocate(0x48uLL);
    v4 = v2;
    if ( v2 )
    {
      memset_0(v2, 0, 0x48uLL);
      v3 = (__int64)(v4 + 1);
      *v4 = v4 + 1;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = (FastRegion::CRegion **)*((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = v4;
    if ( v5 )
    {
      std::default_delete<CRegion>::operator()(v3, v5);
    }
    if ( *((_QWORD *)this + 12) )
    {
      v8 = (__int64 *)*((_QWORD *)this + 2);
      for ( i = 0; i < *((_DWORD *)v8 + 2); ++i )
      {
        v10 = *v8;
        CPrimitiveGroupDrawListGenerator::GetIteratorForState((__int64)this, (__int64)v17, i);
        if ( (*(_BYTE *)(v10 + 8 * v11 + 4) & 2) == 0
          && *(_DWORD *)(v10 + 8 * v11)
          && *(_DWORD *)(v10 + 8 * v11 + 40) < *((_DWORD *)this + 8) )
        {
          do
          {
            v12 = (struct tagRECT *)CMilRectLFromD2D_RECT_F(v16, v18);
            v13 = (FastRegion::CRegion **)*((_QWORD *)this + 12);
            v15 = *v12;
            CRegion::AddRectangle(v13, &v15);
          }
          while ( CPrimitiveBuffer::Iterator::Step((CPrimitiveBuffer::Iterator *)v17) );
        }
        v8 = (__int64 *)*((_QWORD *)this + 2);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x246u, 0LL);
      v7 = (FastRegion::CRegion **)*((_QWORD *)this + 12);
      *((_QWORD *)this + 12) = 0LL;
      if ( v7 )
      {
        std::default_delete<CRegion>::operator()(v6, v7);
      }
    }
  }
  return (const struct CRegion *)*((_QWORD *)this + 12);
}
