/*
 * XREFs of ?GetApiVersion@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAI0@Z @ 0x18028CB00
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
  __int64 result; // rax

  if ( !a2 || !a3 )
    return 2147942487LL;
  *a2 = 1;
  result = 0LL;
  *a3 = 0;
  return result;
}
