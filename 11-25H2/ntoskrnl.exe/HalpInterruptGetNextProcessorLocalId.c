/*
 * XREFs of HalpInterruptGetNextProcessorLocalId
 * Callers:
 *     HalpInterruptStartProcessor
 * Callees:
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall HalpInterruptGetNextProcessorLocalId(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  char v5; // bp
  __int64 v6; // rdi
  ULONG_PTR v7; // rbx
  unsigned int MaximumRegisteredProcessorCount; // eax
  unsigned int v9; // r10d
  unsigned int v10; // edx
  __int64 v11; // rcx
  unsigned int v13; // ecx
  _BYTE *v14; // rax
  int v15; // eax
  unsigned int v16; // ecx
  unsigned int i; // eax
  __int64 v18; // rdx
  unsigned int j; // edx
  unsigned __int64 v20; // rax
  __int128 v21; // xmm0

  v5 = a1;
  v6 = 0LL;
  v7 = 0LL;
  MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount(a1, (__int64)a2, a3, a4);
  v9 = MaximumRegisteredProcessorCount;
  if ( (v5 & 1) != 0 )
  {
    v10 = 0;
    if ( MaximumRegisteredProcessorCount )
    {
      v11 = HalpInterruptDynamicProcessorState;
      do
      {
        v7 = v11;
        if ( !*(_BYTE *)(v11 + 12) )
        {
          break;
        }
        if ( *(_DWORD *)v11 == *a2 )
        {
          v6 = v11;
        }
        ++v10;
        v11 += 64LL;
      }
      while ( v10 < MaximumRegisteredProcessorCount );
    }
  }
  if ( *a2 != -1 )
  {
    v16 = -1073741275;
    for ( i = 0; ; ++i )
    {
      v18 = (unsigned int)HalpInterruptProcessorCount;
      if ( i >= (unsigned int)HalpInterruptProcessorCount )
      {
        break;
      }
      v7 = HalpInterruptProcessorState + ((unsigned __int64)i << 6);
      if ( *(_DWORD *)v7 == *a2 )
      {
        if ( *(_BYTE *)(v7 + 12) )
        {
          return 3221227272LL;
        }
        *(_BYTE *)(v7 + 12) = 1;
        v16 = 0;
        break;
      }
    }
    if ( (v5 & 2) != 0 )
    {
      return 0LL;
    }
    if ( v16 == -1073741275 )
    {
      if ( (v5 & 1) == 0 )
      {
        return v16;
      }
      v7 = HalpInterruptProcessorState + (v18 << 6);
      *(_BYTE *)(v7 + 12) = 1;
      *(_DWORD *)v7 = *a2;
      *(_DWORD *)(v7 + 8) = *a2;
      if ( v6 )
      {
        *(_DWORD *)(v7 + 8) = *(_DWORD *)(v6 + 8);
      }
      LODWORD(HalpInterruptProcessorCount) = v18 + 1;
      v16 = 0;
    }
    else if ( (v5 & 1) == 0 )
    {
      return v16;
    }
    if ( !v6 )
    {
      for ( j = 0; j < v9; ++j )
      {
        v20 = HalpInterruptDynamicProcessorState + ((unsigned __int64)j << 6);
        if ( !*(_BYTE *)(v20 + 12) )
        {
          v21 = *(_OWORD *)v7;
          ++HalpInterruptDynamicProcessorCount;
          *(_OWORD *)v20 = v21;
          *(_OWORD *)(v20 + 16) = *(_OWORD *)(v7 + 16);
          *(_OWORD *)(v20 + 32) = *(_OWORD *)(v7 + 32);
          *(_OWORD *)(v20 + 48) = *(_OWORD *)(v7 + 48);
          return v16;
        }
      }
    }
    return v16;
  }
  if ( (v5 & 1) != 0 )
  {
    return 3221225485LL;
  }
  v13 = 0;
  if ( (_DWORD)HalpInterruptProcessorCount )
  {
    v14 = (_BYTE *)(HalpInterruptProcessorState + 56);
    do
    {
      v7 = (ULONG_PTR)(v14 - 56);
      if ( !*(v14 - 44) && !*v14 )
      {
        break;
      }
      ++v13;
      v14 += 64;
    }
    while ( v13 < (unsigned int)HalpInterruptProcessorCount );
  }
  if ( v13 == (_DWORD)HalpInterruptProcessorCount )
  {
    return 3221226021LL;
  }
  v15 = *(_DWORD *)v7;
  v16 = 0;
  *(_BYTE *)(v7 + 12) = 1;
  *a2 = v15;
  return v16;
}
