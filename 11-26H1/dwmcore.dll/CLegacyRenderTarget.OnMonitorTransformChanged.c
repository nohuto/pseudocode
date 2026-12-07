/*
 * XREFs of ?OnMonitorTransformChanged@CLegacyRenderTarget@@AEAAXXZ
 * Callers:
 *     ?ProcessSetMonitorMagnification@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_SETMONITORMAGNIFICATION@@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 * Callees:
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CLegacyRenderTarget::OnMonitorTransformChanged(CLegacyRenderTarget *this, __int64 a2, double a3)
{
  CDDARenderTarget *v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  _BYTE v7[208]; // [rsp+20h] [rbp-E8h] BYREF

  if ( *((_QWORD *)this + 25) )
  {
    CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)((char *)this + 160));
  }
  v4 = (CDDARenderTarget *)*((_QWORD *)this + 26);
  if ( v4 )
  {
    CDDARenderTarget::UpdateTransform(v4, (CLegacyRenderTarget *)((char *)this + 30040), a3);
  }
  v5 = *((_QWORD *)this + 24);
  if ( v5 )
  {
    memset_0(v7, 0, 0xC8uLL);
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 32LL))(v5, v7) >= 0 )
    {
      *((_BYTE *)this + 32730) = (v7[108] & 8) != 0;
    }
  }
  CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30440);
  v6 = *((_QWORD *)this + 23);
  if ( v6 )
  {
    *(_BYTE *)(v6 + 2628) = 1;
  }
  *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 656LL) + 747LL) = 1;
}
