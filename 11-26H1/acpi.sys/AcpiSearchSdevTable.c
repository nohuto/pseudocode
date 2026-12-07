/*
 * XREFs of AcpiSearchSdevTable
 * Callers:
 *     AcpiIsDeviceSecure
 *     PnpBiosGetDeviceResourceList
 * Callees:
 *     AcpiSdevEntryCompare
 */

char __fastcall AcpiSearchSdevTable(__int64 a1, const UNICODE_STRING *a2, _DWORD *a3)
{
  __int64 v3; // rbx
  char v4; // di
  int v5; // esi
  unsigned __int64 v7; // rbp
  __int64 v9; // rax

  *a3 = -1;
  v3 = a1 + 36;
  v4 = 0;
  v5 = 0;
  v7 = a1 + *(unsigned int *)(a1 + 4);
  while ( v3 + 4 <= v7 )
  {
    v9 = *(unsigned __int16 *)(v3 + 2);
    if ( (unsigned int)v9 < 4 || v3 + v9 > v7 )
    {
      break;
    }
    if ( AcpiSdevEntryCompare(a2, v3) )
    {
      v4 = 1;
      *a3 = v5;
      return v4;
    }
    v3 += *(unsigned __int16 *)(v3 + 2);
    ++v5;
  }
  return v4;
}
