/*
 * XREFs of ?RemoveRenderTarget@CCaptureController@@QEAAXPEAVCCaptureRenderTarget@@@Z
 * Callers:
 *     ??1CCaptureController@@EEAA@XZ
 *     ??1CCaptureRenderTarget@@MEAA@XZ
 *     ?DetachFromChannel@CCaptureRenderTarget@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?SetController@CCaptureRenderTarget@@QEAAXPEAVCCaptureController@@@Z
 * Callees:
 *     ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 *     ?erase@?$vector@V?$com_ptr_t@VCCaptureRenderTarget@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCCaptureRenderTarget@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCCaptureRenderTarget@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCCaptureRenderTarget@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@@Z
 *     ?SetReferenceVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 *     ?SetTargetVisual@CCaptureRenderTarget@@QEAAXPEAVCVisual@@@Z
 *     ?SetTransform@CCaptureRenderTarget@@QEAAXPEAVCTransform3D@@@Z
 *     ?UpdateRenderTargetBitmapSDRBoosts@CCaptureRenderTarget@@QEAAXXZ
 */

void __fastcall CCaptureController::RemoveRenderTarget(CCaptureController *this, CResource **a2)
{
  char *v2; // rdi
  CResource ***i; // rbx
  CResource **v4; // rcx
  __int64 v5; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v6; // r8
  CResource **v7; // rcx
  __int64 *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this + 152;
  for ( i = (CResource ***)*((_QWORD *)this + 19); i != *((CResource ****)this + 20); ++i )
  {
    if ( *i == a2 )
    {
      CCaptureRenderTarget::SetTargetVisual(*i, 0LL);
      *((_BYTE *)*i + 2901) = 0;
      v4 = *i;
      *((_DWORD *)v4 + 30) = 0;
      *((_DWORD *)v4 + 31) = 0;
      COffScreenRenderTarget::CalcTreeBounds((COffScreenRenderTarget *)v4, v5, v6);
      CCaptureRenderTarget::SetTransform(*i, 0LL);
      *((_BYTE *)*i + 2902) = 0;
      v7 = *i;
      *((_DWORD *)v7 + 727) = 0x40000000;
      CCaptureRenderTarget::UpdateRenderTargetBitmapSDRBoosts((enum DXGI_COLOR_SPACE_TYPE *)v7);
      CCaptureRenderTarget::SetReferenceVisual(*i, 0LL);
      *((_BYTE *)*i + 3120) = 0;
      std::vector<wil::com_ptr_t<CCaptureRenderTarget,wil::err_returncode_policy>>::erase(
        (__int64)v2,
        &v8,
        (__int64 *)i);
      return;
    }
  }
}
