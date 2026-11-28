/*
 * XREFs of NlsClearAndSpinCache @ 0x18008F380
 * Callers:
 *     NlsClearUserOverrides @ 0x18008DB68 (NlsClearUserOverrides.c)
 *     SetUserInfo @ 0x18008F344 (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x18008FBE0 (SetUserOverrideSparse.c)
 * Callees:
 *     CsrBasepNlsUpdateCacheCount @ 0x18014103C (CsrBasepNlsUpdateCacheCount.c)
 */

__int64 __fastcall NlsClearAndSpinCache(__int64 a1)
{
  __int64 result; // rax

  result = 1LL;
  *(_WORD *)(a1 + 1686) = 1;
  if ( *(_WORD *)(a1 + 1684) == 1 )
    return CsrBasepNlsUpdateCacheCount();
  return result;
}
