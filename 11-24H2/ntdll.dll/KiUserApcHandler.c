/*
 * XREFs of KiUserApcHandler
 * Callers:
 *     <none>
 * Callees:
 *     ZwTestAlert
 */

__int64 __fastcall KiUserApcHandler(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x66) != 0 )
  {
    ZwTestAlert();
  }
  return 1LL;
}
