/*
 * XREFs of _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$0 @ 0x180285A79
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z @ 0x180017B7C (-MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch_0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 48);
  if ( (*(_BYTE *)(v3 + 28) & 8) != 0 )
    return 0LL;
  **(_BYTE **)(a2 + 160) = 1;
  wil::details::MaybeGetExceptionString(
    (wil::details *)v3,
    *(const struct wil::ResultException **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(v3 + 32);
  return 1LL;
}
