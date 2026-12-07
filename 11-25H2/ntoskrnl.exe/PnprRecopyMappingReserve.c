/*
 * XREFs of PnprRecopyMappingReserve
 * Callers:
 *     PnprRecopyMirrorPages
 * Callees:
 *     MmContainingPageForReservedMapping
 *     PnprMarkOrMirrorPages
 *     PnprRecopyAddress
 */

__int64 __fastcall PnprRecopyMappingReserve(__int64 *a1)
{
  __int64 v1; // rsi
  int v3; // ebx
  __int64 v4; // rax
  int v5; // edx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax

  v1 = 0LL;
  v3 = 0;
  while ( 1 )
  {
    v4 = MmContainingPageForReservedMapping(a1[1] + (unsigned int)(v3 << 12));
    if ( v4 != v1 )
    {
      v1 = v4;
      v5 = PnprMarkOrMirrorPages(v4 << 12, 0x1000uLL, 1);
      if ( v5 < 0 )
      {
        break;
      }
    }
    if ( (unsigned int)++v3 >= 0x10 )
    {
      PnprRecopyAddress(*a1, 0x30u);
      return 0LL;
    }
  }
  v7 = PnprContext;
  v8 = *(_DWORD *)(PnprContext + 33288);
  if ( !v8 )
  {
    v8 = 5731;
  }
  *(_DWORD *)(PnprContext + 33288) = v8;
  v9 = *(_DWORD *)(v7 + 33292);
  if ( !v9 )
  {
    v9 = 1;
  }
  *(_DWORD *)(v7 + 33292) = v9;
  return (unsigned int)v5;
}
