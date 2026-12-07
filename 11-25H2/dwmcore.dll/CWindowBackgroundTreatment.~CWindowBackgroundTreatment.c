/*
 * XREFs of ??1CWindowBackgroundTreatment@@EEAA@XZ
 * Callers:
 *     ??_ECWindowBackgroundTreatment@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCShadowMaskProducer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CWindowBackgroundTreatment::~CWindowBackgroundTreatment(struct CResource **this)
{
  *this = (struct CResource *)&CWindowBackgroundTreatment::`vftable';
  CResource::UnRegisterNotifierInternal((CResource *)this, this[9]);
  this[9] = 0LL;
  wil::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>::~com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>(this + 10);
  CResource::~CResource((CResource *)this);
}
