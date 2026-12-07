/*
 * XREFs of ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 * Callers:
 *     ??1CDDisplaySwapChain@@MEAA@XZ
 *     ??1CLegacySwapChain@@MEAA@XZ
 *     ?CleanupComputeScribble@CDDisplaySwapChain@@UEAAX_N@Z
 *     ?CleanupComputeScribble@CLegacySwapChain@@UEAAX_N@Z
 *     ?NotifyInvalidResource@CLegacySwapChain@@UEAAXPEBVIDeviceResource@@@Z
 *     ?PostPresentForComputeScribble@CScribbleSwapChain@@IEAAX_N@Z
 *     ?TransitionAwayCurrentPrimaries@CDDisplaySwapChain@@IEAAXXZ
 * Callees:
 *     ?reset@?$com_ptr_t@VCDecodeBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScribbleSwapChain::ReleaseComputeScribbleResources(CDxHandleBitmapRealization **this)
{
  unsigned int i; // edi
  __int64 v3; // rax

  wil::com_ptr_t<CDecodeBitmap,wil::err_returncode_policy>::reset(this + 33);
  for ( i = 0; i < (*((unsigned int (__fastcall **)(char *))this[3] + 11))((char *)this + 24); ++i )
  {
    v3 = (*((__int64 (__fastcall **)(char *, _QWORD))this[3] + 26))((char *)this + 24, i);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 208LL))(v3);
    }
  }
}
