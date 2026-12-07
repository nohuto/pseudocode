/*
 * XREFs of MiCreatePartitionOffsets
 * Callers:
 *     MiCreatePfnDatabase
 *     MmCreatePartition
 * Callees:
 *     MiComputePartitionHugeIoSpaceSize
 *     MiFreeCachedKernelShadowStackEntryCount
 */

__int64 __fastcall MiCreatePartitionOffsets(_QWORD *a1, __int64 a2)
{
  int v4; // ecx
  __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned int v8; // r10d
  int *v9; // r11
  unsigned int i; // ecx
  int v11; // eax
  int v12; // eax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rcx

  v4 = dword_140E2DE4C * (unsigned __int16)KeNumberNodes;
  if ( a1 )
  {
    a1[891] = a2;
  }
  v5 = 8LL * (unsigned int)(4 * v4);
  if ( a1 )
  {
    a1[2046] = v5 + a2;
  }
  v6 = (16LL * (unsigned int)(2 * v4) + v5 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
  if ( a1 )
  {
    a1[2] = v6 + a2;
  }
  v7 = 57216LL * (unsigned __int16)KeNumberNodes + v6;
  if ( a1 )
  {
    a1[2045] = v7 + a2;
  }
  v8 = dword_140E30120;
  if ( !dword_140E30120 )
  {
    v9 = dword_140E2DE40;
    for ( i = 0; i <= 3; ++i )
    {
      v11 = 8;
      if ( i != 3 )
      {
        v11 = 16;
      }
      v12 = *v9++ * v11;
      v8 += (unsigned __int8)MmNumberOfChannels * v12;
    }
    dword_140E30120 = v8;
  }
  v13 = 88 * v8 * (unsigned __int64)(unsigned __int16)KeNumberNodes + v7;
  if ( a1 )
  {
    a1[2082] = v13 + a2;
  }
  v14 = MiComputePartitionHugeIoSpaceSize();
  if ( v16 )
  {
    *(_QWORD *)(v16 + 448) = ((v15 + v14 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + v17;
  }
  v18 = MiFreeCachedKernelShadowStackEntryCount();
  return v19 + 32 * v18;
}
