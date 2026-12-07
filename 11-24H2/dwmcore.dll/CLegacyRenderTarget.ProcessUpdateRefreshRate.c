/*
 * XREFs of ?ProcessUpdateRefreshRate@CLegacyRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveRenderTarget@CSyncLockGroup@@QEAAXPEAVIMonitorTarget@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::ProcessUpdateRefreshRate(
        CLegacyRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_RENDERTARGET_UPDATEREFRESHRATE *a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  CSyncLockGroup *v6; // rcx
  unsigned __int64 v7; // rbx
  signed __int32 v8; // eax

  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 24);
  v6 = (CSyncLockGroup *)*((_QWORD *)this + 4189);
  v7 = (unsigned __int64)this + 160;
  if ( v6 )
  {
    CSyncLockGroup::RemoveRenderTarget(
      v6,
      (struct IMonitorTarget *)(v7 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_QWORD *)this + 4189) = 0LL;
  }
  v8 = CLegacyRenderTarget::EnsureDXGIOutput(this, v4, v5);
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xF8u, 0LL);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 232LL))((char *)this + 160);
  }
  else
  {
    CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)((char *)this + 160));
  }
  return 0LL;
}
