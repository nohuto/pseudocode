/*
 * XREFs of ?Query@UsageAnalyzer@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18031A920
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __noreturn Microsoft::Diagnostics::UsageAnalyzer::Query()
{
  int v0; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x1C,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\UsageAnalyzer.h",
    (const char *)0x80004001LL,
    v0);
}
