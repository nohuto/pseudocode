/*
 * XREFs of zzzDestroyCaret
 * Callers:
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     NtUserDestroyCaret
 * Callees:
 *     ?UT_CaretSet@@YAHPEAUtagWND@@@Z
 *     zzzInternalDestroyCaret
 */

__int64 __fastcall zzzDestroyCaret(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( !(unsigned int)UT_CaretSet(0LL, a2) )
  {
    return 0LL;
  }
  zzzInternalDestroyCaret(v3, v2);
  return 1LL;
}
