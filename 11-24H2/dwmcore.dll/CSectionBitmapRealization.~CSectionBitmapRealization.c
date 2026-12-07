/*
 * XREFs of ??1CSectionBitmapRealization@@MEAA@XZ
 * Callers:
 *     ??_ECSectionBitmapRealization@@MEAAPEAXI@Z
 *     ??_GCGDISectionBitmapRealization@@UEAAPEAXI@Z
 *     ??_GCGDISubSectionBitmapRealization@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBitmapRealization@@UEAA@XZ
 *     ?UnmapSection@CSectionBitmapRealization@@AEAA_NXZ
 */

void __fastcall CSectionBitmapRealization::~CSectionBitmapRealization(CSectionBitmapRealization *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CSectionBitmapRealization::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CGDISectionBitmapRealization::`vftable'{for `IDeviceResourceNotify'};
  *((_QWORD *)this + 10) = &CSectionBitmapRealization::`vftable'{for `IBitmapRealization'};
  *((_QWORD *)this + 11) = &CGDISectionBitmapRealization::`vftable'{for `IRemotableBitmapRealization'};
  *((_QWORD *)this + 41) = &CGDISectionBitmapRealization::`vftable'{for `ID2DBitmapCacheSource'};
  *((_QWORD *)this + 42) = &CGDISectionBitmapRealization::`vftable'{for `IPixelColor'};
  CSectionBitmapRealization::UnmapSection(this);
  v2 = (void *)*((_QWORD *)this + 44);
  if ( v2 && *((_BYTE *)this + 384) )
  {
    CloseHandle(v2);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 43);
  CBitmapRealization::~CBitmapRealization((CDxHandleBitmapRealization **)this);
}
