/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_3_::_lambda_1___::reset @ 0x18025140C
 * Callers:
 *     ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x180243320 (-FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGN.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_3_::_lambda_1___::reset(
        __int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int64 v3; // rdx

  v1 = 0;
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v3 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) - **(_QWORD **)a1) >> 3);
    if ( v3 )
    {
      v3 = 0LL;
      do
      {
        operator delete(*(void **)(**(_QWORD **)(a1 + 8) + 16 * v3 + 8), (const struct std::nothrow_t *)(2 * v3));
        v3 = ++v1;
      }
      while ( v1 < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) - **(_QWORD **)a1) >> 3) );
    }
    operator delete(**(void ***)(a1 + 8), (const struct std::nothrow_t *)v3);
  }
}
