/*
 * XREFs of _wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata_::_6_::_lambda_1____::_1_::catch$2 @ 0x18036BE6B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CDF30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata_::_6_::_lambda_1____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
