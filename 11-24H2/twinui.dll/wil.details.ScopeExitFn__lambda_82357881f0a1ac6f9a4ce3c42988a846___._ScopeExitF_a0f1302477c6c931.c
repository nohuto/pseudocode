/*
 * XREFs of wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___
 * Callers:
 *     _ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor$3
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 */

int __fastcall wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___(
        _BYTE *a1)
{
  void **v1; // rcx
  int result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (void **)(*(_QWORD *)a1 + 304LL);
    if ( *v1 )
    {
      return CAutoHandle<void *>::~CAutoHandle<void *>(v1);
    }
  }
  return result;
}
