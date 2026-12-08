/*
 * XREFs of KeQueryLogicalProcessorRelationship
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ?KiAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAddGroupAffinityEx
 *     KeAndGroupAffinityEx
 *     KeGetNodePrimarySubNode
 *     KeGetProcessorIndexFromNumber
 *     KeGetTopologySiblingAffinityForProcessor
 *     KeOrAffinityEx2
 *     KeQueryActiveProcessorCountEx
 *     KeQueryMaximumProcessorCountEx
 *     KeQueryNodeActiveAffinityEx
 *     KiTryPopulateLogicalProcessorInformation
 *     memset_0
 */

NTSTATUS __stdcall KeQueryLogicalProcessorRelationship(
        PPROCESSOR_NUMBER ProcessorNumber,
        LOGICAL_PROCESSOR_RELATIONSHIP RelationshipType,
        PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information,
        PULONG Length)
{
  LOGICAL_PROCESSOR_RELATIONSHIP v4; // ebx
  _PROCESSOR_NUMBER *v5; // r12
  __int16 v7; // r14
  struct _KAFFINITY_EX *v8; // r13
  unsigned int v9; // eax
  int v10; // ecx
  size_t v11; // r15
  size_t v12; // rdi
  struct _KAFFINITY_EX *v13; // rax
  ULONG ProcessorIndexFromNumber; // edi
  ULONG v15; // r12d
  struct _KAFFINITY_EX *v16; // r15
  struct _KAFFINITY_EX *v17; // rcx
  unsigned int v18; // r14d
  __int64 v19; // r13
  PPROCESSOR_NUMBER v20; // r14
  unsigned int v21; // esi
  ULONG v22; // edx
  NTSTATUS v23; // ebx
  __int64 v25; // r12
  struct _KAFFINITY_EX *Pool2; // rax
  unsigned int *p_Reserved; // rsi
  unsigned __int64 v28; // rsi
  int v29; // eax
  unsigned int v30; // edi
  unsigned int v31; // r13d
  __int64 v32; // rbx
  USHORT v33; // r8
  unsigned __int16 v34; // dx
  __int64 v35; // r10
  ULONG v36; // edx
  int v37; // eax
  unsigned int v38; // esi
  ULONG v39; // ecx
  __int64 v40; // rbx
  char *v41; // rdi
  unsigned __int16 v42; // r9
  unsigned __int64 v43; // rcx
  unsigned __int16 v44; // r8
  unsigned __int16 k; // ax
  bool v46; // zf
  int v47; // eax
  __int64 v48; // rsi
  unsigned int v49; // r12d
  __int64 v50; // rdi
  struct _KAFFINITY_EX *v51; // r8
  int v52; // eax
  struct _KAFFINITY_EX *v53; // rdx
  unsigned __int16 i; // cx
  unsigned __int64 v55; // rdx
  unsigned __int16 Group; // r15
  struct _KAFFINITY_EX *v57; // rbx
  USHORT v58; // r9
  unsigned __int16 j; // dx
  ULONG v60; // r8d
  __int64 v61; // rsi
  unsigned int v62; // ebx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX::$DEB9FCCFF553FA0DDDA2D7794807E4EE *p_Processor; // rdi
  __int64 v64; // rcx
  PPROCESSOR_NUMBER v65; // rdx
  __int64 NodePrimarySubNode; // rax
  unsigned __int64 v67; // r9
  int v68; // r10d
  __int64 v69; // rdx
  unsigned __int64 v70; // rcx
  unsigned __int16 v71; // r9
  unsigned __int16 v72; // r11
  unsigned __int16 Count; // ax
  unsigned __int64 v74; // r10
  unsigned __int64 v75; // r15
  unsigned __int16 *v76; // rbx
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // rax
  unsigned __int64 v80; // r11
  __int64 v81; // rcx
  __int64 v82; // rax
  int v83; // eax
  unsigned int v84; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v85; // [rsp+54h] [rbp-ACh]
  __int64 v86; // [rsp+58h] [rbp-A8h] BYREF
  int v87; // [rsp+60h] [rbp-A0h]
  int v88; // [rsp+64h] [rbp-9Ch]
  ULONG v89; // [rsp+68h] [rbp-98h]
  ULONG v90; // [rsp+6Ch] [rbp-94h]
  struct _KAFFINITY_EX *v91; // [rsp+70h] [rbp-90h]
  ULONG v92; // [rsp+78h] [rbp-88h]
  struct _KAFFINITY_EX *v93; // [rsp+80h] [rbp-80h]
  struct _KAFFINITY_EX *v94; // [rsp+88h] [rbp-78h]
  unsigned __int128 v95; // [rsp+90h] [rbp-70h] BYREF
  struct _KAFFINITY_EX *v96; // [rsp+A0h] [rbp-60h]
  struct _KAFFINITY_EX *v97; // [rsp+A8h] [rbp-58h]
  struct _KAFFINITY_EX *v98; // [rsp+B0h] [rbp-50h]
  struct _KAFFINITY_EX *v99; // [rsp+C0h] [rbp-40h] BYREF
  struct _KAFFINITY_EX *v100[2]; // [rsp+C8h] [rbp-38h]
  char *v101; // [rsp+D8h] [rbp-28h]
  char *v102; // [rsp+E0h] [rbp-20h]
  size_t v103; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *p_Count; // [rsp+F0h] [rbp-10h]
  struct _KAFFINITY_EX *v105; // [rsp+F8h] [rbp-8h]
  struct _KAFFINITY_EX *v106; // [rsp+100h] [rbp+0h]
  struct _KAFFINITY_EX *v107; // [rsp+108h] [rbp+8h]

  v4 = RelationshipType;
  v5 = ProcessorNumber;
  memset_0(&v99, 0, 0x50uLL);
  v7 = KiMaximumGroups;
  v8 = 0LL;
  v87 = *Length;
  v9 = 0;
  v88 = 0;
  v10 = 236;
  v84 = 0;
  v94 = 0LL;
  v11 = 8LL * (unsigned __int16)KiMaximumGroups;
  v12 = v11 + 8;
  if ( ((v4 == RelationAll
      || (unsigned int)v4 <= RelationProcessorModule && _bittest(&v10, v4) && (v9 = 1, v4 == RelationCache))
     && (v9 = 6, v4 == RelationAll)
     || v4 == RelationProcessorCore)
    && (++v9, v4 == RelationAll)
    || v4 == RelationProcessorPackage )
  {
    ++v9;
  }
  if ( v4 == RelationProcessorDie || v4 == RelationAll || v4 == RelationProcessorModule )
  {
    ++v9;
  }
  if ( v9 )
  {
    v25 = v9;
    Pool2 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12 * v9, 'PLQK');
    v94 = Pool2;
    v8 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    p_Reserved = &Pool2->Reserved;
    do
    {
      *((_WORD *)p_Reserved - 2) = 1;
      *((_WORD *)p_Reserved - 1) = v7;
      *p_Reserved = 0;
      memset_0(p_Reserved + 1, 0, v11);
      p_Reserved = (unsigned int *)((char *)p_Reserved + v12);
      --v25;
    }
    while ( v25 );
    v4 = RelationshipType;
    v5 = ProcessorNumber;
    v10 = 236;
  }
  v13 = v8;
  if ( v4 == RelationAll || (unsigned int)v4 <= RelationProcessorModule && _bittest(&v10, v4) )
  {
    v99 = v8;
    v13 = (struct _KAFFINITY_EX *)((char *)v8 + v12);
    if ( v4 == RelationAll || v4 == RelationCache )
    {
      v100[0] = (struct _KAFFINITY_EX *)((char *)v8 + v12);
      v100[1] = (struct _KAFFINITY_EX *)((char *)v13 + v12);
      v101 = (char *)v13 + v12 + v12;
      v102 = &v101[v12];
      v103 = (size_t)&v101[v12 + v12];
      v13 = (struct _KAFFINITY_EX *)(v12 + v103);
      if ( v4 == RelationAll )
      {
        goto LABEL_171;
      }
    }
  }
  if ( v4 == RelationProcessorCore )
  {
LABEL_171:
    p_Count = &v13->Count;
    v13 = (struct _KAFFINITY_EX *)((char *)v13 + v12);
    if ( v4 == RelationAll )
    {
      goto LABEL_133;
    }
  }
  if ( v4 == RelationProcessorPackage )
  {
LABEL_133:
    v105 = v13;
    v13 = (struct _KAFFINITY_EX *)((char *)v13 + v12);
  }
  if ( v4 == RelationProcessorDie )
  {
    v106 = v13;
  }
  else if ( v4 == RelationAll || v4 == RelationProcessorModule )
  {
    v107 = v13;
  }
  if ( v5 )
  {
    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(v5);
    v90 = ProcessorIndexFromNumber;
    if ( ProcessorIndexFromNumber >= (unsigned int)KeNumberProcessors_0 )
    {
      v23 = STATUS_INVALID_PARAMETER;
      goto LABEL_47;
    }
    v15 = ProcessorIndexFromNumber;
  }
  else
  {
    ProcessorIndexFromNumber = 0;
    v15 = KeNumberProcessors_0 - 1;
    v90 = 0;
  }
  v16 = v99;
  v93 = v99;
  v92 = v15;
  v89 = ProcessorIndexFromNumber;
  v95 = 0LL;
  if ( ProcessorIndexFromNumber <= v15 )
  {
    v17 = (struct _KAFFINITY_EX *)p_Count;
    v18 = 0;
    v98 = v107;
    v97 = v106;
    v96 = v105;
    v85 = WORD4(v95);
    v91 = (struct _KAFFINITY_EX *)p_Count;
    do
    {
      v19 = *((_QWORD *)&KiProcessorBlock + ProcessorIndexFromNumber);
      if ( v4 == RelationProcessorPackage || v4 == RelationAll )
      {
        KiCopyAffinityEx(v16, v16->Size, (struct _KAFFINITY_EX *)(v19 + 35856));
        v86 = 0LL;
        v37 = KiTryPopulateLogicalProcessorInformation(
                v16,
                v96,
                ProcessorNumber != 0LL,
                3,
                (__int64)Information,
                v87,
                v84,
                (unsigned int *)&v86,
                (unsigned int *)&v86 + 1);
        v38 = v86 + v84;
        v84 += v86;
        if ( v37 < 0 )
        {
          v17 = v91;
          v18 = v38;
          v88 = v37;
        }
        else
        {
          if ( HIDWORD(v86) )
          {
            Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)Information + HIDWORD(v86));
          }
          v17 = v91;
          v18 = v38;
        }
      }
      if ( v4 == RelationProcessorCore || v4 == RelationAll )
      {
        v28 = *(_QWORD *)(v19 + 36448);
        v85 = *(unsigned __int8 *)(v19 + 208);
        WORD4(v95) = v85;
        *(_QWORD *)&v95 = v28;
        v29 = KeAndGroupAffinityEx(v17, (_GROUP_AFFINITY *)&v95, 0LL);
        if ( ProcessorNumber || !v29 )
        {
          KeAddGroupAffinityEx(&v91->Count, v85, v28);
          v18 += 48;
          v84 = v18;
          if ( v18 <= v87 )
          {
            Information->Processor.Flags = *(_QWORD *)(v19 + 200) != v28;
            Information->Relationship = RelationProcessorCore;
            Information->Size = 48;
            v46 = *(_BYTE *)(v19 + 35336) == 0;
            Information->Processor.GroupCount = 1;
            Information->Processor.EfficiencyClass = !v46;
            *(_OWORD *)((char *)&Information->NumaNode.NodeNumber + 2) = 0LL;
            *(_DWORD *)&Information->SharedComputeUnit.Reserved[10] = 0;
            Information->SharedComputeUnit.GroupMasks[0] = 0LL;
            Information->Processor.GroupMask[0].Group = *(unsigned __int8 *)(v19 + 208);
            Information->Processor.GroupMask[0].Mask = *(_QWORD *)(v19 + 36448);
            Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)Information + 48);
          }
          else
          {
            v88 = -1073741820;
          }
        }
      }
      if ( v4 == RelationProcessorDie )
      {
        KeGetTopologySiblingAffinityForProcessor(v19, 3, v16);
        v86 = 0LL;
        v83 = KiTryPopulateLogicalProcessorInformation(
                v16,
                v97,
                ProcessorNumber != 0LL,
                5,
                (__int64)Information,
                v87,
                v18,
                (unsigned int *)&v86,
                (unsigned int *)&v86 + 1);
        v18 += v86;
        v84 = v18;
        if ( v83 >= 0 )
        {
          if ( HIDWORD(v86) )
          {
            Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)Information + HIDWORD(v86));
          }
        }
        else
        {
          v88 = v83;
        }
      }
      else
      {
        if ( v4 == RelationProcessorModule || v4 == RelationAll )
        {
          KiCopyAffinityEx(v16, v16->Size, (struct _KAFFINITY_EX *)(v19 + 40720));
          v86 = 0LL;
          v47 = KiTryPopulateLogicalProcessorInformation(
                  v16,
                  v98,
                  ProcessorNumber != 0LL,
                  7,
                  (__int64)Information,
                  v87,
                  v18,
                  (unsigned int *)&v86,
                  (unsigned int *)&v86 + 1);
          v18 += v86;
          v84 = v18;
          if ( v47 >= 0 )
          {
            if ( HIDWORD(v86) )
            {
              Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)Information + HIDWORD(v86));
            }
          }
          else
          {
            v88 = v47;
          }
        }
        if ( v4 == RelationCache || v4 == RelationAll )
        {
          v48 = 0LL;
          if ( *(_DWORD *)(v19 + 35732) )
          {
            v49 = v84;
            LOWORD(v50) = v85;
            while ( 1 )
            {
              v51 = (struct _KAFFINITY_EX *)(v19 + 264LL * (unsigned int)v48 + 44800);
              if ( KiSplitLargeCaches )
              {
                v50 = *(unsigned __int8 *)(v19 + 208);
                v75 = (unsigned __int16)v50 >= v51->Count ? 0LL : v51->Bitmap[v50];
                v76 = &v93->Count;
                *(_QWORD *)&v95 = v75;
                memset_0(&v93->8, 0, 8LL * v93->Count);
                v77 = v75;
                *v76 = 1;
                v16 = (struct _KAFFINITY_EX *)v76;
                KeAddGroupAffinityEx(v76, v50, v77);
              }
              else
              {
                KiCopyAffinityEx(v16, v16->Size, v51);
              }
              v52 = KiAndAffinityExNoResult(v16, v100[v48]);
              if ( ProcessorNumber )
              {
                break;
              }
              if ( !v52 )
              {
                KeOrAffinityEx2(v16, v53, v53);
                for ( i = 0; i < v16->Count; ++i )
                {
                  v55 = v16->Bitmap[i];
                  if ( v55 )
                  {
                    LOWORD(v50) = i;
                    v95 = v55;
                    break;
                  }
                }
                Group = v50;
                goto LABEL_107;
              }
LABEL_114:
              v48 = (unsigned int)(v48 + 1);
              if ( (unsigned int)v48 >= *(_DWORD *)(v19 + 35732) )
              {
                v4 = RelationshipType;
                v84 = v49;
                v18 = v49;
                v15 = v92;
                v85 = v50;
                ProcessorIndexFromNumber = v90;
                goto LABEL_36;
              }
            }
            KeOrAffinityEx2(v16, v53, v53);
            Group = ProcessorNumber->Group;
LABEL_107:
            v57 = v93;
            v58 = 0;
            for ( j = 0; j < v93->Count; ++j )
            {
              if ( v93->Bitmap[j] )
              {
                ++v58;
              }
            }
            v60 = (16 * v58 + 47) & 0xFFFFFFF8;
            v49 += v60;
            if ( v49 <= v87 )
            {
              v69 = v19 + 12 * v48;
              LOWORD(v50) = Group;
              Information->Relationship = RelationCache;
              Information->Size = v60;
              Information->Processor.Flags = *(_BYTE *)(v69 + 35672);
              Information->Processor.EfficiencyClass = *(_BYTE *)(v69 + 35673);
              Information->Cache.LineSize = *(_WORD *)(v69 + 35674);
              Information->Cache.CacheSize = *(_DWORD *)(v69 + 35676);
              Information->Cache.Type = *(_DWORD *)(v69 + 35680);
              Information->Cache.GroupCount = v58;
              *(_OWORD *)&Information->SharedComputeUnit.Reserved[4] = 0LL;
              WORD2(Information->SharedComputeUnit.GroupMasks[0].Mask) = 0;
              if ( Group >= v57->Count )
              {
                v70 = 0LL;
              }
              else
              {
                v70 = v57->Bitmap[Group];
              }
              *(_OWORD *)&Information->SharedComputeUnit.GroupMasks[0].Group = 0LL;
              Information->Cache.GroupMask.Group = Group;
              v71 = 0;
              Information->Cache.GroupMask.Mask = v70;
              v72 = 1;
              Count = v57->Count;
              *(_QWORD *)&v95 = v70;
              if ( Count )
              {
                do
                {
                  if ( v71 != Group )
                  {
                    LOWORD(v50) = v71;
                    if ( v71 >= Count )
                    {
                      *(_QWORD *)&v95 = 0LL;
                    }
                    else
                    {
                      v74 = v57->Bitmap[v71];
                      *(_QWORD *)&v95 = v74;
                      if ( v74 )
                      {
                        v78 = 2LL * v72;
                        v79 = v72 + 3LL;
                        *((_QWORD *)&Information->SharedComputeUnit + v78 + 5) = 0LL;
                        ++v72;
                        *(&Information->Cache.GroupMask.Mask + v78) = v74;
                        *((_WORD *)&Information->Relationship + 8 * v79) = v71;
                      }
                    }
                  }
                  Count = v57->Count;
                  ++v71;
                }
                while ( v71 < v57->Count );
              }
              Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)Information + v60);
            }
            else
            {
              v88 = -1073741820;
            }
            v16 = v93;
            goto LABEL_114;
          }
        }
      }
