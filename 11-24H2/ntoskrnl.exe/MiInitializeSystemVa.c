/*
 * XREFs of MiInitializeSystemVa
 * Callers:
 *     MmInitSystem
 * Callees:
 *     MiAssignHalEntropy
 *     MiAssignTopLevelRanges
 *     MiInitializeTopLevelBitmap
 *     MiRebaseDynamicRelocationRegions
 *     MiSetSystemRegionTypes
 */

int __fastcall MiInitializeSystemVa(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // ebx
  int result; // eax
  __int64 v5; // rdx

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 8) != 0 )
  {
    MiFlags |= 0x100000uLL;
  }
  v2 = 16;
  v3 = 8;
  while ( 1 )
  {
    result = MiInitializeTopLevelBitmap();
    if ( !result )
    {
      return result;
    }
    result = MiAssignTopLevelRanges(v2, 0xC8000000000LL);
    if ( result )
    {
      goto LABEL_9;
    }
    if ( v3 )
    {
      --v3;
    }
    else
    {
      v3 = 8;
LABEL_9:
      if ( v2 == 1 )
      {
        if ( result )
        {
LABEL_11:
          MiAssignHalEntropy(a1);
          MiSetSystemRegionTypes();
          return MiRebaseDynamicRelocationRegions(a1, v5);
        }
        if ( !dword_140E302C8 )
        {
          dword_140E302C8 = 5;
        }
        return result;
      }
      v2 >>= 1;
      if ( result )
      {
        goto LABEL_11;
      }
    }
  }
}
