/*
 * XREFs of FastMimeGetFileExtension @ 0x180196030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FastMimeGetFileExtension(__int64 a1, __int64 a2, _BYTE *a3, int a4, _DWORD *a5)
{
  if ( a3 && a4 )
    *a3 = 0;
  if ( a5 )
    *a5 = 1;
  return 0LL;
}
