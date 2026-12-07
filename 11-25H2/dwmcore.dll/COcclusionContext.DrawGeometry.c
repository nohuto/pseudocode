/*
 * XREFs of ?DrawGeometry@COcclusionContext@@UEAAJPEAVCLegacyMilBrush@@PEAVCGeometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCachedBrushCVINoRef@CImageLegacyMilBrush@@QEAAPEAVCCachedVisualImage@@XZ
 *     ?IsOfType@?$CImageLegacyMilBrushGeneratedT@VCImageLegacyMilBrush@@VCLegacyMilBrush@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@?$CSolidColorLegacyMilBrushGeneratedT@VCSolidColorLegacyMilBrush@@VCLegacyMilBrush@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COcclusionContext::DrawGeometry(
        COcclusionContext *this,
        struct CLegacyMilBrush *a2,
        struct CGeometry *a3)
{
  bool (__fastcall *v5)(__int64, int); // rax
  char v6; // al
  struct CCachedVisualImage *CachedBrushCVINoRef; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]
  char v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+41h] [rbp-17h]
  __int16 v15; // [rsp+45h] [rbp-13h]
  char v16; // [rsp+47h] [rbp-11h]

  v5 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)a2 + 64LL);
  if ( v5 == CSolidColorLegacyMilBrushGeneratedT<CSolidColorLegacyMilBrush,CLegacyMilBrush>::IsOfType )
  {
    v6 = CSolidColorLegacyMilBrushGeneratedT<CSolidColorLegacyMilBrush,CLegacyMilBrush>::IsOfType((__int64)a2, 82);
  }
  else if ( v5 == CImageLegacyMilBrushGeneratedT<CImageLegacyMilBrush,CLegacyMilBrush>::IsOfType )
  {
    v6 = CImageLegacyMilBrushGeneratedT<CImageLegacyMilBrush,CLegacyMilBrush>::IsOfType((__int64)a2, 82);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(struct CLegacyMilBrush *, __int64, struct CGeometry *))v5)(a2, 82LL, a3);
  }
  if ( v6 )
  {
    CachedBrushCVINoRef = CImageLegacyMilBrush::GetCachedBrushCVINoRef(a2);
    if ( CachedBrushCVINoRef )
    {
      v9 = *((_QWORD *)this + 188);
      v11[1] = CachedBrushCVINoRef;
      v11[0] = v9;
      v10 = *((_QWORD *)this + 1);
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v12 = DirectX::g_XMZero;
      v13 = 0;
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 208LL))(v10, v11);
    }
  }
  return 0LL;
}
