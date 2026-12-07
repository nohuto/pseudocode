/*
 * XREFs of ACPIRangeFilterPICInterrupt
 * Callers:
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIBusIrpQueryResources
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIRangeFilterPICInterrupt(__int64 a1)
{
  unsigned int v2; // r11d
  __int64 i; // rdx
  unsigned int v4; // eax
  unsigned int j; // r9d
  __int64 v6; // rcx
  unsigned int v7; // r10d
  unsigned int v8; // eax

  if ( a1 )
  {
    v2 = 0;
    for ( i = a1 + 32; v2 < *(_DWORD *)(a1 + 28); i += (32 * v4) | 8LL )
    {
      v4 = *(_DWORD *)(i + 4);
      for ( j = 0; j < v4; ++j )
      {
        v6 = 32LL * j;
        if ( *(_BYTE *)(i + v6 + 9) == 2 )
        {
          v7 = *(_DWORD *)(i + v6 + 16);
          v8 = *(_DWORD *)(i + v6 + 20);
          if ( v7 == 2 )
          {
            if ( v8 == 2 )
            {
              *(_BYTE *)(i + v6 + 9) = 0;
            }
            else
            {
              *(_DWORD *)(i + v6 + 16) = 3;
            }
          }
          else if ( v8 == 2 )
          {
            *(_DWORD *)(i + v6 + 20) = 1;
          }
          else if ( v7 < 2 && v8 > 2 )
          {
            *(_DWORD *)(i + v6 + 16) = 3;
          }
        }
        v4 = *(_DWORD *)(i + 4);
      }
      ++v2;
    }
  }
  return 0LL;
}
