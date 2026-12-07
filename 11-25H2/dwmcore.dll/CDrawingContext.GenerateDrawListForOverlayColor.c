/*
 * XREFs of ?GenerateDrawListForOverlayColor@CDrawingContext@@QEAAJAEBU_D3DCOLORVALUE@@AEBUD2D_RECT_F@@PEBUD2D_MATRIX_3X2_F@@PEAVCDrawListEntryBuilder@@@Z
 * Callers:
 *     ?RenderOverlayColor@CDrawingContext@@AEAAJAEBU_D3DCOLORVALUE@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UID3D11RasterizerState@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCGeometryOnlyDrawListBrush@@V1@@@SAXPEAX@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::GenerateDrawListForOverlayColor(
        CDrawingContext *this,
        const struct _D3DCOLORVALUE *a2,
        const struct D2D_RECT_F *a3,
        const struct D2D_MATRIX_3X2_F *a4,
        struct CDrawListEntryBuilder *a5)
{
  CDrawListPrimitive0 **v5; // rbx
  __int64 v6; // rdi
  int v9; // eax
  CMILMatrix *v10; // rcx
  unsigned __int8 v11; // al
  int v12; // esi
  int v13; // r9d
  int v14; // edi
  signed __int32 v15; // ebx
  CSurfaceDrawListBrush *v16; // r14
  _QWORD *v17; // rcx
  _DWORD *v18; // rax
  __int128 v19; // xmm0
  CSurfaceDrawListBrush *v20; // rcx
  CDrawListPrimitive0 *v21; // rax
  CDrawListPrimitive0 *(__fastcall *v22)(CDrawListPrimitive0 *, char); // rax
  int v23; // eax
  signed __int32 DrawList; // eax
  __int128 v26; // xmm0
  signed __int32 v27; // eax
  LPVOID lpMem; // [rsp+38h] [rbp-D0h] BYREF
  CSurfaceDrawListBrush *v29; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID *p_lpMem; // [rsp+48h] [rbp-C0h]
  struct CGeometryOnlyDrawListBrush *v31; // [rsp+50h] [rbp-B8h] BYREF
  char v32; // [rsp+58h] [rbp-B0h]
  _QWORD v33[3]; // [rsp+60h] [rbp-A8h] BYREF
  int v34; // [rsp+78h] [rbp-90h]
  int v35; // [rsp+C4h] [rbp-44h]
  char v36; // [rsp+C8h] [rbp-40h]
  CDrawingContext *v37; // [rsp+D8h] [rbp-30h] BYREF
  CDrawListPrimitive0 *v38; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v39; // [rsp+100h] [rbp-8h]
  int v40; // [rsp+104h] [rbp-4h]
  int v41; // [rsp+108h] [rbp+0h]
  int v42; // [rsp+10Ch] [rbp+4h]
  __int128 v43; // [rsp+110h] [rbp+8h]

  v5 = &v38;
  v6 = 4LL;
  v29 = (CSurfaceDrawListBrush *)a2;
  v37 = this;
  do
  {
    --v6;
    if ( (char *)wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation((CDirtyRegionAnnotation *)v5);
    }
    else
    {
      wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>(v5);
    }
    ++v5;
  }
  while ( v6 );
  v40 = 0;
  v41 = 0;
  v9 = *((_DWORD *)this + 74);
  v39 = 0;
  v42 = 0;
  *(_QWORD *)&v43 = 0x3F8000003F800000LL;
  *((_QWORD *)&v43 + 1) = 0x3F8000003F800000LL;
  *(_OWORD *)&v33[1] = 0LL;
  v34 = 0;
  v35 = 257;
  v36 = 0;
  if ( v9 )
  {
    v10 = (CMILMatrix *)(*((_QWORD *)this + 36) + 68LL * (unsigned int)(v9 - 1));
  }
  else
  {
    v10 = (CMILMatrix *)&CMILMatrix::Identity;
  }
  v11 = CMILMatrix::Is2DAxisAlignedPreserving(v10);
  lpMem = 0LL;
  v43 = *(__int128 *)&`CVisual::SetBlurredWallpaperSurfaceRect'::`2'::sc_defaultValue.r;
  v31 = 0LL;
  v12 = 8 * v11 + 2048;
  v32 = v13;
  v42 = v13 | v12;
  v14 = v11 != 0 ? 0 : 0x3030303;
  p_lpMem = &lpMem;
  v15 = CGeometryOnlyDrawListBrush::Create(&v31);
  v16 = v29;
  if ( v32 )
  {
    v17 = *p_lpMem;
    *p_lpMem = v31;
    if ( v17 )
    {
      CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v17);
    }
  }
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x1A47u, 0LL);
    if ( lpMem )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'((CGeometryOnlyDrawListBrush *)lpMem, 1);
    }
  }
  else
  {
    v18 = lpMem;
    v29 = 0LL;
    *((_BYTE *)lpMem + 52) = 1;
    v19 = (__int128)*a3;
    v18[12] = v14;
    *((_OWORD *)v18 + 2) = v19;
    v20 = v38;
    v21 = (CDrawListPrimitive0 *)lpMem;
    lpMem = 0LL;
    v38 = v21;
    if ( v20 )
    {
      v22 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v20;
      if ( v22 == CSurfaceDrawListBrush::`vector deleting destructor' )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v20, 1);
      }
      else if ( v22 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
      {
        CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v20, 1);
      }
      else if ( v22 == CDrawListPrimitive0::`scalar deleting destructor' )
      {
        CDrawListPrimitive0::`scalar deleting destructor'(v20, 1);
      }
      else
      {
        v22(v20, 1);
      }
    }
    v23 = v39;
    if ( v39 <= 1 )
    {
      v23 = 1;
    }
    v39 = v23;
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v29);
    if ( lpMem )
    {
      CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(lpMem);
    }
    DrawList = CBrushDrawListGenerator::GenerateDrawList(
                 (CBrushDrawListGenerator *)&v37,
                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v33[1],
                 a5);
    v15 = DrawList;
    if ( DrawList < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x1A53u, 0LL);
    }
    else if ( *((float *)v16 + 3) != 0.0 )
    {
      v26 = *(_OWORD *)v16;
      v42 = v12;
      v43 = v26;
      v27 = CBrushDrawListGenerator::GenerateDrawList(
              (CBrushDrawListGenerator *)&v37,
              (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v33[1],
              a5);
      v15 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x1A5Cu, 0LL);
      }
    }
  }
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)&v37);
  return (unsigned int)v15;
}
