/*
 * XREFs of ?InternalRelease@?$ComPtr@UID2D1Factory@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??1CPathData@@MEAA@XZ
 *     ?GetSimplifiedPathDataInternal@CShape@@MEBAJPEAPEAVCPathData@@@Z
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ID2D1Factory>::InternalRelease(CResource **a1)
{
  __int64 result; // rax
  CResource *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      return CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v3);
    }
    else if ( (char *)v4 == (char *)CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease )
    {
      return CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(v3);
    }
    else if ( (char *)v4 == (char *)CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
    {
      return CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v3);
    }
    else
    {
      return v4();
    }
  }
  return result;
}
