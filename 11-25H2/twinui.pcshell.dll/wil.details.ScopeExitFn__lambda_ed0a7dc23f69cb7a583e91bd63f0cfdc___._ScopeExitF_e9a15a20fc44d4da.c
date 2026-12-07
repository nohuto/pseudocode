/*
 * XREFs of wil::details::ScopeExitFn__lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc___::_ScopeExitFn__lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc___
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     _CVirtualDesktopManager::RemoveDesktopInternal_::_1_::dtor$2
 * Callees:
 *     _lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc_::operator()
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc___::_ScopeExitFn__lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc_::operator()((_QWORD **)a1);
  }
  return result;
}
