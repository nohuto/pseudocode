/*
 * XREFs of ??1CDDARenderTarget@@UEAA@XZ
 * Callers:
 *     ??_ECDDARenderTarget@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 *     ??1CRenderTarget@@MEAA@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VISwapChain@@VCMilObjectDeleter@@@@IEAAKXZ
 */

void __fastcall CDDARenderTarget::~CDDARenderTarget(CDDARenderTarget *this)
{
  __int64 v2; // rcx

  CTargetDirtyBase<8>::~CTargetDirtyBase<8>((__int64)this + 608);
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>((CResource **)this + 23);
  v2 = *((_QWORD *)this + 22);
  if ( v2 )
  {
    CMILRefCountBaseT<ISwapChain,CMilObjectDeleter>::InternalRelease(v2);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 21);
  CRenderTarget::~CRenderTarget(this);
}
