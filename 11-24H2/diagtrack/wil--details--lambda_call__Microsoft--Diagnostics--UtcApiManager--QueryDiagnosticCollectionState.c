/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState_::_3_::_lambda_1___ @ 0x18023AC54
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState_::_1_::dtor$1 @ 0x18036E981 (_Microsoft--Diagnostics--UtcApiManager--QueryDiagnosticCollectionState_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::QueryDiagnosticCollectionState_::_3_::_lambda_1___(
        __int64 a1,
        const struct std::nothrow_t *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rdi
  __int64 i; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v2 = *(__int64 **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v3 = v2[1];
    for ( i = *v2; i != v3; i += 16LL )
      operator delete(*(void **)(i + 8), a2);
  }
}
