/*
 * XREFs of ?AddRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 * Callers:
 *     ?SetController@CCaptureRenderTarget@@QEAAXPEAVCCaptureController@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 *     ?SetReferenceVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 *     ?SetTargetVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 *     ?SetTransform@CCaptureRenderTarget@@QEAAXPEAVCTransform3D@@@Z
 *     ?UpdateRenderTargetBitmapSDRBoosts@CCaptureRenderTarget@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureController::AddRenderTarget(CCaptureController *this, struct CCaptureRenderTarget *a2)
{
  char *v2; // rdi
  __int64 v3; // rbp
  __int64 *v6; // rdx
  __int64 v7; // rcx
  float v8; // xmm6_4
  float v9; // xmm7_4
  __int64 v10; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v11; // r8
  struct CCaptureRenderTarget *v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = (char *)this + 160;
  v3 = 0LL;
  v12 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct CCaptureRenderTarget *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v6 = (__int64 *)*((_QWORD *)v2 + 1);
  if ( v6 == *((__int64 **)v2 + 2) )
  {
    std::vector<wil::com_ptr_t<Windows::Devices::Display::Core::IDisplaySurfacePrivate,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<Windows::Devices::Display::Core::IDisplaySurfacePrivate,wil::err_returncode_policy>>(
      (__int64 **)v2,
      v6,
      (__int64 *)&v12);
  }
  else
  {
    v12 = 0LL;
    *v6 = (__int64)a2;
    *((_QWORD *)v2 + 1) += 8LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v12);
  v7 = *((_QWORD *)this + 16);
  v8 = *((float *)this + 19);
  v9 = *((float *)this + 20);
  if ( v7 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 192LL))(v7);
  }
  CCaptureRenderTarget::SetTargetVisual(a2, *((struct CVisual **)this + 13));
  *((_BYTE *)a2 + 2573) = *((_BYTE *)this + 72);
  *((_DWORD *)a2 + 30) = (int)v8;
  *((_DWORD *)a2 + 31) = (int)v9;
  COffScreenRenderTarget::CalcTreeBounds(a2, v10, v11);
  *(_QWORD *)((char *)a2 + 2588) = *(_QWORD *)((char *)this + 92);
  CCaptureRenderTarget::SetTransform((struct CResource **)a2, *((struct CTransform3D **)this + 14));
  *((_BYTE *)a2 + 2574) = *((_BYTE *)this + 84);
  *((_DWORD *)a2 + 646) = *((_DWORD *)this + 22);
  CCaptureRenderTarget::UpdateRenderTargetBitmapSDRBoosts((enum DXGI_COLOR_SPACE_TYPE *)a2);
  CCaptureRenderTarget::SetReferenceVisual(a2, *((struct CVisual **)this + 15));
  *((_BYTE *)a2 + 2808) = *((_BYTE *)this + 100);
  wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)a2 + 326, v3);
}
