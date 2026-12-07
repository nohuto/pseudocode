/*
 * XREFs of RtlRbInsertNodeEx
 * Callers:
 *     ?KiInsertSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     EtwpRegisterPrivateSession
 *     EtwpSetProviderTraitsCommon
 *     ExpUpdateTimerConfigurationWorker
 *     HalpAllocateCommonBufferEntry
 *     HvpViewMapCreateViewsForRegion
 *     HvpViewMapPromoteRangeToMapping
 *     IoStartDiskIoAttributionForContext
 *     KasanDriverLoadImageInternal
 *     KeInitializeClock
 *     KeSetTimer2
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbDeferredProcessingWorker
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryUpdateOwnerTreePosition
 *     KiAbEntryUpdateWaiterTreePosition
 *     KiAbProcessThreadLocks
 *     KiGetSystemServiceTraceTable
 *     KiInsertTimer2WithCollectionLockHeld
 *     KiSetClockInterval
 *     MiBitmapsCachedEntryLengthChanged
 *     MiCoalescePageFileBitmapsCache
 *     MiConstructLoaderMemoryTree
 *     MiCreatePagefileMemoryExtents
 *     MiInitializePagefileBitmapsCache
 *     MiInsertPageFileMemoryExtents
 *     MiInsertSlabEntry
 *     MiInvalidatePageFileBitmapsCache
 *     MiRemoveLargeFreeLoaderDescriptors
 *     MiRescanPageFileBitmapPortion
 *     PfSnGetFileInformation
 *     PfSnSetAltPrefetchParam
 *     PspJobIoRateVolumeEntryInsert
 *     RtlCompareExchangePointerMapping
 *     RtlpHpLargeAlloc
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVaMgrFree
 *     RtlpHpVsChunkFree
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsFreeChunkInsert
 *     VmpFaultEntryInsert
 *     VmpInsertMemoryRange
 *     VmpSplitMemoryRange
 *     VmpUpdatePinRangesForFirstPin
 * Callees:
 *     <none>
 */

