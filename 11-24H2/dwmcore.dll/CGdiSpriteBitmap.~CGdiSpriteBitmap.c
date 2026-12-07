/*
 * XREFs of ??1CGdiSpriteBitmap@@MEAA@XZ
 * Callers:
 *     ??_ECGdiSpriteBitmap@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRegionShape@@UEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?ReleaseBitmapResources@CGdiSpriteBitmap@@AEAAXXZ
 *     ?UnRegisterWithSurfaceManager@CGdiSpriteBitmap@@AEAAXXZ
 */

void __fastcall CGdiSpriteBitmap::~CGdiSpriteBitmap(CGdiSpriteBitmap *this)
{
  CDrawListCache *v2; // rcx
  __int64 *v3; // rcx

  *(_QWORD *)this = &CGdiSpriteBitmap::`vftable'{for `CGdiSpriteBitmapGeneratedT<CGdiSpriteBitmap,CResource>'};
  *((_QWORD *)this + 13) = &CGdiSpriteBitmap::`vftable'{for `IBitmapResource'};
  *((_QWORD *)this + 14) = &CGdiSpriteBitmap::`vftable'{for `IDeviceResourceNotify'};
  *((_QWORD *)this + 15) = &CGdiSpriteBitmap::`vftable'{for `IVtrGdiSurface'};
  CGdiSpriteBitmap::ReleaseBitmapResources(this);
  CGdiSpriteBitmap::UnRegisterWithSurfaceManager(this);
  v2 = (CDrawListCache *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v2);
  }
  v3 = (__int64 *)*((_QWORD *)this + 57);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
      v3,
      *((__int64 **)this + 58));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 57),
      (*((_QWORD *)this + 59) - *((_QWORD *)this + 57)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 57) = 0LL;
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 56);
  CRegionShape::~CRegionShape((CGdiSpriteBitmap *)((char *)this + 248));
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 22);
  CResource::~CResource(this);
}
