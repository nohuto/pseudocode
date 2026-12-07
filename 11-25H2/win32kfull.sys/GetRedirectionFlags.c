/*
 * XREFs of GetRedirectionFlags
 * Callers:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     _SetLayeredWindowAttributes
 *     NtUserGetLayeredWindowAttributes
 *     RecreateRedirectionBitmap
 *     xxxPrintWindow
 *     zzzUpdateLayeredWindow
 *     zzzUpdateShadowAlpha
 * Callees:
 *     _GetProp
 */

__int64 __fastcall GetRedirectionFlags(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 UserSessionState; // rax
  __int64 Prop; // rax

  v3 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42558), 1u);
  if ( Prop )
  {
    return *(unsigned int *)(Prop + 32);
  }
  return v3;
}
