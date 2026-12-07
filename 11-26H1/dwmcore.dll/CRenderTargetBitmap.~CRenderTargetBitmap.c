/*
 * XREFs of ??1CRenderTargetBitmap@@MEAA@XZ
 * Callers:
 *     ??1CDecodeBitmap@@UEAA@XZ
 *     ??1CStereoRenderTargetBitmap@@UEAA@XZ
 *     ??_ECRenderTargetBitmap@@MEAAPEAXI@Z
 *     ??_GCScratchRenderTargetBitmap@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CD2DBitmapCache@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?ReleaseDeviceTarget@CRenderTargetBitmap@@IEAAXXZ
 */

void __fastcall CRenderTargetBitmap::~CRenderTargetBitmap(CRenderTargetBitmap *this)
{
  void *v2; // rcx
  __int64 v3; // rdx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &CRenderTargetBitmap::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CScratchRenderTargetBitmap::`vftable'{for `IDeviceResourceNotify'};
  *((_QWORD *)this + 10) = &CScratchRenderTargetBitmap::`vftable'{for `IDeviceResource'};
  *((_QWORD *)this + 11) = &CStereoRenderTargetBitmap::`vftable'{for `IBitmapRealization'};
  CRenderTargetBitmap::ReleaseDeviceTarget(this);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 15);
  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 14) - (_QWORD)v2;
    v5 = (void *)*((_QWORD *)this + 12);
    v4 = v3 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v5, &v4);
      v2 = v5;
    }
    operator delete(v2);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  CD2DBitmapCache::~CD2DBitmapCache(this);
}
