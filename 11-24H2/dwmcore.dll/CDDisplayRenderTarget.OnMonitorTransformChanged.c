/*
 * XREFs of ?OnMonitorTransformChanged@CDDisplayRenderTarget@@IEAAXXZ
 * Callers:
 *     ?ProcessSetMonitorMagnification@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateMPOCaps@CDDisplayRenderTarget@@UEAAJXZ
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CDDisplayRenderTarget::OnMonitorTransformChanged(CDirectFlipInfo **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  CDirectFlipInfo *v4; // rax
  CDDARenderTarget *v5; // rcx
  CDirectFlipInfo *v6; // rdi
  _BYTE v7[208]; // [rsp+20h] [rbp-E8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl);
  CTargetDirtyBase<8>::SetFullDirty((__int64)(this + 3853));
  CDDisplayRenderTarget::UpdateMPOCaps(this + 20);
  v4 = this[24];
  if ( v4 )
  {
    *((_BYTE *)v4 + 2628) = 1;
  }
  v5 = this[27];
  if ( v5 )
  {
    CDDARenderTarget::UpdateTransform(v5, (const struct CMonitorTransform *)(this + 3812));
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                           v2,
                           v3) )
  {
    v6 = this[25];
    if ( v6 )
    {
      memset_0(v7, 0, 0xC8uLL);
      if ( (*(int (__fastcall **)(CDirectFlipInfo *, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, v7) >= 0 )
      {
        *((_BYTE *)this + 33529) = (v7[108] & 8) != 0;
      }
    }
  }
  *(_BYTE *)(*((_QWORD *)this[3] + 82) + 747LL) = 1;
}
