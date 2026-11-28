/*
 * XREFs of FsLibIoFailureIncrementGlobalCounters @ 0x14004322C
 * Callers:
 *     NtfsIoPerfPostFileObjectInfo @ 0x1400029F0 (NtfsIoPerfPostFileObjectInfo.c)
 *     FsLibIoFailureAddTableEntry @ 0x14027FF6C (FsLibIoFailureAddTableEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibIoFailureIncrementGlobalCounters(volatile signed __int32 *a1, int a2)
{
  int v2; // edx
  int v3; // edx

  if ( a1 )
  {
    if ( a2 )
    {
      v2 = a2 - 1;
      if ( v2 )
      {
        v3 = v2 - 1;
        if ( v3 )
        {
          if ( v3 == 1 )
          {
            _InterlockedIncrement(a1 + 5);
            _InterlockedIncrement(a1 + 9);
          }
        }
        else
        {
          _InterlockedIncrement(a1 + 4);
          _InterlockedIncrement(a1 + 8);
        }
      }
      else
      {
        _InterlockedIncrement(a1 + 3);
        _InterlockedIncrement(a1 + 7);
      }
    }
    else
    {
      _InterlockedIncrement(a1 + 2);
      _InterlockedIncrement(a1 + 6);
    }
  }
}
