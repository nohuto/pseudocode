/*
 * XREFs of ??1CCompositor@@MEAA@XZ
 * Callers:
 *     ??_GCCompositor@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBaseObject@@UEAA@XZ
 *     ?Shutdown@CCompositor@@IEAAXXZ
 */

void __fastcall CCompositor::~CCompositor(CCompositor *this)
{
  *(_QWORD *)this = &CCompositor::`vftable'{for `Windows::UI::Composition::IInteropCompositorPartnerCallback'};
  *((_QWORD *)this + 1) = &CCompositor::`vftable'{for `CBaseObject'};
  CCompositor::Shutdown(this);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 5);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 4);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 3);
  CBaseObject::~CBaseObject((CCompositor *)((char *)this + 8));
}
