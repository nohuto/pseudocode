/*
 * XREFs of MaliciousTextScanning::details::GetLoadFailureReason
 * Callers:
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

__int64 __fastcall MaliciousTextScanning::details::GetLoadFailureReason(
        char a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    return 4LL;
  }
  if ( a1 == 1 )
  {
    return 5LL;
  }
  if ( a1 != 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x106,
      (int)"shell\\shell32\\MaliciousTextScanning.h",
      a4);
  }
  return 6LL;
}
