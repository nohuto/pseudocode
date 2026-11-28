/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_2_::_lambda_1___ @ 0x18017C270
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$7 @ 0x1803675FA (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$7.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_2_::_lambda_1___(
        __int64 a1,
        const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v2 = **(void ***)a1;
    if ( v2 )
      operator delete(v2, a2);
  }
}
