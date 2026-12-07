/*
 * XREFs of RtlRbRemoveNode
 * Callers:
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     EtwpDeleteSessionDemuxObject
 *     EtwpRegisterPrivateSession
 *     EtwpReleaseProviderTraitsReference
 *     EtwpSetProviderTraitsCommon
 *     ExpUpdateTimerConfigurationWorker
 *     HalpPopCommonBufferEntry
 *     HvpViewMapPromoteRangeToMapping
 *     HvpViewMapShrinkStorage
 *     IoStopDiskIoAttributionForContext
 *     KasanDriverUnloadImage
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbDeferredProcessingWorker
 *     KiAbEntryRemoveFromTree
 *     KiAbEntryUpdateOwnerTreePosition
 *     KiAbEntryUpdateWaiterTreePosition
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessThreadLocks
 *     KiRemoveTimer2
 *     KiResetClockInterval
 *     KiSetClockInterval
 *     MiBitmapsCachedEntryLengthChanged
 *     MiCoalescePageFileBitmapsCache
 *     MiInvalidatePageFileBitmapsCache
 *     MiLimitLoaderBlockHighMemory
 *     MiLimitLoaderBlockTotalMemory
 *     MiRemoveLargeFreeLoaderDescriptors
 *     MiRemoveSlabEntry
 *     MiRescanPageFileBitmapPortion
 *     PfProcessExitNotification
 *     PfSnNameRemove
 *     PspJobIoRateVolumeEntryRemove
 *     RtlpHpLargeFree
 *     RtlpHpSegContextCompact
 *     RtlpHpSegFreeRangeRemove
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrRangeCoalesce
 *     RtlpHpVsChunkFree
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsFreeChunkRemove
 *     RtlRemovePointerMapping
 *     VmpFaultEntryRemove
 *     VmpMergeMemoryRanges
 *     VmpRefDerefPinnedPages
 *     VmpRemoveMemoryRange
 * Callees:
 *     <none>
 */

