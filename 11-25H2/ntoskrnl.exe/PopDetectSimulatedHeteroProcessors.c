/*
 * XREFs of PopDetectSimulatedHeteroProcessors
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 *     PopReadSimulatedArchitecturalClasses
 *     PopReadSimulatedHGSClasses
 *     PsIsCurrentThreadInServerSilo
 */

void PopDetectSimulatedHeteroProcessors()
{
  unsigned __int8 v0; // bp
  SIZE_T MaximumProcessorCount; // rdi
  ULONG v2; // r14d
  unsigned int v3; // ecx
  PVOID Pool2; // rbx
  SIZE_T v5; // r13
  PVOID v6; // rsi
  PVOID v7; // r15
  PVOID v8; // rax
  void *v9; // r12
  unsigned __int8 *v10; // rdx
  SIZE_T v11; // r8
  unsigned __int8 v12; // al
  unsigned __int8 v13; // si
  int v14; // edx
  char v15; // r8
  unsigned __int8 *v16; // rax
  SIZE_T v17; // rcx
  unsigned __int8 v18; // cl
  int v19; // eax
  bool *v20; // rcx
  unsigned int v21; // r9d
  _BYTE *v22; // r10
  __int64 v23; // r11
  unsigned int v24; // eax
  __int64 m; // rbp
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 k; // rbp
  __int64 Prcb; // rax
  char v30; // r8
  unsigned int i; // r8d
  ULONG j; // edx
  __int64 v33; // rax
  void *v34; // rcx

  v0 = -1;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = 1;
  if ( !PsIsCurrentThreadInServerSilo() )
  {
    v3 = PpmHeteroSimulationStateConfig & 0xFFFFFFFE | PopReadSimulatedArchitecturalClasses(0LL, MaximumProcessorCount) & 1;
    PpmHeteroSimulationStateConfig = v3;
    if ( PpmHeteroHgsEnabled )
    {
      v2 = PpmHeteroWorkloadClasses;
      v3 = PpmHeteroSimulationStateConfig & 0xFFFFFFFD | (2
                                                        * (PopReadSimulatedHGSClasses(
                                                             0LL,
                                                             0LL,
                                                             MaximumProcessorCount,
                                                             PpmHeteroWorkloadClasses) & 1));
      PpmHeteroSimulationStateConfig = v3;
    }
    if ( v3 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (int)(4 * MaximumProcessorCount * v2) + 24LL, 'pMPP');
      if ( Pool2 )
      {
        v5 = MaximumProcessorCount;
        v6 = ExAllocatePool2(POOL_FLAG_PAGED, MaximumProcessorCount, 'pMPP');
        if ( v6 )
        {
          v7 = ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'pMPP');
          if ( v7 )
          {
            v8 = ExAllocatePool2(POOL_FLAG_PAGED, MaximumProcessorCount, 'pMPP');
            v9 = v8;
            if ( v8 )
            {
              *((_QWORD *)Pool2 + 2) = v7;
              *((_DWORD *)Pool2 + 1) = v2;
              *(_DWORD *)Pool2 = MaximumProcessorCount;
              *((_QWORD *)Pool2 + 1) = v6;
              if ( (PpmHeteroSimulationStateConfig & 1) == 0 )
              {
LABEL_44:
                if ( (PpmHeteroSimulationStateConfig & 2) != 0 )
                {
                  for ( i = 0; i < (unsigned int)MaximumProcessorCount; ++i )
                  {
                    for ( j = 0; j < v2; *((_WORD *)Pool2 + 2 * v33 + 12) = 257 )
                    {
                      v33 = i * v2 + j++;
                    }
                  }
                  PopReadSimulatedHGSClasses((__int64)Pool2 + 24, v9, MaximumProcessorCount, v2);
                }
                PpmHeteroCapabilitySimulation = (__int64)Pool2;
                v34 = v9;
                goto LABEL_54;
              }
              PopReadSimulatedArchitecturalClasses((__int64)v8, MaximumProcessorCount);
              if ( (_DWORD)MaximumProcessorCount )
              {
                v10 = (unsigned __int8 *)v9;
                v11 = MaximumProcessorCount;
                do
                {
                  v12 = v0;
                  if ( v0 >= *v10 )
                  {
                    v12 = *v10;
                  }
                  ++v10;
                  v0 = v12;
                  --v11;
                }
                while ( v11 );
              }
              v13 = 0;
              v14 = MaximumProcessorCount;
              while ( 1 )
              {
                v15 = 0;
                if ( (_DWORD)MaximumProcessorCount )
                {
                  v16 = (unsigned __int8 *)v9;
                  v17 = MaximumProcessorCount;
                  do
                  {
                    if ( *v16 == v0 )
                    {
                      v15 = 1;
                      *v16 = v13;
                      --v14;
                    }
                    ++v16;
                    --v17;
                  }
                  while ( v17 );
                }
                if ( !v14 )
                {
                  break;
                }
                ++v0;
                v18 = v13 + 1;
                if ( !v15 )
                {
                  v18 = v13;
                }
                v13 = v18;
              }
              v19 = PpmHeteroMultiCoreClassesRegValue;
              if ( PpmHeteroMultiCoreClassesRegValue == -1 )
              {
                v19 = v13 >= 2u;
              }
              PpmHeteroMultiCoreClassesEnabled = v19;
              if ( v19 || (v13 = v13 != 0, !(_DWORD)MaximumProcessorCount) )
              {
                v21 = 0;
                if ( !(_DWORD)MaximumProcessorCount )
                {
LABEL_38:
                  for ( k = 0LL; (unsigned int)k < *(_DWORD *)Pool2; *(_BYTE *)(Prcb + 35405) = v30 )
                  {
                    Prcb = KeGetPrcb(k);
                    v30 = *(_BYTE *)(k + *((_QWORD *)Pool2 + 1));
                    *(_BYTE *)(Prcb + 35336) = v30;
                    if ( v30 && !PpmHeteroMultiCoreClassesEnabled )
                    {
                      *(_BYTE *)(Prcb + 35336) = 1;
                      v30 = 1;
                    }
                    k = (unsigned int)(k + 1);
                  }
                  PpmMaxCoreClasses = v13 + 1;
                  goto LABEL_44;
                }
              }
              else
              {
                v20 = (bool *)v9;
                do
                {
                  *v20 = *v20;
                  ++v20;
                  --v5;
                }
                while ( v5 );
                v21 = 0;
              }
              v22 = v9;
              v23 = 0LL;
              do
              {
                *(_BYTE *)(v23 + *((_QWORD *)Pool2 + 1)) = *v22;
                if ( (PpmHeteroSimulationStateConfig & 2) == 0 )
                {
                  v24 = *((_DWORD *)Pool2 + 1);
                  for ( m = 0LL; (unsigned int)m < v24; v24 = *((_DWORD *)Pool2 + 1) )
                  {
                    v26 = *((_QWORD *)Pool2 + 2);
                    v27 = v21 * v24 + (unsigned int)m;
                    *((_BYTE *)Pool2 + 4 * v27 + 25) = *v22;
                    *((_BYTE *)Pool2 + 4 * v27 + 24) = v13 - *v22;
                    *(_BYTE *)(v26 + 2 * m) = v13;
                    *(_BYTE *)(v26 + 2 * m + 1) = v13;
                    m = (unsigned int)(m + 1);
                  }
                }
                ++v21;
                ++v23;
                ++v22;
              }
              while ( v21 < (unsigned int)MaximumProcessorCount );
              goto LABEL_38;
            }
            ExFreePoolWithTag(v7, 'pMPP');
          }
          ExFreePoolWithTag(v6, 'pMPP');
        }
        v34 = Pool2;
LABEL_54:
        ExFreePoolWithTag(v34, 'pMPP');
      }
    }
  }
}
