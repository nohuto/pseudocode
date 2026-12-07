/*
 * XREFs of ?HandleDDAArrivalOrDeparture@CDDisplayRenderTarget@@UEAAJXZ
 * Callers:
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ?Create@CDDARenderTarget@@SAJPEAUIDXGIOutputDWM@@PEAVCDesktopTree@@AEBVRenderTargetInfo@@AEBVCMonitorTransform@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplayRenderTarget::HandleDDAArrivalOrDeparture(CDDisplayRenderTarget *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  CResource **v7; // rcx
  signed __int32 v8; // eax

  v2 = 0;
  v3 = *((_QWORD *)this + 6);
  if ( v3 && *((_BYTE *)this + 32585) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
    v5 = *((_QWORD *)this + 8);
    if ( (v4 != 0) == (v5 != 0) )
    {
      if ( v5 )
      {
        CTargetDirtyBase<8>::SetFullDirty(v5 + 608);
      }
    }
    else
    {
      v7 = (CResource **)((char *)this + 64);
      if ( v5 )
      {
        wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::reset(v7);
      }
      else
      {
        wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::reset(v7);
        v8 = CDDARenderTarget::Create(
               *((struct IDXGIOutputDWM **)this + 6),
               *((struct CDesktopTree **)this + 5),
               (CDDisplayRenderTarget *)((char *)this + 32168),
               (CDDisplayRenderTarget *)((char *)this + 29896),
               (struct CDDARenderTarget **)this + 8);
        v2 = v8;
        if ( v8 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x3B0u, 0LL);
        }
      }
    }
  }
  return v2;
}
