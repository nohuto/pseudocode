/*
 * XREFs of ?HandleDDAArrivalOrDeparture@CRemoteRenderTarget@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMonitorTransform@@QEAA@XZ
 *     ?Create@CDDARenderTarget@@SAJPEAUIDXGIOutputDWM@@PEAVCDesktopTree@@AEBVRenderTargetInfo@@AEBVCMonitorTransform@@PEAPEAV1@@Z
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRemoteRenderTarget::HandleDDAArrivalOrDeparture(CRemoteRenderTarget *this)
{
  unsigned __int32 v2; // ebx
  __int64 v3; // rcx
  signed __int32 v4; // eax
  struct D2D_SIZE_U v6; // [rsp+50h] [rbp-158h] BYREF
  _BYTE v7[304]; // [rsp+60h] [rbp-148h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 3);
  if ( v3
    && ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3) != 0) != (*((_QWORD *)this + 5) != 0LL) )
  {
    if ( *((_QWORD *)this + 5) )
    {
      wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::reset((CResource **)this + 5);
    }
    else
    {
      CMonitorTransform::CMonitorTransform((CMonitorTransform *)v7);
      v6.width = 0;
      v6.height = 0;
      CMonitorTransform::Initialize(
        (CMonitorTransform *)v7,
        &v6,
        (const struct D2D_RECT_F *)this + 4,
        1.0,
        (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue,
        1,
        0LL,
        (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue,
        0,
        0);
      wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::reset((CResource **)this + 5);
      v4 = CDDARenderTarget::Create(
             *((struct IDXGIOutputDWM **)this + 3),
             *((struct CDesktopTree **)this + 6),
             (CRemoteRenderTarget *)((char *)this + 148),
             (const struct CMonitorTransform *)v7,
             (struct CDDARenderTarget **)this + 5);
      v2 = v4;
      if ( v4 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x110u, 0LL);
      }
    }
  }
  return v2;
}
