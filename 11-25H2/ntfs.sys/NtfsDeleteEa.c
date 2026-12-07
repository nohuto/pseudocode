/*
 * XREFs of NtfsDeleteEa
 * Callers:
 *     NtfsBuildEaList
 *     NtfsPurgeKernelEA
 * Callees:
 *     Feature_1280294203__private_IsEnabledDeviceUsageNoInline
 *     Feature_3698743610__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void *__fastcall NtfsDeleteEa(_LIST_ENTRY *a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r14
  char *v6; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned int v9; // ebp
  unsigned int v10; // eax

  v4 = a3;
  v6 = (char *)(a3 + *(_QWORD *)(a2 + 16));
  if ( (unsigned int)Feature_1280294203__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = *(unsigned int *)(a2 + 12);
    if ( v4 + 9 > v7 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05C0u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000053, 0LL, 0LL, 918976LL);
    }
    v8 = *(unsigned int *)v6;
    if ( (_DWORD)v8 )
    {
      if ( (unsigned int)v8 > (int)v7 - (int)v4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05C7u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000053, 0LL, 0LL, 918983LL);
      }
      if ( *((unsigned __int16 *)v6 + 3) + (unsigned __int64)(unsigned __int8)v6[5] + 9 > v8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05CCu);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000053, 0LL, 0LL, 918988LL);
      }
    }
    else if ( v4 + ((*((unsigned __int16 *)v6 + 3) + (unsigned __int8)v6[5] + 12LL) & 0xFFFFFFFFFFFFFFFCuLL) > v7 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05D3u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000053, 0LL, 0LL, 918995LL);
    }
  }
  if ( v6[4] < 0 )
  {
    --*(_WORD *)(a2 + 4);
  }
  *(_DWORD *)a2 += -5 - *((unsigned __int16 *)v6 + 3) - (unsigned __int8)v6[5];
  v9 = *(_DWORD *)v6;
  if ( !*(_DWORD *)v6 )
  {
    v9 = ((unsigned __int8)v6[5] + *((unsigned __int16 *)v6 + 3) + 12) & 0xFFFFFFFC;
  }
  if ( (unsigned int)Feature_1280294203__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a2 + 8) < v9 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05EDu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000053, 0LL, 0LL, 919021LL);
  }
  if ( (unsigned int)Feature_3698743610__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = *(_DWORD *)(a2 + 8);
    if ( (unsigned int)v4 > v10 || v9 > v10 - (unsigned int)v4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05F6u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000053, 0LL, 0LL, 919030LL);
    }
  }
  *(_DWORD *)(a2 + 8) -= v9;
  memmove(v6, &v6[*(unsigned int *)v6], (unsigned int)(*(_DWORD *)(a2 + 8) - v4));
  return memset((void *)(*(_QWORD *)(a2 + 16) + *(unsigned int *)(a2 + 8)), 0, v9);
}
