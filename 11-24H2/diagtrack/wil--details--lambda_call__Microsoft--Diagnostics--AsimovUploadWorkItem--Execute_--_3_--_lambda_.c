/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_3___::_lambda_call__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_3___ @ 0x180029B58
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$5 @ 0x18035C586 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$5.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18002A1D8 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_3___::_lambda_call__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_3___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      **(Concurrency::details::_CancellationTokenState ***)a1,
      **(struct Concurrency::details::_CancellationTokenRegistration ***)(a1 + 8));
  }
}