BOOLEAN RtlRbRemoveNode(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Node)
{
  PRTL_BALANCED_NODE v2; // r10
  _RTL_BALANCED_NODE *v4; // rax
  unsigned __int64 v5; // r8
  _RTL_BALANCED_NODE *v6; // rdi
  _RTL_BALANCED_NODE *v7; // r9
  _RTL_BALANCED_NODE *v8; // rbx
  unsigned __int64 v9; // rcx
  _RTL_BALANCED_NODE *v10; // r15
  unsigned __int64 v11; // rcx
  _RTL_BALANCED_NODE *v12; // rcx
  _BOOL8 v13; // rbp
  unsigned __int64 v14; // r8
  char v15; // cl
  _RTL_BALANCED_NODE *Min; // rcx
  unsigned __int64 v17; // rdx
  _RTL_BALANCED_NODE *v18; // rcx
  _RTL_BALANCED_NODE *v19; // rcx
  unsigned __int64 ParentValue; // rdi
  unsigned __int64 v21; // rcx
  char v22; // si
  unsigned __int64 v23; // rdx
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  char v26; // di
  unsigned __int64 v27; // rax
  char v28; // cl
  _RTL_BALANCED_NODE *v29; // rcx
  unsigned __int64 v30; // rdi
  $7D93978C745EB1C2D28075BAF55422B4 v31; // dl
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rsi
  $424C8BBEF8F6C852886B4C6E806B5DB0 v34; // r8
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rdi
  unsigned __int64 Root; // rdi
  char v39; // r8
  $7D93978C745EB1C2D28075BAF55422B4 v40; // cl
  _RTL_BALANCED_NODE *v41; // rdi
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // rax
  int v45; // r8d
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rcx
  $7D93978C745EB1C2D28075BAF55422B4 v48; // dl
  unsigned __int64 v49; // rcx
  char v50; // dl
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rcx
  PRTL_RB_TREE v56; // rax
  unsigned __int64 v57; // rcx
  __int64 v58; // rax
  char v59; // cl
  __int64 v60; // rax
  $424C8BBEF8F6C852886B4C6E806B5DB0 v61; // al
  unsigned __int64 v62; // r10
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // r8
  unsigned __int64 v66; // rbx
  unsigned __int64 v67; // rax
  int v68; // r8d
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rcx
  char v71; // cl
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // r10
  __int64 v76; // rbx
  unsigned __int64 v77; // rax
  int v78; // r8d
  __int64 v79; // rcx
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // rcx
  __int64 v83; // rcx
  unsigned __int64 v84; // rcx
  $7D93978C745EB1C2D28075BAF55422B4 v85; // r12
  unsigned __int64 v86; // rcx
  __int64 v87; // rsi
  unsigned __int64 v88; // rcx
  _RTL_BALANCED_NODE *v89; // rcx
  unsigned __int64 v90; // rax
  unsigned __int64 v91; // rax
  unsigned __int64 v92; // rcx
  unsigned __int64 v93; // r10
  unsigned __int64 v94; // rax
  unsigned __int64 v95; // rax
  unsigned __int64 v96; // rax
  unsigned __int64 v97; // rax
  __int64 v98; // rdi
  unsigned __int64 v99; // rax
  unsigned __int64 v100; // rax

  v2 = Node;
  LOBYTE(Node) = Tree->0;
  v4 = v2->Children[0];
  if ( ((unsigned __int8)Node & 1) != 0 && v4 )
  {
    v5 = (unsigned __int64)v2->Children[1];
    v4 = (_RTL_BALANCED_NODE *)((unsigned __int64)v2 ^ (unsigned __int64)v4);
  }
  else
  {
    v5 = (unsigned __int64)v2->Children[1];
    if ( ((unsigned __int8)Node & 1) == 0 )
    {
      goto LABEL_6;
    }
  }
  if ( v5 )
  {
    v5 ^= (unsigned __int64)v2;
  }
LABEL_6:
  if ( !v4 )
  {
    v4 = (_RTL_BALANCED_NODE *)v5;
    v6 = (_RTL_BALANCED_NODE *)v5;
    goto LABEL_9;
  }
  v6 = v4;
  if ( v5 )
  {
    v18 = *(_RTL_BALANCED_NODE **)v5;
    v10 = 0LL;
    v8 = (_RTL_BALANCED_NODE *)v5;
    v7 = (_RTL_BALANCED_NODE *)v5;
    LODWORD(v13) = 1;
    if ( *(_QWORD *)v5 )
    {
      LODWORD(v13) = 0;
      do
      {
        v7 = v8;
        if ( ((unsigned __int8)Node & 1) != 0 && v18 )
        {
          v8 = (_RTL_BALANCED_NODE *)((unsigned __int64)v18 ^ (unsigned __int64)v8);
        }
        else
        {
          v8 = v18;
        }
        v18 = v8->Children[0];
      }
      while ( v8->Children[0] );
    }
    if ( ((unsigned __int8)Node & 1) != 0 )
    {
      v19 = (_RTL_BALANCED_NODE *)((unsigned __int64)v4 ^ (unsigned __int64)v8);
    }
    else
    {
      v19 = v4;
    }
    v8->Children[0] = v19;
    ParentValue = v4->ParentValue;
    v21 = ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
    v22 = *(_BYTE *)&Tree->0 & 1;
    if ( v22 && v21 )
    {
      v21 ^= (unsigned __int64)v4;
    }
    if ( (PRTL_BALANCED_NODE)v21 != v2 )
    {
      goto LABEL_31;
    }
    v23 = (unsigned __int64)v8;
    if ( v22 )
    {
      v23 = (unsigned __int64)v4 ^ (unsigned __int64)v8;
    }
    v4->ParentValue = v23 | ParentValue & 3;
    v24 = *(_QWORD *)(v5 + 16);
    v25 = v24 & 0xFFFFFFFFFFFFFFFCuLL;
    v26 = *(_BYTE *)&Tree->0 & 1;
    if ( v26 && v25 )
    {
      v25 ^= v5;
    }
    if ( (PRTL_BALANCED_NODE)v25 != v2 )
    {
      goto LABEL_31;
    }
    v27 = (unsigned __int64)v8;
    if ( v26 )
    {
      v27 = v5 ^ (unsigned __int64)v8;
    }
    *(_QWORD *)(v5 + 16) = v27 | v24 & 3;
    v4 = v8->Children[1];
    v28 = *(_BYTE *)&Tree->0 & 1;
    if ( v28 && v4 )
    {
      v4 = (_RTL_BALANCED_NODE *)((unsigned __int64)v8 ^ (unsigned __int64)v4);
    }
    else if ( !v28 )
    {
      v29 = (_RTL_BALANCED_NODE *)v5;
      goto LABEL_56;
    }
    v29 = (_RTL_BALANCED_NODE *)(v5 ^ (unsigned __int64)v8);
LABEL_56:
    v30 = v8->ParentValue;
    v8->Children[1] = v29;
    v31 = Tree->0;
    v32 = v30 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)&v31 & 1) != 0 && v32 )
    {
      v33 = (unsigned __int64)v8 ^ v32;
    }
    else
    {
      v33 = v30 & 0xFFFFFFFFFFFFFFFCuLL;
    }
    v34 = ($424C8BBEF8F6C852886B4C6E806B5DB0)v30;
    if ( (_RTL_BALANCED_NODE *)v33 == v7 )
    {
      goto LABEL_60;
    }
    v34 = ($424C8BBEF8F6C852886B4C6E806B5DB0)v30;
    if ( (*(_BYTE *)&v31 & 1) != 0 )
    {
      if ( !v32 )
      {
LABEL_252:
        if ( v8 != v7 )
        {
          goto LABEL_31;
        }
LABEL_60:
        v35 = v2->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (*(_BYTE *)&v31 & 1) == 0 )
        {
          goto LABEL_65;
        }
        if ( v35 )
        {
          v35 ^= (unsigned __int64)v2;
        }
        else if ( (*(_BYTE *)&v31 & 1) == 0 )
        {
          goto LABEL_65;
        }
        if ( v35 )
        {
          v35 ^= (unsigned __int64)v8;
        }
LABEL_65:
        v36 = v35 | *(_DWORD *)&v8->0 & 3;
        v8->ParentValue = v36;
        v8->0 = ($424C8BBEF8F6C852886B4C6E806B5DB0)(v36 ^ (*(_BYTE *)&v2->0 ^ v36) & 1);
        v37 = v2->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v37 )
        {
          Node = Tree->Min;
          Root = (unsigned __int64)Tree->Root;
          if ( ((unsigned __int8)Node & 1) != 0 && Root )
          {
            Root ^= (unsigned __int64)Tree;
          }
          if ( (PRTL_BALANCED_NODE)Root != v2 )
          {
            goto LABEL_31;
          }
          if ( ((unsigned __int8)Node & 1) != 0 )
          {
            Tree->Root = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ (unsigned __int64)v8);
          }
          else
          {
            Tree->Root = v8;
          }
          goto LABEL_72;
        }
        v85 = Tree->0;
        if ( (*(_BYTE *)&v85 & 1) != 0 )
        {
          v37 ^= (unsigned __int64)v2;
          v86 = *(_QWORD *)(v37 + 8);
          if ( v86 )
          {
            v87 = 0LL;
            if ( (PRTL_BALANCED_NODE)(v86 ^ v37) == v2 )
            {
              v87 = 8LL;
            }
            v88 = *(_QWORD *)(v37 + v87);
LABEL_240:
            if ( v88 )
            {
              v88 ^= v37;
            }
LABEL_242:
            if ( (PRTL_BALANCED_NODE)v88 != v2 )
            {
              goto LABEL_31;
            }
            v89 = v8;
            if ( (*(_BYTE *)&v85 & 1) != 0 )
            {
              v89 = (_RTL_BALANCED_NODE *)((unsigned __int64)v8 ^ v37);
            }
            *(_QWORD *)(v87 + v37) = v89;
            LOBYTE(Node) = Tree->0;
            goto LABEL_72;
          }
        }
        else
        {
          v86 = *(_QWORD *)(v37 + 8);
        }
        v87 = 0LL;
        if ( (PRTL_BALANCED_NODE)v86 == v2 )
        {
          v87 = 8LL;
        }
        v88 = *(_QWORD *)(v87 + v37);
        if ( (*(_BYTE *)&v85 & 1) == 0 )
        {
          goto LABEL_242;
        }
        goto LABEL_240;
      }
      v32 ^= (unsigned __int64)v8;
    }
    if ( v32 )
    {
      goto LABEL_31;
    }
    goto LABEL_252;
  }
