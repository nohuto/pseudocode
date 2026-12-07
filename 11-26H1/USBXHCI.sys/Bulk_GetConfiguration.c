/*
 * XREFs of Bulk_GetConfiguration
 * Callers:
 *     TR_Create
 * Callees:
 *     Controller_IsSecureDevice
 */

char __fastcall Bulk_GetConfiguration(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  __int64 v4; // r8
  int v5; // r9d
  __int64 v6; // rcx

  *(_DWORD *)(a3 + 12) = 3;
  *(_QWORD *)(a3 + 32) = BulkFunctionTable;
  *(_DWORD *)(a3 + 20) = 512;
  *(_DWORD *)(a3 + 16) = 424;
  result = -Controller_IsSecureDevice(a1);
  *(_DWORD *)(v4 + 24) = result == 0 ? v5 : 0;
  if ( (*(_BYTE *)(v6 + 736) & 8) != 0 )
  {
    *(_DWORD *)(v4 + 4) = 114688;
  }
  return result;
}
