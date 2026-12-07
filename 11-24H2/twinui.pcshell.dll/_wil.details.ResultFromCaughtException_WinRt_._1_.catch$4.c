/*
 * XREFs of _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEA_W_K@Z
 */

__int64 __fastcall wil::details::ResultFromCaughtException_WinRt_::_1_::catch_4(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 56);
  if ( (*(_BYTE *)(v3 + 28) & 8) != 0 )
  {
    return 0LL;
  }
  wil::details::MaybeGetExceptionString((wil::details *)v3, *(wchar_t **)(a2 + 112), *(wchar_t **)(a2 + 120));
  *(_DWORD *)(a2 + 136) = *(_DWORD *)(v3 + 32);
  return 1LL;
}
