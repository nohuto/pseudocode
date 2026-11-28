/*
 * XREFs of _wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_36_::_lambda_1____::_1_::catch$0 @ 0x18036B736
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_36_::_lambda_1____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
