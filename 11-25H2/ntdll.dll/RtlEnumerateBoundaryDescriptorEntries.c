/*
 * XREFs of RtlEnumerateBoundaryDescriptorEntries
 * Callers:
 *     RtlAddSIDToBoundaryDescriptorEx
 * Callees:
 *     RtlpValidateSidBuffer
 */

__int64 __fastcall RtlEnumerateBoundaryDescriptorEntries(_DWORD *a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rcx
  int v4; // r15d
  int v5; // r14d
  int v6; // ebp
  __int64 v7; // r8
  unsigned __int64 v8; // rsi

  if ( a1[2] < 0x10u )
  {
    return 3221225485LL;
  }
  if ( *a1 != 1 )
  {
    return 3221225485LL;
  }
  v2 = (unsigned __int64)a1 + (unsigned int)a1[2];
  if ( v2 < (unsigned __int64)a1 )
  {
    return 3221225485LL;
  }
  v3 = (unsigned __int64)(a1 + 4);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( v3 + 8 < v2 )
  {
    v7 = *(unsigned int *)(v3 + 4);
    ++v6;
    if ( (unsigned int)v7 < 8 )
    {
      return 3221225485LL;
    }
    v8 = v3 + v7;
    if ( v3 + v7 < v3 || v8 > v2 )
    {
      return 3221225485LL;
    }
    if ( *(_DWORD *)v3 == 1 )
    {
      if ( (unsigned int)++v5 > 1 )
      {
        return 3221225661LL;
      }
    }
    else
    {
      if ( *(_DWORD *)v3 != 2 )
      {
        if ( *(_DWORD *)v3 != 3 )
        {
          return 3221225485LL;
        }
        if ( (unsigned int)++v4 > 1 )
        {
          return 3221226026LL;
        }
      }
      if ( !RtlpValidateSidBuffer((unsigned __int8 *)(v3 + 8), v7 - 8) )
      {
        return 3221225485LL;
      }
    }
    v3 = (v8 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( a1[1] != v6 )
  {
    return 3221225485LL;
  }
  return 0LL;
}
