/*
 * XREFs of GetOldRedirectionBitmap
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     DeleteOldRedirectionBitmap
 * Callees:
 *     _GetProp
 */

__int64 __fastcall GetOldRedirectionBitmap(__int64 a1)
{
  __int64 v2; // rdi
  __int64 UserSessionState; // rax
  __int64 Prop; // rax

  v2 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42558), 1u);
  if ( Prop )
  {
    return *(_QWORD *)(Prop + 8);
  }
  return v2;
}