LABEL_9:
  v7 = (_RTL_BALANCED_NODE *)(v2->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
  if ( ((unsigned __int8)Node & 1) != 0 && v7 )
  {
    v7 = (_RTL_BALANCED_NODE *)((unsigned __int64)v2 ^ (unsigned __int64)v7);
  }
  v8 = v2;
  if ( !v7 )
  {
    v10 = 0LL;
    if ( v4 )
    {
      v4->ParentValue = 0LL;
    }
    Min = Tree->Min;
    v17 = (unsigned __int64)Tree->Root;
    if ( ((unsigned __int8)Min & 1) != 0 && v17 )
    {
      v17 ^= (unsigned __int64)Tree;
    }
    if ( (PRTL_BALANCED_NODE)v17 == v2 )
    {
      if ( ((unsigned __int8)Min & 1) != 0 )
      {
        v51 = 0LL;
        if ( v4 )
        {
          v51 = (unsigned __int64)Tree ^ (unsigned __int64)v4;
        }
        Tree->Min = (_RTL_BALANCED_NODE *)v51;
        v48 = ($7D93978C745EB1C2D28075BAF55422B4)(v51 | 1);
        Tree->0 = v48;
      }
      else
      {
        Tree->Min = v4;
        v48 = ($7D93978C745EB1C2D28075BAF55422B4)v4;
      }
      if ( (*(_BYTE *)&v48 & 1) != 0 )
      {
        if ( v4 )
        {
          v10 = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ (unsigned __int64)v4);
        }
      }
      else
      {
        v10 = v6;
      }
      goto LABEL_97;
    }
    goto LABEL_31;
  }
  v9 = (unsigned __int64)v7->Children[1];
  if ( ((unsigned __int8)Node & 1) != 0 && v9 )
  {
    v9 ^= (unsigned __int64)v7;
  }
  v10 = 0LL;
  if ( (PRTL_BALANCED_NODE)v9 == v2 )
  {
    LODWORD(v13) = 1;
  }
  else
  {
    v11 = (unsigned __int64)v7->Children[0];
    if ( ((unsigned __int8)Node & 1) != 0 && v11 )
    {
      v11 ^= (unsigned __int64)v7;
    }
    if ( (PRTL_BALANCED_NODE)v11 != v2 )
    {
      goto LABEL_31;
    }
    v12 = Tree->Min;
    LODWORD(v13) = 0;
    if ( ((unsigned __int8)v12 & 1) != 0 )
    {
      if ( v12 == (_RTL_BALANCED_NODE *)1 )
      {
        v14 = 0LL;
      }
      else
      {
        v14 = (unsigned __int64)v12 ^ ((unsigned __int64)Tree | 1);
      }
    }
    else
    {
      v14 = (unsigned __int64)Tree->Min;
    }
    LOBYTE(Node) = Tree->Min;
    if ( (PRTL_BALANCED_NODE)v14 == v2 )
    {
      v15 = (unsigned __int8)v12 & 1;
      if ( v4 )
      {
        if ( v15 )
        {
          Tree->Min = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ (unsigned __int64)v4);
          Tree->0 = ($7D93978C745EB1C2D28075BAF55422B4)((unsigned __int8)Tree ^ (unsigned __int8)v4 | 1);
          LOBYTE(Node) = (unsigned __int8)Tree ^ (unsigned __int8)v4 | 1;
        }
        else
        {
          Tree->Min = v4;
          LOBYTE(Node) = (_BYTE)v4;
        }
      }
      else if ( v15 )
      {
        Tree->Min = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ (unsigned __int64)v7);
        LOBYTE(Node) = (unsigned __int8)Tree ^ (unsigned __int8)v7 | 1;
        Tree->0 = ($7D93978C745EB1C2D28075BAF55422B4)Node;
      }
      else
      {
        Tree->Min = v7;
        LOBYTE(Node) = (_BYTE)v7;
      }
    }
  }
  v34 = v2->0;
