/*
 * XREFs of ?GetContentRegion@CPrimitiveGroupDrawListGenerator@@QEAAPEBVCRegion@@XZ
 * Callers:
 *     ?GetTextureMemoryLayoutData@CPrimitiveGroup@@UEBAJAEBUD2D_SIZE_F@@AEAV?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@@Z
 *     ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 * Callees:
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?CMilRectLFromD2D_RECT_F@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?GetIteratorForState@CPrimitiveGroupDrawListGenerator@@QEBA?AVIterator@CPrimitiveBuffer@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCRegion@@U?$default_delete@VCRegion@@@std@@@std@@QEAAXPEAVCRegion@@@Z
 *     ?Step@Iterator@CPrimitiveBuffer@@QEAA_NXZ
 *     MIDL_user_allocate
 */

FastRegion::CRegion **__fastcall CPrimitiveGroupDrawListGenerator::GetContentRegion(
        CPrimitiveGroupDrawListGenerator *this)
{
  FastRegion::CRegion ***v1; // rbx
  FastRegion::CRegion **v4; // rax
  unsigned int i; // esi
  __int64 v6; // r11
  struct tagRECT *v7; // rax
  const struct FastRegion::Internal::CRgnData **v8; // rcx
  struct tagRECT v9; // [rsp+30h] [rbp-48h] BYREF
  int v10[4]; // [rsp+40h] [rbp-38h] BYREF
  char v11[8]; // [rsp+50h] [rbp-28h] BYREF
  const struct D2D_RECT_F *v12; // [rsp+58h] [rbp-20h]

  v1 = (FastRegion::CRegion ***)((char *)this + 96);
  if ( !*((_QWORD *)this + 12) )
  {
    v4 = (FastRegion::CRegion **)MIDL_user_allocate(0x48uLL);
    if ( v4 )
    {
      *v4 = (FastRegion::CRegion *)(v4 + 1);
      *((_DWORD *)v4 + 2) = 0;
    }
    std::unique_ptr<CRegion>::reset(v1, v4);
    if ( *v1 )
    {
      for ( i = 0; i < *(_DWORD *)(*((_QWORD *)this + 2) + 8LL); ++i )
      {
        CPrimitiveGroupDrawListGenerator::GetIteratorForState((__int64)this, (__int64)v11, i);
        if ( (*(_BYTE *)(v6 + 4) & 2) == 0 && *(_DWORD *)v6 && *(_DWORD *)(v6 + 40) < *((_DWORD *)this + 8) )
        {
          do
          {
            v7 = (struct tagRECT *)CMilRectLFromD2D_RECT_F(v10, v12);
            v8 = *v1;
            v9 = *v7;
            CRegion::AddRectangle(v8, &v9);
          }
          while ( CPrimitiveBuffer::Iterator::Step((CPrimitiveBuffer::Iterator *)v11) );
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x246u, 0LL);
      std::unique_ptr<CRegion>::reset(v1, 0LL);
    }
  }
  return *v1;
}
