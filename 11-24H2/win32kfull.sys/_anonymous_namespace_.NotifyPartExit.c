/*
 * XREFs of _anonymous_namespace_::NotifyPartExit
 * Callers:
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellSimplePayload
 */

bool __fastcall anonymous_namespace_::NotifyPartExit(__int64 a1)
{
  bool result; // al

  if ( (*(_BYTE *)(a1 + 380) & 1) != 0 )
  {
    result = anonymous_namespace_::NotifyShellSimplePayload(
               0LL,
               10,
               *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 200LL) << 16,
               0LL,
               0);
    *(_DWORD *)(a1 + 380) &= ~1u;
  }
  return result;
}
