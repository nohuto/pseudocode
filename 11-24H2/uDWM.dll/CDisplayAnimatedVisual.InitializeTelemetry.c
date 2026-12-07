/*
 * XREFs of ?InitializeTelemetry@CDisplayAnimatedVisual@@AEAAXXZ
 * Callers:
 *     ?Start@CDisplayAnimatedVisual@@QEAAJV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 * Callees:
 *     ?reset@?$com_ptr_t@UICompositionGraphicsDevice@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDisplayAnimatedVisual::InitializeTelemetry(CDisplayAnimatedVisual *this)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)((char *)this + 376);
  if ( !*((_QWORD *)this + 47) )
  {
    wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset((__int64 *)this + 47);
    if ( (int)DCompositionCreateAnimationStats((__int64)v1) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 24LL))(*v1, 0LL);
    }
  }
}