LABEL_72:
  v39 = *(_BYTE *)&v34 & 1;
  if ( ((unsigned __int8)Node & 1) != 0 && v4 )
  {
    v7->Children[v13] = (_RTL_BALANCED_NODE *)((unsigned __int64)v4 ^ (unsigned __int64)v7);
    goto LABEL_100;
  }
  v7->Children[v13] = v4;
  if ( v4 )
  {
LABEL_100:
    v49 = v4->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
    v50 = *(_BYTE *)&Tree->0 & 1;
    if ( v50 && v49 )
    {
      v49 ^= (unsigned __int64)v4;
    }
    if ( (_RTL_BALANCED_NODE *)v49 == v8 )
    {
      if ( v50 && v7 )
      {
        v7 = (_RTL_BALANCED_NODE *)((unsigned __int64)v4 ^ (unsigned __int64)v7);
      }
      v4->ParentValue = (unsigned __int64)v7;
      return (unsigned __int8)v4;
    }
    goto LABEL_31;
  }
  if ( v39 )
  {
    return (unsigned __int8)v4;
  }
  while ( 1 )
  {
    v40 = Tree->0;
    v41 = v7;
    v42 = (unsigned __int64)v7->Children[!v13];
    if ( (*(_BYTE *)&v40 & 1) != 0 && v42 )
    {
      v42 ^= (unsigned __int64)v7;
    }
    if ( (*(_BYTE *)(v42 + 16) & 1) != 0 )
    {
      v43 = (unsigned __int64)Tree->Root;
      if ( ((__int64)Tree->Min & 1) != 0 && v43 )
      {
        v43 ^= (unsigned __int64)Tree;
      }
      v44 = *(_QWORD *)(v42 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      v45 = (__int64)Tree->Min & 1;
      if ( ((__int64)Tree->Min & 1) != 0 && v44 )
      {
        v44 ^= v42;
      }
      if ( (_RTL_BALANCED_NODE *)v44 != v7 )
      {
        goto LABEL_31;
      }
      v46 = (unsigned __int64)v7->Children[!v13];
      if ( ((__int64)Tree->Min & 1) != 0 && v46 )
      {
        v46 ^= (unsigned __int64)v7;
      }
      if ( v46 != v42 )
      {
        goto LABEL_31;
      }
      v47 = v7->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
      if ( ((__int64)Tree->Min & 1) != 0 )
      {
        if ( !v47 )
        {
          goto LABEL_91;
        }
        v47 ^= (unsigned __int64)v7;
      }
      if ( v47 )
      {
        v52 = *(_QWORD *)(v47 + 8);
        if ( ((__int64)Tree->Min & 1) != 0 && v52 )
        {
          v52 ^= v47;
        }
        if ( (_RTL_BALANCED_NODE *)v52 == v7 )
        {
          if ( ((__int64)Tree->Min & 1) != 0 )
          {
            v53 = v42 ^ v47;
          }
          else
          {
            v53 = v42;
          }
          *(_QWORD *)(v47 + 8) = v53;
        }
        else
        {
          v73 = *(_QWORD *)v47;
          if ( ((__int64)Tree->Min & 1) != 0 && v73 )
          {
            v73 ^= v47;
          }
          if ( (_RTL_BALANCED_NODE *)v73 != v7 )
          {
            goto LABEL_31;
          }
          if ( ((__int64)Tree->Min & 1) != 0 )
          {
            v74 = v42 ^ v47;
          }
          else
          {
            v74 = v42;
          }
          *(_QWORD *)v47 = v74;
        }
LABEL_127:
        if ( v45 && v47 )
        {
          v47 ^= v42;
        }
        *(_QWORD *)(v42 + 16) = v47 | *(_DWORD *)(v42 + 16) & 3;
        v54 = *(_QWORD *)(v42 + 8 * v13);
        if ( v45 )
        {
          if ( !v54 )
          {
            goto LABEL_132;
          }
          v54 ^= v42;
        }
        if ( v54 )
        {
          v62 = *(_QWORD *)(v54 + 16);
          v63 = v62 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v45 && v63 )
          {
            v63 ^= v54;
          }
          if ( v63 != v42 )
          {
            goto LABEL_31;
          }
          if ( v45 )
          {
            v64 = (unsigned __int64)v7 ^ v54;
          }
          else
          {
            v64 = (unsigned __int64)v7;
          }
          *(_QWORD *)(v54 + 16) = v64 | v62 & 3;
        }
LABEL_132:
        if ( v45 && v54 )
        {
          v7->Children[!v13] = (_RTL_BALANCED_NODE *)((unsigned __int64)v7 ^ v54);
        }
        else
        {
          v7->Children[!v13] = (_RTL_BALANCED_NODE *)v54;
          if ( !v45 )
          {
            v55 = v42;
            *(_QWORD *)(v42 + 8 * v13) = v7;
            goto LABEL_136;
          }
        }
        *(_QWORD *)(v42 + 8 * v13) = (unsigned __int64)v7 ^ v42;
        v55 = (unsigned __int64)v7 ^ v42;
LABEL_136:
        v7->ParentValue = v55 | *(_DWORD *)&v7->0 & 3;
        v56 = Tree;
        if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
        {
          v57 = 0LL;
          if ( v43 )
          {
            v57 = v43 ^ (unsigned __int64)Tree;
          }
          v56 = Tree;
        }
        else
        {
          v57 = v43;
        }
        v56->Root = (_RTL_BALANCED_NODE *)v57;
        *(_BYTE *)(v42 + 16) &= ~1u;
        *(_BYTE *)&v7->0 |= 1u;
        v40 = Tree->0;
        v42 = (unsigned __int64)v7->Children[!v13];
        if ( (*(_BYTE *)&v40 & 1) != 0 && v42 )
        {
          v42 ^= (unsigned __int64)v7;
        }
        goto LABEL_141;
      }
LABEL_91:
      if ( (_RTL_BALANCED_NODE *)v43 != v7 )
      {
        goto LABEL_31;
      }
      v43 = v42;
      goto LABEL_127;
    }
LABEL_141:
    v58 = *(_QWORD *)v42;
    v59 = *(_BYTE *)&v40 & 1;
    if ( *(_QWORD *)v42 )
    {
      if ( v59 )
      {
        v58 ^= v42;
      }
      if ( (*(_BYTE *)(v58 + 16) & 1) != 0 )
      {
        break;
      }
    }
    v60 = *(_QWORD *)(v42 + 8);
    if ( v60 )
    {
      if ( v59 )
      {
        v60 ^= v42;
      }
      if ( (*(_BYTE *)(v60 + 16) & 1) != 0 )
      {
        break;
      }
    }
    v61 = v7->0;
    if ( (*(_BYTE *)&v61 & 1) != 0 )
    {
      LOBYTE(v4) = *(_BYTE *)&v61 & 0xFE;
      v7->0 = ($424C8BBEF8F6C852886B4C6E806B5DB0)v4;
      *(_BYTE *)(v42 + 16) |= 1u;
      return (unsigned __int8)v4;
    }
    *(_BYTE *)(v42 + 16) |= 1u;
    v4 = (_RTL_BALANCED_NODE *)(v7->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
    v71 = *(_BYTE *)&Tree->0 & 1;
    if ( v71 && v4 )
    {
      v7 = (_RTL_BALANCED_NODE *)((unsigned __int64)v4 ^ (unsigned __int64)v7);
    }
    else
    {
      v7 = (_RTL_BALANCED_NODE *)(v7->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
    }
    if ( !v7 )
    {
      return (unsigned __int8)v4;
    }
    v72 = (unsigned __int64)v7->Children[1];
    if ( v71 && v72 )
    {
      v72 ^= (unsigned __int64)v7;
    }
    v13 = v72 == (_QWORD)v41;
  }
  v65 = *(_QWORD *)(v42 + 8 * !v13);
  if ( !v59 )
  {
LABEL_160:
    if ( !v65 || (*(_BYTE *)(v65 + 16) & 1) == 0 )
    {
      goto LABEL_196;
    }
    goto LABEL_162;
  }
  if ( v65 )
  {
    v65 ^= v42;
    goto LABEL_160;
  }
LABEL_196:
  v75 = *(_QWORD *)(v42 + 8 * v13);
  if ( v59 && v75 )
  {
    v75 ^= v42;
  }
  *(_BYTE *)(v75 + 16) &= ~1u;
  v76 = (unsigned int)v13 ^ 1;
  v77 = *(_QWORD *)(v75 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v78 = *(_BYTE *)&Tree->0 & 1;
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v77 )
  {
    v77 ^= v75;
  }
  if ( v77 != v42 )
  {
    goto LABEL_31;
  }
  v79 = *(_QWORD *)(v42 + 8 * v13);
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v79 )
  {
    v79 ^= v42;
  }
  if ( v79 != v75 )
  {
    goto LABEL_31;
  }
  v80 = (unsigned __int64)v7->Children[v76];
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v80 )
  {
    v80 ^= (unsigned __int64)v7;
  }
  if ( v80 != v42 )
  {
    goto LABEL_31;
  }
  v81 = *(_QWORD *)(v42 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v81 )
  {
    v81 ^= v42;
  }
  if ( (_RTL_BALANCED_NODE *)v81 != v7 )
  {
    goto LABEL_31;
  }
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
  {
    v7->Children[v76] = (_RTL_BALANCED_NODE *)((unsigned __int64)v7 ^ v75);
    if ( !v7 )
    {
      goto LABEL_217;
    }
    v82 = (unsigned __int64)v7 ^ v75;
  }
  else
  {
    v7->Children[v76] = (_RTL_BALANCED_NODE *)v75;
LABEL_217:
    v82 = (unsigned __int64)v7;
  }
  *(_QWORD *)(v75 + 16) = v82 | *(_DWORD *)(v75 + 16) & 3;
  v83 = *(_QWORD *)(v75 + 8 * v76);
  if ( v78 )
  {
    if ( !v83 )
    {
      goto LABEL_220;
    }
    v83 ^= v75;
  }
  if ( !v83 )
  {
    goto LABEL_220;
  }
  v98 = *(_QWORD *)(v83 + 16);
  v99 = v98 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v78 && v99 )
  {
    v99 ^= v83;
  }
  if ( v99 != v75 )
  {
    goto LABEL_31;
  }
  v100 = v78 ? v42 ^ v83 : v42;
  *(_QWORD *)(v83 + 16) = v100 | v98 & 3;