BOOLEAN RtlRbInsertNodeEx(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Parent, BOOLEAN Right, PRTL_BALANCED_NODE Node)
{
  _RTL_BALANCED_NODE *v4; // r15
  unsigned __int8 v5; // r14
  char v7; // al
  bool v8; // zf
  _RTL_BALANCED_NODE *v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 Min; // rax
  $424C8BBEF8F6C852886B4C6E806B5DB0 v12; // si
  $7D93978C745EB1C2D28075BAF55422B4 v13; // bp
  unsigned __int64 v14; // r11
  char v15; // cl
  PRTL_BALANCED_NODE v16; // rbx
  _RTL_BALANCED_NODE *v17; // r8
  _BOOL8 v18; // r12
  __int64 v19; // r13
  unsigned int v20; // ecx
  unsigned __int64 v21; // rbx
  unsigned __int64 ParentValue; // rcx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  int v30; // ebp
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // r14
  unsigned int v34; // ebx
  unsigned __int64 v35; // r10
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // rcx
  unsigned __int64 Root; // rsi
  __int64 v39; // r11
  unsigned __int64 v40; // rax
  int v41; // r10d
  unsigned __int64 v42; // rbx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rax
  _RTL_BALANCED_NODE *v48; // rcx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rcx
  unsigned __int64 v54; // [rsp+0h] [rbp-58h]
  __int64 v55; // [rsp+10h] [rbp-48h]
  __int64 v56; // [rsp+18h] [rbp-40h]
  unsigned int v57; // [rsp+68h] [rbp+10h]
  unsigned int v58; // [rsp+78h] [rbp+20h]

  v4 = 0LL;
  v5 = Right;
  Node->Children[0] = 0LL;
  Node->Children[1] = 0LL;
  v7 = *(_BYTE *)&Tree->0 & 1;
  if ( !Parent )
  {
    if ( v7 )
    {
      Min = 0LL;
      if ( Node )
      {
        Min = (unsigned __int64)Tree ^ (unsigned __int64)Node;
      }
    }
    else
    {
      Min = (unsigned __int64)Node;
    }
    Tree->Root = (_RTL_BALANCED_NODE *)Min;
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
    {
      Min = 0LL;
      if ( Node )
      {
        Min = (unsigned __int64)Tree ^ (unsigned __int64)Node;
      }
      Tree->Min = (_RTL_BALANCED_NODE *)Min;
      LOBYTE(Min) = Min | 1;
      Tree->0 = ($7D93978C745EB1C2D28075BAF55422B4)Min;
      Node->ParentValue = 0LL;
    }
    else
    {
      Tree->Min = Node;
      Node->ParentValue = 0LL;
    }
    return Min;
  }
  v8 = v7 == 0;
  v9 = (_RTL_BALANCED_NODE *)((unsigned __int64)Parent ^ (unsigned __int64)Node);
  v10 = (unsigned __int64)Parent;
  if ( v8 )
  {
    v9 = Node;
  }
  Parent->Children[Right] = v9;
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
  {
    v10 = (unsigned __int64)Parent ^ (unsigned __int64)Node;
  }
  Min = v10 | 1;
  Node->ParentValue = Min;
  if ( !Right )
  {
    Min = (unsigned __int64)Tree->Min;
    if ( (Min & 1) != 0 )
    {
      if ( Min == 1 )
      {
        goto LABEL_7;
      }
      v48 = (_RTL_BALANCED_NODE *)(Min ^ ((unsigned __int64)Tree | 1));
    }
    else
    {
      v48 = Tree->Min;
    }
    if ( Parent == v48 )
    {
      if ( (Min & 1) != 0 )
      {
        v51 = 0LL;
        LOBYTE(Min) = (unsigned __int8)Node ^ (unsigned __int8)Tree;
        if ( Node )
        {
          v51 = (unsigned __int64)Node ^ (unsigned __int64)Tree;
        }
        Tree->Min = (_RTL_BALANCED_NODE *)v51;
        Tree->0 = ($7D93978C745EB1C2D28075BAF55422B4)(v51 | 1);
      }
      else
      {
        Tree->Min = Node;
      }
    }
  }
  while ( 1 )
  {
LABEL_7:
    v12 = Parent->0;
    if ( (*(_BYTE *)&v12 & 1) == 0 )
    {
      return Min;
    }
    v13 = Tree->0;
    v14 = Parent->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
    v15 = *(_BYTE *)&v13 & 1;
    if ( (*(_BYTE *)&v13 & 1) != 0 && v14 )
    {
      v17 = (_RTL_BALANCED_NODE *)((unsigned __int64)Parent ^ v14);
      v54 = (unsigned __int64)Parent ^ v14;
      v16 = *(PRTL_BALANCED_NODE *)((unsigned __int64)Parent ^ v14);
    }
    else
    {
      v16 = *(PRTL_BALANCED_NODE *)v14;
      v17 = (_RTL_BALANCED_NODE *)(Parent->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
      v54 = (unsigned __int64)v17;
      if ( !v15 )
      {
        goto LABEL_12;
      }
    }
    if ( !v16 )
    {
LABEL_12:
      LOBYTE(Min) = v16 != Parent;
      v18 = v16 == Parent;
      v58 = v16 != Parent;
      v8 = v15 == 0;
      v57 = v58;
      v19 = v16 != Parent;
      v56 = v19;
      v55 = v19;
      v20 = v58;
      v21 = (unsigned __int64)v17->Children[v18];
      if ( v8 )
      {
        goto LABEL_15;
      }
      goto LABEL_13;
    }
    LOBYTE(Min) = ((unsigned __int64)v17 ^ (unsigned __int64)v16) != (_QWORD)Parent;
    v58 = (unsigned __int8)Min;
    v18 = ((unsigned __int64)v17 ^ (unsigned __int64)v16) == (_QWORD)Parent;
    v57 = (unsigned __int8)Min;
    v20 = (unsigned __int8)Min;
    v56 = (unsigned __int8)Min;
    v19 = (unsigned __int8)Min;
    v55 = (unsigned __int8)Min;
    v21 = *(_QWORD *)(v54 + 8 * v18);
LABEL_13:
    if ( !v21 )
    {
      break;
    }
    v21 ^= (unsigned __int64)v17;
LABEL_15:
    if ( !v21 || (*(_BYTE *)(v21 + 16) & 1) == 0 )
    {
      break;
    }
    Node = v17;
    Parent->0 = ($424C8BBEF8F6C852886B4C6E806B5DB0)(*(_BYTE *)&v12 & 0xFE);
    *(_BYTE *)(v21 + 16) &= ~1u;
    ParentValue = v17->ParentValue;
    Parent = (PRTL_BALANCED_NODE)(ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
    {
      if ( !Parent )
      {
        return Min;
      }
      Parent = (PRTL_BALANCED_NODE)((unsigned __int64)v17 ^ (unsigned __int64)Parent);
    }
    if ( !Parent )
    {
      return Min;
    }
    v17->0 = ($424C8BBEF8F6C852886B4C6E806B5DB0)(ParentValue | 1);
    v23 = (unsigned __int64)Parent->Children[0];
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
    {
      if ( v23 )
      {
        v23 ^= (unsigned __int64)Parent;
      }
    }
    v5 = v17 != (_RTL_BALANCED_NODE *)v23;
  }
  if ( v5 == v20 )
  {
    v33 = v54;
    goto LABEL_77;
  }
  v29 = Node->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
  v30 = *(_BYTE *)&v13 & 1;
  if ( v30 && v29 )
  {
    v29 ^= (unsigned __int64)Node;
  }
  if ( (PRTL_BALANCED_NODE)v29 != Parent )
  {
    goto LABEL_82;
  }
  v31 = (unsigned __int64)Parent->Children[v18];
  if ( v30 && v31 )
  {
    v31 ^= (unsigned __int64)Parent;
  }
  if ( (PRTL_BALANCED_NODE)v31 != Node )
  {
    goto LABEL_82;
  }
  v32 = (unsigned __int64)v17->Children[v19];
  if ( v30 && v32 )
  {
    v32 ^= (unsigned __int64)v17;
  }
  if ( (PRTL_BALANCED_NODE)v32 != Parent )
  {
    goto LABEL_82;
  }
  if ( v30 && v14 )
  {
    v14 ^= (unsigned __int64)Parent;
  }
  if ( (_RTL_BALANCED_NODE *)v14 != v17 )
  {
    goto LABEL_82;
  }
  v33 = v54;
  v34 = v58;
  v35 = (unsigned __int64)Node ^ v54;
  if ( v30 )
  {
    *(_QWORD *)(v54 + 8 * v55) = v35;
  }
  else
  {
    v35 = (unsigned __int64)v17;
    *(_QWORD *)(v54 + 8 * v56) = Node;
  }
  Node->ParentValue = v35 | *(_DWORD *)&Node->0 & 3;
  v36 = (unsigned __int64)Node->Children[v19];
  if ( v30 )
  {
    if ( !v36 )
    {
      goto LABEL_72;
    }
    v36 ^= (unsigned __int64)Node;
  }
  if ( !v36 )
  {
    goto LABEL_72;
  }
  v45 = *(_QWORD *)(v36 + 16);
  v46 = v45 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v30 && v46 )
  {
    v46 ^= v36;
  }
  if ( (PRTL_BALANCED_NODE)v46 != Node )
  {
    goto LABEL_82;
  }
  v47 = (unsigned __int64)Parent;
  if ( v30 )
  {
    v47 = (unsigned __int64)Parent ^ v36;
  }
  *(_QWORD *)(v36 + 16) = v47 | v45 & 3;
  v34 = v58;
LABEL_72:
  if ( v30 && v36 )
  {
    Parent->Children[v34 ^ 1LL] = (_RTL_BALANCED_NODE *)((unsigned __int64)Parent ^ v36);
LABEL_75:
    Node->Children[v34] = (_RTL_BALANCED_NODE *)((unsigned __int64)Node ^ (unsigned __int64)Parent);
    v37 = (unsigned __int64)Node ^ (unsigned __int64)Parent;
  }
  else
  {
    Parent->Children[v20 ^ 1LL] = (_RTL_BALANCED_NODE *)v36;
    if ( v30 )
    {
      goto LABEL_75;
    }
    v37 = (unsigned __int64)Node;
    Node->Children[v34] = Parent;
  }
  Parent->ParentValue = v37 | *(_DWORD *)&Parent->0 & 3;
  Parent = Node;
LABEL_77:
  Root = (unsigned __int64)Tree->Root;
  if ( ((__int64)Tree->Min & 1) != 0 && Root )
  {
    Root ^= (unsigned __int64)Tree;
  }
  v39 = v57 ^ 1;
  v40 = Parent->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
  v41 = (__int64)Tree->Min & 1;
  if ( ((__int64)Tree->Min & 1) != 0 && v40 )
  {
    v40 ^= (unsigned __int64)Parent;
  }
  if ( (_RTL_BALANCED_NODE *)v40 != v17 )
  {
    goto LABEL_82;
  }
  v52 = (unsigned __int64)v17->Children[v57];
  if ( ((__int64)Tree->Min & 1) != 0 && v52 )
  {
    v52 ^= (unsigned __int64)v17;
  }
  if ( (PRTL_BALANCED_NODE)v52 != Parent )
  {
    goto LABEL_82;
  }
  v24 = v17->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
  if ( ((__int64)Tree->Min & 1) != 0 )
  {
    if ( !v24 )
    {
LABEL_139:
      if ( (_RTL_BALANCED_NODE *)Root == v17 )
      {
        Root = (unsigned __int64)Parent;
        goto LABEL_38;
      }
LABEL_82:
      __fastfail(0x1Du);
    }
    v24 ^= (unsigned __int64)v17;
  }
  if ( !v24 )
  {
    goto LABEL_139;
  }
  v25 = *(_QWORD *)(v24 + 8);
  if ( ((__int64)Tree->Min & 1) != 0 && v25 )
  {
    v25 ^= v24;
  }
  if ( (_RTL_BALANCED_NODE *)v25 == v17 )
  {
    v26 = (unsigned __int64)Parent;
    if ( ((__int64)Tree->Min & 1) != 0 )
    {
      v26 = (unsigned __int64)Parent ^ v24;
    }
    *(_QWORD *)(v24 + 8) = v26;
  }
  else
  {
    v49 = *(_QWORD *)v24;
    if ( ((__int64)Tree->Min & 1) != 0 && v49 )
    {
      v49 ^= v24;
    }
    if ( (_RTL_BALANCED_NODE *)v49 != v17 )
    {
      goto LABEL_82;
    }
    v50 = (unsigned __int64)Parent;
    if ( ((__int64)Tree->Min & 1) != 0 )
    {
      v50 = (unsigned __int64)Parent ^ v24;
    }
    *(_QWORD *)v24 = v50;
  }
LABEL_38:
  if ( v41 && v24 )
  {
    v24 ^= (unsigned __int64)Parent;
  }
  Parent->ParentValue = v24 | *(_DWORD *)&Parent->0 & 3;
  v27 = (unsigned __int64)Parent->Children[v39];
  if ( v41 )
  {
    if ( !v27 )
    {
      goto LABEL_43;
    }
    v27 ^= (unsigned __int64)Parent;
  }
  if ( v27 )
  {
    v42 = *(_QWORD *)(v27 + 16);
    v43 = v42 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v41 && v43 )
    {
      v43 ^= v27;
    }
    if ( (PRTL_BALANCED_NODE)v43 != Parent )
    {
      goto LABEL_82;
    }
    v44 = (unsigned __int64)v17;
    if ( v41 )
    {
      v44 = (unsigned __int64)v17 ^ v27;
    }
    *(_QWORD *)(v27 + 16) = v44 | v42 & 3;
  }
LABEL_43:
  if ( v41 && v27 )
  {
    *(_QWORD *)(v33 + 8LL * v57) = (unsigned __int64)v17 ^ v27;
LABEL_46:
    Parent->Children[v39] = (_RTL_BALANCED_NODE *)((unsigned __int64)Parent ^ (unsigned __int64)v17);
    v28 = (unsigned __int64)Parent ^ (unsigned __int64)v17;
  }
  else
  {
    v17->Children[v57] = (_RTL_BALANCED_NODE *)v27;
    if ( v41 )
    {
      goto LABEL_46;
    }
    Parent->Children[v39] = v17;
    v28 = (unsigned __int64)Parent;
  }
  Min = v17->ParentValue & 3;
  v17->ParentValue = Min | v28;
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
  {
    LOBYTE(Min) = (unsigned __int8)Tree ^ Root;
    if ( Root )
    {
      v4 = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ Root);
    }
  }
  else
  {
    v4 = (_RTL_BALANCED_NODE *)Root;
  }
  Tree->Root = v4;
  *(_BYTE *)&v17->0 |= 1u;
  *(_BYTE *)&Parent->0 &= ~1u;
  return Min;
}
