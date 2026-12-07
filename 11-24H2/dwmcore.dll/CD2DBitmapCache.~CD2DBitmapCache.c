/*
 * XREFs of ??1CD2DBitmapCache@@MEAA@XZ
 * Callers:
 *     ??1CBitmapRealization@@UEAA@XZ
 *     ??1CColorKeyBitmapRealization@@UEAA@XZ
 *     ??1CRenderTargetBitmap@@MEAA@XZ
 *     ??_ECD2DBitmapCache@@MEAAPEAXI@Z
 *     ??_GCWICBitmapRealization@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@0@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCSecondarySysmemBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$vector@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall CD2DBitmapCache::~CD2DBitmapCache(CD2DBitmapCache *this)
{
  char *v2; // rdi
  CD2DBitmapCache::CCachedBitmap **v3; // rdx

  *(_QWORD *)this = &CD2DBitmapCache::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  v2 = (char *)this + 48;
  *((_QWORD *)this + 2) = &CGDISectionBitmapRealization::`vftable'{for `IDeviceResourceNotify'};
  v3 = (CD2DBitmapCache::CCachedBitmap **)*((_QWORD *)this + 7);
  if ( *((CD2DBitmapCache::CCachedBitmap ***)this + 6) != v3 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CD2DBitmapCache::CCachedBitmap>>>(
      *(CD2DBitmapCache::CCachedBitmap ***)v2,
      v3);
    *((_QWORD *)v2 + 1) = *(_QWORD *)v2;
  }
  std::vector<std::unique_ptr<CD2DBitmapCache::CCachedBitmap>>::_Tidy((__int64)v2);
  wil::com_ptr_t<CSecondarySysmemBitmap,wil::err_returncode_policy>::~com_ptr_t<CSecondarySysmemBitmap,wil::err_returncode_policy>((volatile signed __int32 **)this + 5);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 4);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 3);
}
