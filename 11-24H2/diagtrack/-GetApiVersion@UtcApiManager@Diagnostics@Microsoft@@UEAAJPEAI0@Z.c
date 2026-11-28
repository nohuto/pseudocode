/*
 * XREFs of ?GetApiVersion@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAI0@Z @ 0x180249080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetApiVersion(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned int *a2,
        unsigned int *a3)
{
  if ( !a2 || !a3 )
    return 2147942487LL;
  *a2 = 1;
  *a3 = 0;
  return 0LL;
}
