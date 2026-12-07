/*
 * XREFs of ?OnMonitorTransformChanged@CLegacyRenderTarget@@AEAAXXZ
 * Callers:
 *     ?ProcessSetMonitorMagnification@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CLegacyRenderTarget::OnMonitorTransformChanged(CLegacyRenderTarget *this)
{
  CDDARenderTarget *v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rax
  _BYTE v5[208]; // [rsp+20h] [rbp-E8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl);
  if ( *((_QWORD *)this + 25) )
  {
    CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)((char *)this + 160));
  }
  v2 = (CDDARenderTarget *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    CDDARenderTarget::UpdateTransform(v2, (CLegacyRenderTarget *)((char *)this + 30488));
  }
  v3 = *((_QWORD *)this + 24);
  if ( v3 )
  {
    memset_0(v5, 0, 0xC8uLL);
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 32LL))(v3, v5) >= 0 )
    {
      *((_BYTE *)this + 33522) = (v5[108] & 8) != 0;
    }
  }
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30816);
  v4 = *((_QWORD *)this + 23);
  if ( v4 )
  {
    *(_BYTE *)(v4 + 2628) = 1;
  }
  *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 656LL) + 747LL) = 1;
}
