/*
 * XREFs of NtfsDeleteEa @ 0x1402440AC
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1401D6F7C (NtfsPurgeKernelEA.c)
 *     NtfsBuildEaList @ 0x140243C00 (NtfsBuildEaList.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_1280294203__private_IsEnabledDeviceUsageNoInline @ 0x14003F604 (Feature_1280294203__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_3698743610__private_IsEnabledDeviceUsageNoInline @ 0x14003F6AC (Feature_3698743610__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

void *__fastcall NtfsDeleteEa(__int64 a1, __int64 a2, unsigned int a3)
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
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05C0u);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918976LL);
    }
    v8 = *(unsigned int *)v6;
    if ( (_DWORD)v8 )
    {
      if ( (unsigned int)v8 > (int)v7 - (int)v4 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05C7u);
        NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918983LL);
      }
      if ( *((unsigned __int16 *)v6 + 3) + (unsigned __int64)(unsigned __int8)v6[5] + 9 > v8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05CCu);
        NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918988LL);
      }
    }
    else if ( v4 + ((*((unsigned __int16 *)v6 + 3) + (unsigned __int8)v6[5] + 12LL) & 0xFFFFFFFFFFFFFFFCuLL) > v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05D3u);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 918995LL);
    }
  }
  if ( v6[4] < 0 )
    --*(_WORD *)(a2 + 4);
  *(_DWORD *)a2 += -5 - *((unsigned __int16 *)v6 + 3) - (unsigned __int8)v6[5];
  v9 = *(_DWORD *)v6;
  if ( !*(_DWORD *)v6 )
    v9 = ((unsigned __int8)v6[5] + *((unsigned __int16 *)v6 + 3) + 12) & 0xFFFFFFFC;
  if ( (unsigned int)Feature_1280294203__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a2 + 8) < v9 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05EDu);
    NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 919021LL);
  }
  if ( (unsigned int)Feature_3698743610__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = *(_DWORD *)(a2 + 8);
    if ( (unsigned int)v4 > v10 || v9 > v10 - (unsigned int)v4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE05F6u);
      NtfsRaiseStatusInternal(a1, -1073741741, 0, 0, 919030LL);
    }
  }
  *(_DWORD *)(a2 + 8) -= v9;
  memmove(v6, &v6[*(unsigned int *)v6], (unsigned int)(*(_DWORD *)(a2 + 8) - v4));
  return memset((void *)(*(_QWORD *)(a2 + 16) + *(unsigned int *)(a2 + 8)), 0, v9);
}
