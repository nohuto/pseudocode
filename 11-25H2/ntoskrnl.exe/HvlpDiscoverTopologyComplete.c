/*
 * XREFs of HvlpDiscoverTopologyComplete
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     HvlpDiscoverTopologyWorker
 */

void HvlpDiscoverTopologyComplete()
{
  _DWORD *v0; // rbx
  unsigned int v1; // ebp
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  _DWORD *v5; // rdx
  char v6; // al
  char v7; // r10
  char v8; // cl
  unsigned int v9; // et1

  v0 = HvlpLogicalProcessorRegions;
  v1 = 0;
  if ( *(_DWORD *)&KeNumberProcessorsGroup0[25] )
  {
    do
    {
      if ( v0[5] == -1 )
      {
        HvlpDiscoverTopologyWorker(v0[1], v0[2], v0 + 3, v0 + 4);
      }
      v3 = v0[3];
      if ( v3 > dword_140E3EF48 )
      {
        dword_140E3EF48 = v0[3];
      }
      v4 = v0[4];
      if ( v4 > dword_140E3EF4C )
      {
        dword_140E3EF4C = v0[4];
      }
      if ( *((_BYTE *)v0 + 98) )
      {
        v5 = HvlpLogicalProcessorRegions;
        v6 = 1;
        v7 = 1;
        if ( HvlpLogicalProcessorRegions == v0 )
        {
          goto LABEL_17;
        }
        do
        {
          if ( *((_BYTE *)v5 + 98) )
          {
            v8 = 0;
            if ( v5[3] != v3 )
            {
              v8 = v6;
            }
            v6 = v8;
            if ( v5[4] == v4 )
            {
              v7 = 0;
            }
          }
          v5 += 26;
        }
        while ( v5 != v0 );
        if ( v6 )
        {
LABEL_17:
          ++HvlpPackageCount;
        }
        if ( v7 )
        {
          ++HvlpCoreCount;
        }
      }
      ++v1;
      v0 += 26;
      v9 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
    }
    while ( v1 < v9 );
  }
}
