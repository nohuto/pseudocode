/*
 * XREFs of ?AddRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 * Callers:
 *     ?SetController@CCaptureRenderTarget@@QEAAXPEAVCCaptureController@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIDisplaySurfacePrivate@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 *     ?SetReferenceVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 *     ?SetTargetVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 *     ?SetTransform@CCaptureRenderTarget@@QEAAXPEAVCTransform3D@@@Z
 *     ?UpdateRenderTargetBitmapSDRBoosts@CCaptureRenderTarget@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCaptureController::AddRenderTarget(CCaptureController *this, CResource **a2)
{
  __int64 *v4; // rdx
  float v5; // xmm6_4
  float v6; // xmm7_4
  __int64 v7; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v8; // r8
  CResource **v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = a2;
  if ( a2 )
  {
    (*((void (__fastcall **)(CResource **))*a2 + 1))(a2);
  }
  v4 = (__int64 *)*((_QWORD *)this + 20);
  if ( v4 == *((__int64 **)this + 21) )
  {
    std::vector<wil::com_ptr_t<Windows::Devices::Display::Core::IDisplaySurfacePrivate,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<Windows::Devices::Display::Core::IDisplaySurfacePrivate,wil::err_returncode_policy>>(
      (__int64 **)this + 19,
      v4,
      (__int64 *)&v9);
    if ( v9 )
    {
      (*((void (__fastcall **)(CResource **))*v9 + 2))(v9);
    }
  }
  else
  {
    *v4 = (__int64)a2;
    *((_QWORD *)this + 20) += 8LL;
  }
  v5 = *((float *)this + 19);
  v6 = *((float *)this + 20);
  CCaptureRenderTarget::SetTargetVisual(a2, *((struct CVisual **)this + 13));
  *((_BYTE *)a2 + 2901) = *((_BYTE *)this + 72);
  *((_DWORD *)a2 + 30) = (int)v5;
  *((_DWORD *)a2 + 31) = (int)v6;
  COffScreenRenderTarget::CalcTreeBounds((COffScreenRenderTarget *)a2, v7, v8);
  a2[364] = *(CResource **)((char *)this + 92);
  CCaptureRenderTarget::SetTransform(a2, *((struct CTransform3D **)this + 14));
  *((_BYTE *)a2 + 2902) = *((_BYTE *)this + 84);
  *((_DWORD *)a2 + 727) = *((_DWORD *)this + 22);
  CCaptureRenderTarget::UpdateRenderTargetBitmapSDRBoosts((enum DXGI_COLOR_SPACE_TYPE *)a2);
  CCaptureRenderTarget::SetReferenceVisual(a2, *((struct CVisual **)this + 15));
  *((_BYTE *)a2 + 3120) = *((_BYTE *)this + 100);
}
