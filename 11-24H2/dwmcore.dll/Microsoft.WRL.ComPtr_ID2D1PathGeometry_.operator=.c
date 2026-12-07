/*
 * XREFs of ??4?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@QEAAAEAV012@PEAUID2D1PathGeometry@@@Z
 * Callers:
 *     ?GetD2DGeometry@CPathData@@QEBAJPEAUID2D1Factory@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetD2DGeometry@CPathSegmentsShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CDxHandleBitmapRealization **__fastcall Microsoft::WRL::ComPtr<ID2D1PathGeometry>::operator=(
        CDxHandleBitmapRealization **a1,
        CDxHandleBitmapRealization *a2)
{
  CDxHandleBitmapRealization *v4; // rcx
  void (*v5)(void); // rax

  if ( *a1 == a2 )
  {
    return a1;
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v4 = *a1;
  *a1 = a2;
  if ( !v4 )
  {
    return a1;
  }
  v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
  if ( (char *)v5 == (char *)CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease )
  {
    CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(v4);
    return a1;
  }
  else
  {
    if ( (char *)v5 != (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      if ( (char *)v5 == (char *)CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease )
      {
        CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v4);
      }
      else
      {
        v5();
      }
      return a1;
    }
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v4);
    return a1;
  }
}
