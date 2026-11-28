/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_3_::_lambda_1___ @ 0x1801EAF58
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::dtor$2 @ 0x180367191 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--dtor$2.c)
 * Callees:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F6CCC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_3_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(*(Microsoft::Diagnostics::LifetimeManager **)a1);
  }
  return result;
}