LABEL_36:
      v17 = v91;
      v90 = ++ProcessorIndexFromNumber;
    }
    while ( ProcessorIndexFromNumber <= v15 );
    v8 = v94;
  }
  if ( v4 == RelationNumaNode )
  {
    v61 = v89;
    v62 = 0;
    p_Processor = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX::$DEB9FCCFF553FA0DDDA2D7794807E4EE *)&Information->Processor;
    do
    {
      v64 = *((_QWORD *)&KeNodeBlock + v62);
      v65 = ProcessorNumber;
      if ( ProcessorNumber )
      {
        NodePrimarySubNode = *(_QWORD *)(v64 + 8LL * ProcessorNumber->Group + 32);
      }
      else
      {
        NodePrimarySubNode = KeGetNodePrimarySubNode(v64);
        v65 = 0LL;
      }
      if ( NodePrimarySubNode )
      {
        v67 = *(_QWORD *)(NodePrimarySubNode + 128);
        v68 = *(unsigned __int16 *)(NodePrimarySubNode + 136);
        if ( !v65
          || ((*((_DWORD *)KiGlobalState + v61) >> 6 == v68) & (unsigned int)(v67 >> (*((_DWORD *)KiGlobalState + v61) & 0x3F))) != 0 )
        {
          v84 += 48;
          if ( v84 > v87 )
          {
            v88 = -1073741820;
          }
          else
          {
            *((_DWORD *)&p_Processor[-1].SharedComputeUnit + 17) = 48;
            p_Processor->NumaNode.NodeNumber = v62;
            *((_DWORD *)&p_Processor[-1].SharedComputeUnit + 16) = 1;
            *(_DWORD *)&p_Processor->SharedComputeUnit.Reserved[12] = 0x10000;
            *(_OWORD *)p_Processor->Group.Reserved = 0LL;
            p_Processor->SharedComputeUnit.GroupMasks[0] = 0LL;
            p_Processor->Processor.GroupMask[0].Group = v68;
            p_Processor->Processor.GroupMask[0].Mask = v67;
            p_Processor = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX::$DEB9FCCFF553FA0DDDA2D7794807E4EE *)((char *)p_Processor + 48);
          }
        }
      }
      ++v62;
    }
    while ( v62 < (unsigned __int16)KeNumberNodes );
