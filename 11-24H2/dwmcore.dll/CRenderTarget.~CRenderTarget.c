/*
 * XREFs of ??1CRenderTarget@@MEAA@XZ
 * Callers:
 *     ??1CDDARenderTarget@@UEAA@XZ
 *     ??1CDDisplayRenderTarget@@MEAA@XZ
 *     ??1CHolographicInteropTarget@@MEAA@XZ
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 *     ??1COffScreenRenderTarget@@MEAA@XZ
 *     ??1CRemoteAppRenderTarget@@MEAA@XZ
 *     ??1CRemoteRenderTarget@@MEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?ReleaseVisualTree@CRenderTarget@@IEAAXXZ
 */

void __fastcall CRenderTarget::~CRenderTarget(CRenderTarget *this)
{
  CRenderTarget::ReleaseVisualTree(this);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 14);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 13);
  CResource::~CResource(this);
}
