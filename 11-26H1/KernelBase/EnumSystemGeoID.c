/*
 * XREFs of EnumSystemGeoID @ 0x1800A50E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall EnumSystemGeoID(GEOCLASS GeoClass, GEOID ParentGeoId, GEO_ENUMPROC lpGeoEnumProc)
{
  int v6; // eax
  int v7; // ebp
  __int64 v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v12; // rcx

  if ( lpGeoEnumProc )
  {
    if ( GeoClass <= 0x10 && (v6 = 81921, _bittest(&v6, GeoClass)) )
    {
      v7 = dword_1803B3ED0;
      v8 = qword_1803B3ED8;
      v9 = 0;
      if ( ParentGeoId )
      {
        if ( dword_1803B3ED0 > 0 )
        {
          do
          {
            v10 = 104LL * v9;
            if ( (*(_DWORD *)(v8 + v10 + 52) == GeoClass || !GeoClass)
              && *(_DWORD *)(v8 + v10 + 56) == ParentGeoId
              && *(_WORD *)(v8 + v10 + 76)
              && *(_DWORD *)(v8 + 104LL * v9) != 269
              && !((unsigned int (*)(void))lpGeoEnumProc)() )
            {
              break;
            }
            ++v9;
          }
          while ( (int)v9 < v7 );
        }
      }
      else if ( dword_1803B3ED0 > 0 )
      {
        do
        {
          v12 = 104LL * v9;
          if ( (*(_DWORD *)(v8 + v12 + 52) == GeoClass || !GeoClass)
            && *(_WORD *)(v8 + v12 + 76)
            && *(_DWORD *)(v8 + 104LL * v9) != 269
            && !((unsigned int (*)(void))lpGeoEnumProc)() )
          {
            break;
          }
          ++v9;
        }
        while ( (int)v9 < v7 );
      }
      return 1;
    }
    else
    {
      RtlSetLastWin32Error(0x3ECu);
      return 0;
    }
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
}
