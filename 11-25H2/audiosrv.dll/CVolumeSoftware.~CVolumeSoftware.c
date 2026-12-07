/*
 * XREFs of ??1CVolumeSoftware@@EEAA@XZ
 * Callers:
 *     ??_ECVolumeSoftware@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CVolumeControlBase@@MEAA@XZ
 *     ??R?$default_delete@U_RecurringTask@@@std@@QEBAXPEAU_RecurringTask@@@Z
 */

void __fastcall CVolumeSoftware::~CVolumeSoftware(CVolumeSoftware *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &CVolumeSoftware::`vftable';
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    std::default_delete<_RecurringTask>::operator()((__int64)this, v2);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 31);
  CVolumeControlBase::~CVolumeControlBase(this);
}
