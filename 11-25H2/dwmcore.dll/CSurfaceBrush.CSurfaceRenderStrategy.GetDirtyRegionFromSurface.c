/*
 * XREFs of ?GetDirtyRegionFromSurface@CSurfaceRenderStrategy@CSurfaceBrush@@KA_NPEBV2@PEBVCMILMatrix@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callers:
 *     ?GetDirtyRegion@CPrimitiveGroupRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?GetDirtyRegion@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIDirtyRectSource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?GetDirtyRegion@CPrimitiveGroup@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?TransformDirtyRegion@CSurfaceBrush@@QEBA_NPEBVCMILMatrix@@AEBUD2D_SIZE_F@@AEBVCRectanglesShape@@PEAV4@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CSurfaceBrush::CSurfaceRenderStrategy::GetDirtyRegionFromSurface(
        const struct CSurfaceBrush *this,
        __m128 *a2,
        const struct D2D_SIZE_F *a3,
        struct CRectanglesShape *a4)
{
  bool v5; // bl
  CMaskBrush *v7; // rcx
  __int64 (__fastcall **v10)(CMaskBrush *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v11)(CMaskBrush *, const struct _GUID *, void **); // rax
  int Interface; // eax
  char (__fastcall *v13)(CPrimitiveGroup *, const struct D2D_SIZE_F *, CRectanglesShape **); // rax
  char DirtyRegion; // al
  CPrimitiveGroup *v16[2]; // [rsp+30h] [rbp-39h] BYREF
  CRectanglesShape *v17[5]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v18[16]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v19; // [rsp+78h] [rbp+Fh] BYREF

  v5 = 0;
  v7 = (CMaskBrush *)*((_QWORD *)this + 16);
  v10 = *(__int64 (__fastcall ***)(CMaskBrush *, const struct _GUID *, void **))v7;
  v16[0] = 0LL;
  v11 = *v10;
  if ( v11 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface )
  {
    Interface = CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
                  v7,
                  &GUID_c155b649_2c5b_416a_b836_bbda56b2ec27,
                  (void **)v16);
  }
  else
  {
    Interface = v11(v7, &GUID_c155b649_2c5b_416a_b836_bbda56b2ec27, (void **)v16);
  }
  if ( Interface < 0 )
  {
    wil::com_ptr_t<IDirtyRectSource,wil::err_returncode_policy>::~com_ptr_t<IDirtyRectSource,wil::err_returncode_policy>(v16);
    return 0;
  }
  else
  {
    v17[0] = (CRectanglesShape *)&CRectanglesShape::`vftable';
    v17[1] = 0LL;
    v17[2] = (CRectanglesShape *)v18;
    v19 = 0LL;
    v17[3] = (CRectanglesShape *)v18;
    v17[4] = (CRectanglesShape *)&v19;
    v13 = *(char (__fastcall **)(CPrimitiveGroup *, const struct D2D_SIZE_F *, CRectanglesShape **))(*(_QWORD *)v16[0] + 24LL);
    if ( v13 == CPrimitiveGroup::GetDirtyRegion )
    {
      DirtyRegion = CPrimitiveGroup::GetDirtyRegion(v16[0], a3, v17);
    }
    else
    {
      DirtyRegion = v13(v16[0], a3, v17);
    }
    if ( DirtyRegion )
    {
      v5 = CSurfaceBrush::TransformDirtyRegion(this, a2, a3, (const struct CRectanglesShape *)v17, a4);
    }
    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v17);
    wil::com_ptr_t<IDirtyRectSource,wil::err_returncode_policy>::~com_ptr_t<IDirtyRectSource,wil::err_returncode_policy>(v16);
    return v5;
  }
}