LABEL_79:
    v8 = v94;
LABEL_44:
    v22 = v84;
LABEL_45:
    v23 = v88;
    if ( !v88 && !v22 )
    {
      v23 = STATUS_UNSUCCESSFUL;
    }
    goto LABEL_46;
  }
  if ( v4 == RelationNumaNodeEx || v4 == RelationAll )
  {
    v20 = ProcessorNumber;
    v21 = 0;
    v30 = 0;
    if ( (_WORD)KeNumberNodes )
    {
      v31 = v84;
      v32 = v89;
      do
      {
        if ( !ProcessorNumber
          || *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v32) + 192LL) + 138LL) == v30 )
        {
          KeQueryNodeActiveAffinityEx(v30, &v16->Count, 0LL);
          v33 = 0;
          v34 = 0;
          v35 = *(unsigned __int8 *)(*((_QWORD *)&KeNodeBlock + v30) + 12LL);
          if ( v16->Count )
          {
            do
            {
              if ( v16->Bitmap[v34] )
              {
                ++v33;
              }
              ++v34;
            }
            while ( v34 < v16->Count );
            if ( v33 )
            {
              v36 = (16 * v33 + 39) & 0xFFFFFFF8;
              v31 += v36;
              if ( v31 <= v87 )
              {
                v42 = 1;
                Information->Relationship = RelationNumaNode;
                Information->Size = v36;
                Information->NumaNode.NodeNumber = v30;
                Information->Processor.GroupCount = v33;
                *(_OWORD *)Information->Group.Reserved = 0LL;
                *(_WORD *)&Information->SharedComputeUnit.Reserved[12] = 0;
                if ( (unsigned __int16)v35 >= v16->Count )
                {
                  v43 = 0LL;
                }
                else
                {
                  v43 = v16->Bitmap[v35];
                }
                Information->SharedComputeUnit.GroupMasks[0] = 0LL;
                Information->Processor.GroupMask[0].Group = v35;
                v44 = 0;
                Information->Processor.GroupMask[0].Mask = v43;
                for ( k = v16->Count; v44 < v16->Count; ++v44 )
                {
                  if ( v44 != (_WORD)v35 && v44 < k )
                  {
                    v80 = v16->Bitmap[v44];
                    if ( v80 )
                    {
                      v81 = v42;
                      v82 = 2 * (v42++ + 2LL);
                      *((_QWORD *)&Information->Processor.Flags + v82) = 0LL;
                      Information->Processor.GroupMask[v81].Group = v44;
                      *((_QWORD *)&Information->Relationship + v82) = v80;
                    }
                  }
                  k = v16->Count;
                }
                Information = (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)((char *)Information + v36);
              }
              else
              {
                v88 = -1073741820;
              }
            }
          }
        }
        ++v30;
      }
      while ( v30 < (unsigned __int16)KeNumberNodes );
      v4 = RelationshipType;
      v84 = v31;
      v8 = v94;
    }
  }
  else
  {
    v20 = ProcessorNumber;
    v21 = 0;
  }
  if ( v4 != RelationGroup && (v4 != RelationAll || v20) )
  {
    goto LABEL_44;
  }
  v39 = (48 * (unsigned __int16)KiActiveGroups + 39) & 0xFFFFFFF8;
  v22 = v39 + v84;
  v84 = v22;
  if ( v22 <= v87 )
  {
    Information->Relationship = RelationGroup;
    Information->Size = v39;
    Information->Group.MaximumGroupCount = KiMaximumGroups;
    Information->Cache.LineSize = KiActiveGroups;
    *(_OWORD *)Information->Group.Reserved = 0LL;
    *(_DWORD *)&Information->SharedComputeUnit.Reserved[12] = 0;
    if ( !(_WORD)KiActiveGroups )
    {
      goto LABEL_45;
    }
    do
    {
      v40 = v21;
      v41 = (char *)Information + 48 * v21;
      v41[32] = KeQueryMaximumProcessorCountEx(v21);
      v41[33] = KeQueryActiveProcessorCountEx(v21++);
      *((_QWORD *)v41 + 9) = *((_QWORD *)&KeActiveProcessors + v40 + 1);
      *(_OWORD *)(v41 + 34) = 0LL;
      *(_OWORD *)(v41 + 50) = 0LL;
      *(_DWORD *)(v41 + 66) = 0;
      *((_WORD *)v41 + 35) = 0;
    }
    while ( v21 < (unsigned __int16)KiActiveGroups );
    goto LABEL_79;
  }
  v23 = STATUS_INFO_LENGTH_MISMATCH;
LABEL_46:
  *Length = v22;
LABEL_47:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return v23;
}
