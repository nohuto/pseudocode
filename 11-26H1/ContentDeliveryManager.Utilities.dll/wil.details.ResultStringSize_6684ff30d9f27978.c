/*
 * XREFs of ?ResultStringSize@details@wil@@YA_KPEBD@Z
 * Callers:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ResultStringSize(wil::details *this, const char *a2)
{
  __int64 v3; // rax

  if ( !this )
  {
    return 1LL;
  }
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( *((_BYTE *)this + v3) );
  return v3 + 1;
}
