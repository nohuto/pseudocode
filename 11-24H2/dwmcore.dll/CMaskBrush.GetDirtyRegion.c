/*
 * XREFs of ?GetDirtyRegion@CMaskBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDirtyRegion@CSurfaceBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?Release@CGenericInk@@WJA@EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CMaskBrush::GetDirtyRegion(CMaskBrush *this, const struct D2D_SIZE_F *a2, struct CRectanglesShape *a3)
{
  CMaskBrush *v3; // rcx
  __int64 (__fastcall **v6)(CMaskBrush *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v7)(CMaskBrush *, const struct _GUID *, void **); // rax
  int Interface; // eax
  bool (__fastcall *v9)(CSurfaceBrush *, const struct D2D_SIZE_F *, struct CRectanglesShape *); // rax
  bool DirtyRegion; // al
  bool v11; // bl
  __int64 (__fastcall *v12)(__int64); // rdx
  __int64 (__fastcall *v14)(__int64); // rdx
  CResource *v15; // [rsp+30h] [rbp+8h] BYREF

  v3 = (CMaskBrush *)*((_QWORD *)this - 2);
  if ( !v3 )
  {
    return 0;
  }
  v6 = *(__int64 (__fastcall ***)(CMaskBrush *, const struct _GUID *, void **))v3;
  v15 = 0LL;
  v7 = *v6;
  if ( v7 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface )
  {
    Interface = CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(
                  v3,
                  &GUID_c155b649_2c5b_416a_b836_bbda56b2ec27,
                  (void **)&v15);
  }
  else
  {
    Interface = v7(v3, &GUID_c155b649_2c5b_416a_b836_bbda56b2ec27, (void **)&v15);
  }
  if ( Interface < 0 )
  {
    if ( v15 )
    {
      v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL);
      if ( (char *)v14 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v15);
      }
      else if ( v14 == CGenericInk::Release )
      {
        CGenericInk::Release((__int64)v15);
      }
      else
      {
        (*(void (__fastcall **)(CResource *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    return 0;
  }
  v9 = *(bool (__fastcall **)(CSurfaceBrush *, const struct D2D_SIZE_F *, struct CRectanglesShape *))(*(_QWORD *)v15 + 24LL);
  if ( v9 == CSurfaceBrush::GetDirtyRegion )
  {
    DirtyRegion = CSurfaceBrush::GetDirtyRegion(v15, a2, a3);
  }
  else
  {
    DirtyRegion = v9(v15, a2, a3);
  }
  v11 = DirtyRegion;
  if ( v15 )
  {
    v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL);
    if ( (char *)v12 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v15);
    }
    else if ( v12 == CGenericInk::Release )
    {
      CGenericInk::Release((__int64)v15);
    }
    else
    {
      (*(void (__fastcall **)(CResource *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return v11;
}
