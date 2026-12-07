/*
 * XREFs of GetCpuInformation
 * Callers:
 *     DllInitialize
 * Callees:
 *     FreeCpuInformation
 *     memset_0
 *     RaidAllocatePool
 */

char GetCpuInformation()
{
  unsigned __int16 v0; // r14
  NTSTATUS v1; // r13d
  USHORT *Pool; // rdi
  USHORT v3; // bx
  USHORT HighestNodeNumber; // r12
  USHORT v5; // ax
  SIZE_T v6; // rdx
  PVOID v7; // rax
  _WORD *v8; // rsi
  unsigned int v9; // r15d
  void *v10; // rbx
  USHORT v11; // r14
  __int64 v12; // rbx
  __int16 v13; // ax
  PVOID v14; // rax
  PVOID v15; // rax
  unsigned int v16; // r12d
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  USHORT v20; // r8
  __int64 v21; // r14
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  USHORT v25; // cx
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int16 v28; // r12
  unsigned int v29; // r13d
  ULONG ProcessorIndexFromNumber; // eax
  __int64 v31; // r12
  __int64 v32; // rdx
  char v33; // bl
  _WORD *v34; // rax
  __int64 v35; // rcx
  unsigned __int8 EfficiencyClass; // dl
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // ecx
  int v41; // eax
  int v42; // ecx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-B9h] BYREF
  ULONG Length; // [rsp+24h] [rbp-B5h] BYREF
  int v46; // [rsp+28h] [rbp-B1h]
  int v47; // [rsp+2Ch] [rbp-ADh]
  int v48; // [rsp+30h] [rbp-A9h]
  int v49; // [rsp+34h] [rbp-A5h]
  unsigned int v50; // [rsp+38h] [rbp-A1h]
  char *v51; // [rsp+40h] [rbp-99h]
  __int64 v52; // [rsp+48h] [rbp-91h]
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+50h] [rbp-89h] BYREF
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX v54; // [rsp+A0h] [rbp-39h] BYREF
  USHORT GroupAffinitiesRequired; // [rsp+140h] [rbp+67h] BYREF
  USHORT Count; // [rsp+148h] [rbp+6Fh] BYREF
  unsigned __int16 v57; // [rsp+150h] [rbp+77h]
  USHORT v58; // [rsp+158h] [rbp+7Fh]

  v0 = 0;
  v46 = 0;
  v1 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  GroupAffinitiesRequired = 0;
  Pool = (USHORT *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x49536152u, 0LL);
  if ( Pool )
  {
    *Pool = KeQueryActiveGroupCount();
    *((_DWORD *)Pool + 2) = KeQueryMaximumProcessorCountEx(0xFFFFu);
    *((_DWORD *)Pool + 3) = KeQueryActiveProcessorCountEx(0xFFFFu);
    v3 = 0;
    HighestNodeNumber = KeQueryHighestNodeNumber();
    do
    {
      Count = 0;
      KeQueryNodeActiveAffinity(v3, 0LL, &Count);
      if ( Count )
      {
        ++v0;
      }
      ++v3;
    }
    while ( v3 <= HighestNodeNumber );
    Pool[2] = v0;
    v5 = KeQueryHighestNodeNumber();
    v6 = 16LL * *Pool;
    Pool[3] = v5;
    v7 = RaidAllocatePool(POOL_FLAG_NON_PAGED, v6, 0x49536152u, 0LL);
    *((_QWORD *)Pool + 2) = v7;
    v8 = 0LL;
    v9 = 0;
    if ( v7 )
    {
      v51 = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 16 * *Pool * (Pool[3] + 1LL), 0x49536152u, 0LL);
      v10 = v51;
      if ( v51 )
      {
        v11 = 0;
        if ( *Pool )
        {
          do
          {
            v12 = 2LL * v11;
            *(_QWORD *)(*((_QWORD *)Pool + 2) + 16LL * v11 + 8) = KeQueryGroupAffinity(v11);
            *(_WORD *)(*((_QWORD *)Pool + 2) + 16LL * v11) = v11;
            v13 = RtlNumberOfSetBitsUlongPtr(*(_QWORD *)(*((_QWORD *)Pool + 2) + 16LL * v11++ + 8));
            *(_WORD *)(*((_QWORD *)Pool + 2) + 8 * v12 + 2) = v13;
          }
          while ( v11 < *Pool );
          v10 = v51;
        }
        v14 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 80 * (Pool[3] + 1LL), 0x49536152u, 0LL);
        *((_QWORD *)Pool + 3) = v14;
        if ( v14
          && (v15 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 56LL * *((unsigned int *)Pool + 2), 0x49536152u, 0LL),
              (*((_QWORD *)Pool + 4) = v15) != 0LL) )
        {
          v16 = 0;
          v50 = 0;
          while ( v16 <= Pool[3] )
          {
            v17 = *((_QWORD *)Pool + 3);
            v18 = 80LL * v16;
            v52 = v18;
            *(_WORD *)(v18 + v17) = v16;
            KeQueryNodeActiveAffinity(v16, (PGROUP_AFFINITY)(v18 + *((_QWORD *)Pool + 3) + 8LL), 0LL);
            *(_WORD *)(v18 + *((_QWORD *)Pool + 3) + 2) = RtlNumberOfSetBitsUlongPtr(*(_QWORD *)(v18
                                                                                               + *((_QWORD *)Pool + 3)
                                                                                               + 8));
            *(_DWORD *)(v18 + *((_QWORD *)Pool + 3) + 56) = KeQueryNodeActiveProcessorCount(*(_WORD *)(v18 + *((_QWORD *)Pool + 3)));
            v19 = *((_QWORD *)Pool + 3);
            v20 = *(_WORD *)(v18 + v19 + 16);
            v21 = *(_QWORD *)(v18 + v19 + 8);
            GroupAffinitiesRequired = 1;
            v22 = *((_QWORD *)Pool + 3);
            Count = v20;
            *(_WORD *)(v18 + v22 + 60) = 1;
            *(_QWORD *)(v18 + *((_QWORD *)Pool + 3) + 72) = &v51[16 * v16 * *Pool];
            *(_OWORD *)*(_QWORD *)(v18 + *((_QWORD *)Pool + 3) + 72) = *(_OWORD *)(v18 + *((_QWORD *)Pool + 3) + 8);
            v23 = *((_QWORD *)Pool + 3);
            if ( *(_DWORD *)(v23 + v18 + 56) > (unsigned int)*(unsigned __int16 *)(v23 + v18 + 2) )
            {
              KeQueryNodeActiveAffinity2(v16, *(PGROUP_AFFINITY *)(v23 + v18 + 72), *Pool, &GroupAffinitiesRequired);
              *(_WORD *)(v18 + *((_QWORD *)Pool + 3) + 60) = GroupAffinitiesRequired;
              v23 = *((_QWORD *)Pool + 3);
              v24 = *(__int64 **)(v23 + v18 + 72);
              v21 = *v24;
              Count = *((_WORD *)v24 + 4);
            }
            if ( *(_WORD *)(v18 + v23 + 2) )
            {
              v25 = 0;
              while ( 2 )
              {
                v58 = v25;
                if ( v25 < GroupAffinitiesRequired )
                {
                  if ( v25 )
                  {
                    v26 = 2LL * v25;
                    v27 = *(_QWORD *)(v18 + *((_QWORD *)Pool + 3) + 72);
                    v21 = *(_QWORD *)(v27 + 8 * v26);
                    Count = *(_WORD *)(v27 + 8 * v26 + 8);
                  }
                  v28 = 0;
                  v57 = 0;
LABEL_23:
                  if ( !v21 )
                  {
                    v25 = v58 + 1;
                    continue;
                  }
                  if ( _bittest64(&v21, (unsigned __int8)v28) )
                  {
                    memset_0(&Information, 0, sizeof(Information));
                    Length = 80;
                    v29 = Count;
                    ProcNumber.Group = Count;
                    ProcNumber.Reserved = 0;
                    ProcNumber.Number = v28;
                    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
                    v31 = ProcessorIndexFromNumber;
                    if ( ProcessorIndexFromNumber == -1 )
                    {
                      v1 = STATUS_INVALID_PARAMETER;
                      goto LABEL_53;
                    }
                    v32 = 56LL * ProcessorIndexFromNumber;
                    *(_DWORD *)(v32 + *((_QWORD *)Pool + 4)) = ProcessorIndexFromNumber;
                    *(_QWORD *)(v32 + *((_QWORD *)Pool + 4) + 40) = *((_QWORD *)Pool + 2) + 16LL * v29;
                    *(_QWORD *)(v32 + *((_QWORD *)Pool + 4) + 48) = v18 + *((_QWORD *)Pool + 3);
                    if ( !v8 )
                    {
                      v8 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 16LL * *((unsigned int *)Pool + 2), 0x49536152u, 0LL);
                      if ( !v8 )
                      {
                        goto LABEL_58;
                      }
                    }
                    v1 = KeQueryLogicalProcessorRelationship(
                           &ProcNumber,
                           RelationProcessorModule,
                           &Information,
                           &Length);
                    if ( v1 >= 0 )
                    {
                      v33 = 0;
                      memset_0(&v54, 0, sizeof(v54));
                      if ( v9 )
                      {
                        v34 = v8;
                        v35 = v9;
                        do
                        {
                          if ( v34[4] == Information.Processor.GroupMask[0].Group
                            && *(_QWORD *)v34 == Information.Processor.GroupMask[0].Mask )
                          {
                            v33 = 1;
                          }
                          v34 += 8;
                          --v35;
                        }
                        while ( v35 );
                      }
                      Length = 80;
                      v1 = KeQueryLogicalProcessorRelationship(&ProcNumber, RelationProcessorCore, &v54, &Length);
                      if ( v1 >= 0 )
                      {
                        EfficiencyClass = v54.Processor.EfficiencyClass;
                        if ( v54.Processor.EfficiencyClass )
                        {
                          ++v49;
                          if ( !v33 )
                          {
                            v39 = v9++;
                            v38 = 2 * v39;
                            ++v47;
LABEL_41:
                            v8[4 * v38 + 4] = Information.Processor.GroupMask[0].Group;
                            *(_QWORD *)&v8[4 * v38] = Information.Processor.GroupMask[0].Mask;
                          }
                        }
                        else
                        {
                          ++v48;
                          if ( !v33 )
                          {
                            v37 = v9++;
                            v38 = 2 * v37;
                            ++v46;
                            goto LABEL_41;
                          }
                        }
                        *(_BYTE *)(56 * v31 + *((_QWORD *)Pool + 4) + 4) = EfficiencyClass;
                        if ( v54.Processor.GroupMask[0].Mask )
                        {
                          *(_OWORD *)(56 * v31 + *((_QWORD *)Pool + 4) + 8) = *(_OWORD *)&v54.Group.GroupInfo[0].MaximumProcessorCount;
                        }
                      }
                      v18 = v52;
                      if ( Information.Processor.GroupMask[0].Mask )
                      {
                        *(_OWORD *)(56 * v31 + *((_QWORD *)Pool + 4) + 24) = *(_OWORD *)&Information.Group.GroupInfo[0].MaximumProcessorCount;
                      }
                    }
                    v28 = v57;
                    _bittestandreset64(&v21, v57);
                  }
                  v57 = ++v28;
                  goto LABEL_23;
                }
                break;
              }
              v16 = v50;
            }
            v50 = ++v16;
          }
          v40 = v47;
          *((_DWORD *)Pool + 11) = v46;
          v41 = v48;
          *((_DWORD *)Pool + 12) = v40;
          v42 = v49;
          *((_DWORD *)Pool + 13) = v41;
          *((_DWORD *)Pool + 14) = v42;
          *((_DWORD *)Pool + 10) = v9;
LABEL_53:
          if ( v8 )
          {
            ExFreePoolWithTag(v8, 'ISaR');
          }
          if ( v1 >= 0 )
          {
            g_CpuInfo = Pool;
            return 1;
          }
        }
        else
        {
          ExFreePoolWithTag(v10, 'ISaR');
        }
      }
    }
  }
LABEL_58:
  FreeCpuInformation();
  return 0;
}
