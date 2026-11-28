/*
 * XREFs of NlsClearAndSpinCache @ 0x1800574C8
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F7C (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x18005748C (SetUserInfo.c)
 *     NlsClearUserOverrides @ 0x1801148CC (NlsClearUserOverrides.c)
 *     SetUserOverrideSparse @ 0x180116A9C (SetUserOverrideSparse.c)
 * Callees:
 *     CsrBasepNlsUpdateCacheCount @ 0x180137CEC (CsrBasepNlsUpdateCacheCount.c)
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
