/*
 * XREFs of ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_TARGET_MODE@@P6AJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_TARGET_MODE@@Q6AJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@0@Z1@Z
 * Callers:
 *     ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 *     ??ROBTAIN_PREFERRED_MODES_ON_PATH@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 * Callees:
 *     ?ReleaseModeInfo@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@QEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGDMM::AutoRelease<_D3DKMDT_VIDPN_TARGET_MODE const *,long (*)(D3DKMDT_HVIDPNTARGETMODESET__ *,_D3DKMDT_VIDPN_TARGET_MODE const *),D3DKMDT_HVIDPNTARGETMODESET__ *>::Own(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 (__fastcall *v8)(DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *, const struct _D3DKMDT_VIDPN_SOURCE_MODE *, const struct _D3DKMDT_VIDPN_SOURCE_MODE *const); // rax
  const struct _D3DKMDT_VIDPN_SOURCE_MODE *v9; // rdx
  DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v10; // rcx
  int v11; // eax
  __int64 result; // rax

  if ( *(_BYTE *)a1 )
  {
    v8 = *(__int64 (__fastcall **)(DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *, const struct _D3DKMDT_VIDPN_SOURCE_MODE *, const struct _D3DKMDT_VIDPN_SOURCE_MODE *const))(a1 + 16);
    v9 = *(const struct _D3DKMDT_VIDPN_SOURCE_MODE **)(a1 + 8);
    v10 = *(DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL **)(a1 + 24);
    if ( v8 == DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::ReleaseModeInfo )
    {
      v11 = DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::ReleaseModeInfo(
              v10,
              v9,
              (const struct _D3DKMDT_VIDPN_SOURCE_MODE *const)DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::ReleaseModeInfo);
    }
    else
    {
      v11 = ((__int64 (__fastcall *)(DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *, const struct _D3DKMDT_VIDPN_SOURCE_MODE *))v8)(
              v10,
              v9);
    }
    *(_DWORD *)(a1 + 32) = v11;
  }
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 24) = a4;
  *(_BYTE *)a1 = a2 != 0;
  *(_QWORD *)(a1 + 16) = a3;
  result = a2 == 0 ? 0xC0000264 : 0;
  *(_DWORD *)(a1 + 32) = result;
  return result;
}
