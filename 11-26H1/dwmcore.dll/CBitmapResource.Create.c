/*
 * XREFs of ?Create@CBitmapResource@@SAJPEAVCComposition@@PEAVIBitmapRealization@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateSectionBitmapSubRects@CGdiSpriteBitmap@@AEAAJII@Z
 *     ?GenerateSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCSurfaceBrush@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmapResource::Create(
        struct CComposition *a1,
        struct IBitmapRealization *a2,
        struct CBitmapResource **a3)
{
  unsigned int v3; // edi
  struct CBitmapResource *v7; // rax
  struct CBitmapResource *v8; // rbx

  v3 = 0;
  *a3 = 0LL;
  v7 = (struct CBitmapResource *)DefaultHeap::AllocClear(0x58uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 0;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = a1;
    *((_QWORD *)v7 + 4) = 2LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_DWORD *)v7 + 10) = 0;
    *(_QWORD *)v7 = &CBitmapResource::`vftable'{for `CResource'};
    *((_QWORD *)v7 + 9) = &CBitmapResource::`vftable'{for `IBitmapResource'};
    wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
      (_QWORD *)v7 + 10,
      (__int64)a2);
    (*(void (__fastcall **)(struct CBitmapResource *))(*(_QWORD *)v8 + 8LL))(v8);
    *a3 = v8;
  }
  else
  {
    v3 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Au, 0LL);
  }
  return v3;
}
