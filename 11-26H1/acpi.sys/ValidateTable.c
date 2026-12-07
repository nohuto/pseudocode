/*
 * XREFs of ValidateTable
 * Callers:
 *     LoadDDB
 * Callees:
 *     strncmp_0
 */

bool __fastcall ValidateTable(__int64 a1)
{
  char v2; // bl

  v2 = 1;
  if ( gdwfAMLIInit >= 0 && !strncmp_0((const char *)(a1 + 28), "MSFT", 4uLL) )
  {
    return *(_DWORD *)(a1 + 32) >= 0x1000000u;
  }
  return v2;
}