LABEL_220:
  if ( v78 && v83 )
  {
    *(_QWORD *)(v42 + 8 * v13) = v42 ^ v83;
LABEL_223:
    *(_QWORD *)(v75 + 8 * v76) = v42 ^ v75;
    v84 = v42 ^ v75;
  }
  else
  {
    *(_QWORD *)(v42 + 8 * v13) = v83;
    if ( v78 )
    {
      goto LABEL_223;
    }
    *(_QWORD *)(v75 + 8 * v76) = v42;
    v84 = v75;
  }
  v65 = v42;
  *(_QWORD *)(v42 + 16) = v84 | *(_DWORD *)(v42 + 16) & 3;
  v42 = v75;
LABEL_162:
  *(_BYTE *)(v42 + 16) ^= (*(_BYTE *)&v7->0 ^ *(_BYTE *)(v42 + 16)) & 1;
  *(_BYTE *)&v7->0 &= ~1u;
  *(_BYTE *)(v65 + 16) &= ~1u;
  v66 = (unsigned __int64)Tree->Root;
  if ( ((__int64)Tree->Min & 1) != 0 && v66 )
  {
    v66 ^= (unsigned __int64)Tree;
  }
  v67 = *(_QWORD *)(v42 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v68 = (__int64)Tree->Min & 1;
  if ( ((__int64)Tree->Min & 1) != 0 && v67 )
  {
    v67 ^= v42;
  }
  if ( (_RTL_BALANCED_NODE *)v67 != v7 )
  {
    goto LABEL_31;
  }
  v69 = (unsigned __int64)v7->Children[!v13];
  if ( ((__int64)Tree->Min & 1) != 0 && v69 )
  {
    v69 ^= (unsigned __int64)v7;
  }
  if ( v69 != v42 )
  {
    goto LABEL_31;
  }
  v70 = v7->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
  if ( ((__int64)Tree->Min & 1) != 0 )
  {
    if ( !v70 )
    {
      goto LABEL_173;
    }
    v70 ^= (unsigned __int64)v7;
  }
  if ( !v70 )
  {
LABEL_173:
    if ( (_RTL_BALANCED_NODE *)v66 == v7 )
    {
      v66 = v42;
      goto LABEL_282;
    }
    goto LABEL_31;
  }
  v90 = *(_QWORD *)(v70 + 8);
  if ( ((__int64)Tree->Min & 1) != 0 && v90 )
  {
    v90 ^= v70;
  }
  if ( (_RTL_BALANCED_NODE *)v90 == v7 )
  {
    if ( ((__int64)Tree->Min & 1) != 0 )
    {
      v91 = v42 ^ v70;
    }
    else
    {
      v91 = v42;
    }
    *(_QWORD *)(v70 + 8) = v91;
    goto LABEL_282;
  }
  v96 = *(_QWORD *)v70;
  if ( ((__int64)Tree->Min & 1) != 0 && v96 )
  {
    v96 ^= v70;
  }
  if ( (_RTL_BALANCED_NODE *)v96 != v7 )
  {
    goto LABEL_31;
  }
  if ( ((__int64)Tree->Min & 1) != 0 )
  {
    v97 = v42 ^ v70;
  }
  else
  {
    v97 = v42;
  }
  *(_QWORD *)v70 = v97;
LABEL_282:
  if ( v68 && v70 )
  {
    v70 ^= v42;
  }
  *(_QWORD *)(v42 + 16) = v70 | *(_DWORD *)(v42 + 16) & 3;
  v92 = *(_QWORD *)(v42 + 8 * v13);
  if ( v68 )
  {
    if ( !v92 )
    {
      goto LABEL_287;
    }
    v92 ^= v42;
  }
  if ( !v92 )
  {
    goto LABEL_287;
  }
  v93 = *(_QWORD *)(v92 + 16);
  v94 = v93 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v68 && v94 )
  {
    v94 ^= v92;
  }
  if ( v94 != v42 )
  {
LABEL_31:
    __fastfail(0x1Du);
  }
  if ( v68 )
  {
    v95 = (unsigned __int64)v7 ^ v92;
  }
  else
  {
    v95 = (unsigned __int64)v7;
  }
  *(_QWORD *)(v92 + 16) = v95 | v93 & 3;
LABEL_287:
  if ( v68 && v92 )
  {
    v7->Children[!v13] = (_RTL_BALANCED_NODE *)((unsigned __int64)v7 ^ v92);
LABEL_290:
    *(_QWORD *)(v42 + 8 * v13) = (unsigned __int64)v7 ^ v42;
    v42 ^= (unsigned __int64)v7;
  }
  else
  {
    v7->Children[!v13] = (_RTL_BALANCED_NODE *)v92;
    if ( v68 )
    {
      goto LABEL_290;
    }
    *(_QWORD *)(v42 + 8 * v13) = v7;
  }
  v4 = (_RTL_BALANCED_NODE *)(v42 | *(_DWORD *)&v7->0 & 3);
  v7->ParentValue = (unsigned __int64)v4;
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
  {
    LOBYTE(v4) = v66 ^ (unsigned __int8)Tree;
    if ( v66 )
    {
      v10 = (_RTL_BALANCED_NODE *)(v66 ^ (unsigned __int64)Tree);
    }
  }
  else
  {
    v10 = (_RTL_BALANCED_NODE *)v66;
  }
LABEL_97:
  Tree->Root = v10;
  return (unsigned __int8)v4;
}
