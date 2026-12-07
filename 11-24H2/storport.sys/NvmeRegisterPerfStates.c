/*
 * XREFs of NvmeRegisterPerfStates
 * Callers:
 *     NvmeControllerPowerInitialize
 * Callees:
 *     GetNvmeAdapter
 *     GetNvmeNamespace
 *     RaidAllocatePool
 *     RaidGetStorPoFxPerfState
 *     RaidValidatePerfSets
 */

__int64 __fastcall NvmeRegisterPerfStates(
        _DWORD **a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        int a6,
        POHANDLE Handle)
{
  _DWORD *NvmeNamespace; // rbp
  _DWORD *NvmeAdapter; // r15
  __int64 result; // rax
  __int64 v12; // rbx
  int v13; // ecx
  void (*v14)(__int64, __int64, __int64, __int64, __int64); // r12
  unsigned int v15; // ecx
  _DWORD *v16; // rdx
  __int64 v17; // r8
  _PO_FX_COMPONENT_PERF_INFO *Pool; // rax
  _PO_FX_COMPONENT_PERF_INFO *InputStateInfo; // rbx
  __int64 v20; // rcx
  __int64 v21; // r10
  ULONG *v22; // r11
  __int64 v23; // r9
  __int64 v24; // rdx
  PO_FX_PERF_STATE_UNIT v25; // eax
  int v26; // ecx
  unsigned int v27; // esi
  __int64 StorPoFxPerfState; // rax
  _QWORD *v29; // r11
  unsigned __int32 v30; // esi

  NvmeNamespace = 0LL;
  NvmeAdapter = 0LL;
  if ( RuntimePowerDisabled )
  {
    return 0LL;
  }
  if ( !a4 )
  {
    return 3221225485LL;
  }
  v12 = (unsigned int)*a4;
  if ( !(_DWORD)v12 || !a5 || !RaidValidatePerfSets(a5, v12) )
  {
    return 3221225485LL;
  }
  v13 = *a1[8];
  if ( v13 == 1314275652 )
  {
    v14 = (void (*)(__int64, __int64, __int64, __int64, __int64))NvmeAdapterPerfStateCallback;
    NvmeAdapter = GetNvmeAdapter((__int64)a1);
    goto LABEL_11;
  }
  if ( v13 != 1314278989 )
  {
    return 3221225485LL;
  }
  v14 = RaidNullReference;
  NvmeNamespace = GetNvmeNamespace((__int64)a1);
LABEL_11:
  v15 = 48 * v12 + 56;
  v16 = (_DWORD *)(a5 + 24);
  v17 = v12;
  do
  {
    if ( !*(v16 - 1) )
    {
      v15 += 16 * *v16;
    }
    v16 += 10;
    --v17;
  }
  while ( v17 );
  Pool = (_PO_FX_COMPONENT_PERF_INFO *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v15, 0x4F506152u, a1);
  InputStateInfo = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v20 = (unsigned int)*a4;
  v21 = 0LL;
  Pool->PerfStateSetsCount = v20;
  v22 = &Pool[1].PerfStateSetsCount + 12 * v20;
  if ( (_DWORD)v20 )
  {
    do
    {
      v23 = a5 + 40 * v21;
      v24 = v21;
      InputStateInfo->PerfStateSets[v24].Flags = *(_QWORD *)(v23 + 8);
      InputStateInfo->PerfStateSets[v24].Type = *(_DWORD *)(v23 + 20);
      v25 = PoFxPerfStateUnitOther;
      if ( *(_DWORD *)(v23 + 16) != 3 )
      {
        v25 = *(_DWORD *)(v23 + 16);
      }
      InputStateInfo->PerfStateSets[v21].Unit = v25;
      v26 = *(_DWORD *)(v23 + 20);
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          InputStateInfo->PerfStateSets[v21].Range.Minimum = *(_QWORD *)(v23 + 24);
          InputStateInfo->PerfStateSets[v21].Range.Maximum = *(_QWORD *)(v23 + 32);
        }
      }
      else
      {
        InputStateInfo->PerfStateSets[v21].Range.Maximum = (ULONGLONG)v22;
        v27 = 0;
        for ( InputStateInfo->PerfStateSets[v21].Discrete.Count = *(_DWORD *)(v23 + 24);
              v27 < *(_DWORD *)(v23 + 24);
              v22 = (ULONG *)(v29 + 2) )
        {
          StorPoFxPerfState = RaidGetStorPoFxPerfState((_DWORD *)v23, v27++);
          v29[1] = *(_QWORD *)(StorPoFxPerfState + 16);
          *v29 = *(_QWORD *)(StorPoFxPerfState + 8);
        }
      }
      v21 = (unsigned int)(v21 + 1);
    }
    while ( (unsigned int)v21 < *a4 );
  }
  v30 = PoFxRegisterComponentPerfStates(Handle, 0, 1uLL, (PPO_FX_COMPONENT_PERF_STATE_CALLBACK)v14, InputStateInfo, 0LL);
  ExFreePoolWithTag(InputStateInfo, 'OPaR');
  result = v30;
  if ( (v30 & 0x80000000) == 0 )
  {
    if ( NvmeNamespace )
    {
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)NvmeNamespace + 16) + 8LL) + 40LL) = *(_BYTE *)a4;
      return v30;
    }
    if ( NvmeAdapter )
    {
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)NvmeAdapter + 20) + 8LL) + 80LL) = *(_BYTE *)a4;
      return v30;
    }
  }
  return result;
}
