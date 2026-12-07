/*
 * XREFs of ?IsTokenManagerReady@CTokenManager@@UEAAHXZ
 * Callers:
 *     ?IsTokenManagerReady@@YAHXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTokenManager::IsTokenManagerReady(CTokenManager *this)
{
  return *((_QWORD *)this + 3) != 0LL;
}
