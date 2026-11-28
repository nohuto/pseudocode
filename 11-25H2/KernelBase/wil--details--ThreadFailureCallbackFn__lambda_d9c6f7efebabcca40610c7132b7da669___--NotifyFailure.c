/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_d9c6f7efebabcca40610c7132b7da669___::NotifyFailure @ 0x18013ED10
 * Callers:
 *     <none>
 * Callees:
 *     ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x18013FC20 (-PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_d9c6f7efebabcca40610c7132b7da669___::NotifyFailure(
        __int64 a1,
        const struct wil::FailureInfo *a2)
{
  Logging::PopulateErrorInfoFromFailure(*(struct Common::StringBufferBuilder **)(a1 + 56), a2);
  return 0;
}
