/*
 * XREFs of KiAllocateIdleSearchStructures
 * Callers:
 *     KeStartAllProcessors
 *     KiCompleteBootProcessorContextInitialization
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool3
 *     memset_0
 */

__int64 __fastcall KiAllocateIdleSearchStructures(struct _KPRCB *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // esi
  int v4; // r12d
  __int64 v5; // r15
  __int64 v6; // r14
  _DWORD *v7; // rax
  _DWORD *v8; // rdi
  __int64 v9; // rax
  unsigned int i; // edi
  __int64 v11; // r15
  unsigned int v12; // esi
  __int64 v13; // r12
  _KI_COOPERATIVE_IDLE_SEARCH_GENERATION *v14; // rax
  _KI_COOPERATIVE_IDLE_SEARCH_GENERATION *v15; // r14
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-10h] BYREF
  __int16 v18; // [rsp+80h] [rbp+40h]
  __int16 v19; // [rsp+82h] [rbp+42h]
  POOL_NODE_REQUIREMENT v20; // [rsp+88h] [rbp+48h]
  size_t Size; // [rsp+90h] [rbp+50h]

  v18 = 1;
  v19 = KiSubNodeCount - 1;
  v1 = 0;
  v3 = 0;
  v4 = a1->SchedulerSubNode->Affinity.Reserved[0];
  v20 = v4 | 0x80000000;
  while ( v3 < 2 )
  {
    v5 = v3;
    v6 = (unsigned __int16)*(&v18 + v3);
    if ( !(_WORD)v6 )
    {
      break;
    }
    ExtendedParameters = 0LL;
    ExtendedParameters.PreferredNode = v4 | 0x80000000;
    *(_BYTE *)&ExtendedParameters.0 = 3;
    *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
    Size = 34 * v6 + 1064;
    v7 = ExAllocatePool3(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, Size, 'GSiK', &ExtendedParameters, 1u);
    v8 = v7;
    if ( !v7 )
    {
      return (unsigned int)-1073741670;
    }
    memset_0(v7, 0, Size);
    v9 = v8[4] & 0x7F;
    *(_QWORD *)v8 = 0LL;
    *((_WORD *)v8 + 528) = v6;
    *((_QWORD *)v8 + 2) = v9 | 0x80;
    ++v3;
    *((_WORD *)v8 + 530) = 64;
    a1->LocalSearchContexts[v5] = (_KI_COOPERATIVE_IDLE_SEARCH_CONTEXT *)v8;
  }
  for ( i = 0; i < 2; ++i )
  {
    v11 = i;
    v12 = (unsigned __int16)*(&v18 + i);
    if ( !(_WORD)v12 )
    {
      break;
    }
    ExtendedParameters = 0LL;
    *(_BYTE *)&ExtendedParameters.0 = 3;
    *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
    v13 = 32LL * v12;
    ExtendedParameters.PreferredNode = v20;
    v14 = (_KI_COOPERATIVE_IDLE_SEARCH_GENERATION *)ExAllocatePool3(
                                                      POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                      v13 + 16,
                                                      'GSiK',
                                                      &ExtendedParameters,
                                                      1u);
    v15 = v14;
    if ( !v14 )
    {
      return (unsigned int)-1073741670;
    }
    memset_0(v14, 0, v13 + 16);
    v15->AllocatedTargetEntries = v12;
    a1->SearchGenerations[v11] = v15;
  }
  return v1;
}
