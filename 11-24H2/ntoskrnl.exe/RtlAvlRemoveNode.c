/*
 * XREFs of RtlAvlRemoveNode
 * Callers:
 *     ExpWnfDeleteNameInstance
 *     IopMcRemoveMdlPagesFromTable
 *     MiActOnPartitionNodePages
 *     MiAllocateLargeZeroPages
 *     MiClearRangeInPartitionTree
 *     MiCloneVads
 *     MiCombiningInProgress
 *     MiDeleteDeferredCloneDescriptors
 *     MiDeleteFileExtentList
 *     MiDeleteKernelStackNode
 *     MiDeletePartitionPageNodes
 *     MiDeleteStaleCacheMaps
 *     MiFinishChildPartitionHotAdd
 *     MiFlowThroughRemoveNode
 *     MiFreeCombineBlock
 *     MiFreeMdlTracker
 *     MiFreePartitionTree
 *     MiHotAddPartitionMemory
 *     MiHotRemoveHugeRange
 *     MiInitializeDriverPtes
 *     MiInsertCopyExtents
 *     MiInsertHotPatchRecord
 *     MiInsertPartitionPages
 *     MiInsertSecureImageActivePatch
 *     MiMakeEntireHugePfnGood
 *     MiMarkHugePfnGood
 *     MiMergeCopyExtents
 *     MiMergePageNodes
 *     MiPartitionDeleteMemoryNode
 *     MiProcessCrcList
 *     MiRemoveFaultNode
 *     MiRemoveFromSystemSpace
 *     MiRemoveIoPageExclusion
 *     MiRemoveLoaderEntry
 *     MiRemoveMappingNode
 *     MiRemovePendingBadPageNode
 *     MiRemoveSharedCommitNode
 *     MiRemoveUserPhysicalPagesView
 *     MiRemoveVad
 *     MiReplaceSystemProtoPtesNode
 *     MiReturnPartitionPagesToParent
 *     MiSectionDelete
 *     MiUnlockWorkingSetExclusive
 *     MiUpdatePageFileList
 *     MiUpdatePerSessionProto
 *     MiUpdateSystemProtoPtesTree
 *     MmManageFaultRange
 *     MmRemoveSecureImageActivePatch
 *     MmUpdateMdlTrackerForMdlSwitch
 *     Pdcv2ActivationClientDeactivate
 *     PsAdjustBasicEnclaveThreadList
 *     PsCallEnclave
 *     PspProcessDynamicEHContinuationTargets
 *     PspUnlinkSessionId
 *     RtlRemoveDynamicEnforcedAddressRange
 * Callees:
 *     RtlpTreeDoubleRotateNodes
 */

void __fastcall RtlAvlRemoveNode(struct _LIST_ENTRY *a1, __int64 a2)
{
  struct _LIST_ENTRY *v2; // r9
  struct _LIST_ENTRY *v4; // r10
  unsigned __int64 v6; // rdx
  char v7; // r10
  char v8; // bl
  _BYTE *v9; // rsi
  char v10; // bp
  __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  bool v13; // zf
  struct _LIST_ENTRY *v14; // r11
  struct _LIST_ENTRY *v15; // rcx
  unsigned int v16; // edi
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v18; // r11
  struct _LIST_ENTRY *v19; // r9
  unsigned __int64 v20; // r9
  __int64 v21; // rax
  unsigned __int64 v22; // r13
  char v23; // r8
  __int64 v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  char v30; // cl
  struct _LIST_ENTRY *Blink; // rax
  __int64 v32; // rax
  char v33; // r8
  __int64 v34; // r9

  v2 = *(struct _LIST_ENTRY **)a2;
  v4 = *(struct _LIST_ENTRY **)(a2 + 8);
  if ( *(_QWORD *)a2 )
  {
    if ( v4 )
    {
      if ( (*(_BYTE *)(a2 + 16) & 3) == 3 )
      {
        Blink = v2->Blink;
        v15 = *(struct _LIST_ENTRY **)a2;
        v6 = *(_QWORD *)a2;
        v16 = 0;
        if ( Blink )
        {
          v16 = 1;
          do
          {
            v6 = (unsigned __int64)v15;
            v15 = Blink;
            Blink = Blink->Blink;
          }
          while ( Blink );
        }
        Flink = v15->Flink;
      }
      else
      {
        v14 = v4->Flink;
        v15 = *(struct _LIST_ENTRY **)(a2 + 8);
        v6 = (unsigned __int64)v15;
        v16 = 1;
        if ( v4->Flink )
        {
          v16 = 0;
          do
          {
            v6 = (unsigned __int64)v15;
            v15 = v14;
            v14 = v14->Flink;
          }
          while ( v14 );
        }
        Flink = v15->Blink;
      }
      v15->Flink = v2;
      v15->Blink = v4;
      v18 = v2[1].Flink;
      if ( ((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFFCuLL) == a2 )
      {
        v2[1].Flink = (struct _LIST_ENTRY *)((unsigned __int64)v15 | (unsigned __int8)v18 & 3);
        v19 = v4[1].Flink;
        if ( ((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFFCuLL) == a2 )
        {
          v4[1].Flink = (struct _LIST_ENTRY *)((unsigned __int64)v15 | (unsigned __int8)v19 & 3);
          if ( ((unsigned __int64)v15[1].Flink & 0xFFFFFFFFFFFFFFFCuLL) == v6 )
          {
            *(_QWORD *)(v6 + 8LL * v16) = Flink;
            if ( Flink )
            {
              if ( Flink[1].Flink != v15 )
              {
                goto LABEL_18;
              }
              Flink[1].Flink = (struct _LIST_ENTRY *)v6;
            }
            v15[1].Flink = *(struct _LIST_ENTRY **)(a2 + 16);
            v7 = 3;
            if ( !v16 )
            {
              v7 = 1;
            }
            v20 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v20 )
            {
              v21 = 0LL;
              if ( *(_QWORD *)(v20 + 8) == a2 )
              {
                v21 = 8LL;
              }
              if ( *(_QWORD *)(v21 + v20) == a2 )
              {
                *(_QWORD *)(v21 + v20) = v15;
                goto LABEL_8;
              }
            }
            else if ( a1->Flink == (struct _LIST_ENTRY *)a2 )
            {
              a1->Flink = v15;
              goto LABEL_8;
            }
          }
        }
      }
LABEL_18:
      __fastfail(0x1Du);
    }
  }
  else
  {
    v2 = *(struct _LIST_ENTRY **)(a2 + 8);
  }
  v6 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v2 )
  {
    if ( v2[1].Flink != (struct _LIST_ENTRY *)a2 )
    {
      goto LABEL_18;
    }
    v2[1].Flink = (struct _LIST_ENTRY *)v6;
  }
  if ( !v6 )
  {
    if ( a1->Flink == (struct _LIST_ENTRY *)a2 )
    {
      a1->Flink = v2;
      return;
    }
    goto LABEL_18;
  }
  if ( *(_QWORD *)(v6 + 8) == a2 )
  {
    v7 = 3;
    *(_QWORD *)(v6 + 8) = v2;
    goto LABEL_8;
  }
  if ( *(_QWORD *)v6 != a2 )
  {
    goto LABEL_18;
  }
  v7 = 1;
  *(_QWORD *)v6 = v2;
  while ( 1 )
  {
LABEL_8:
    v8 = *(_BYTE *)(v6 + 16);
    v9 = (_BYTE *)(v6 + 16);
    v10 = v8 & 3;
    if ( (v8 & 3) == ((unsigned __int8)v7 ^ 2) )
    {
      *v9 = v8 & 0xFC;
      v11 = *(_QWORD *)v9;
      goto LABEL_13;
    }
    if ( !v10 )
    {
      *v9 = v7 | v8 & 0xFC;
      return;
    }
    v11 = *(_QWORD *)v9;
    v22 = *(_QWORD *)v6;
    if ( v7 == 1 )
    {
      v22 = *(_QWORD *)(v6 + 8);
    }
    v23 = *(_BYTE *)(v22 + 16) & 3;
    if ( v23 != ((unsigned __int8)v7 ^ 2) )
    {
      break;
    }
    v32 = RtlpTreeDoubleRotateNodes(a1, v6, v22, v7 == 1);
    *v9 &= 0xFCu;
    v6 = v32;
    v33 = *(_BYTE *)(v22 + 16);
    *(_BYTE *)(v22 + 16) = v33 & 0xFC;
    if ( v10 == (*(_BYTE *)(v32 + 16) & 3) )
    {
      *v9 ^= (v10 ^ *v9 ^ 0xFE) & 3;
      *(_BYTE *)(v32 + 16) &= 0xFCu;
    }
    else
    {
      if ( v10 == ((*(_BYTE *)(v32 + 16) ^ 0xFE) & 3) )
      {
        *(_BYTE *)(v22 + 16) = v33 ^ (v33 ^ v8) & 3;
      }
      *(_BYTE *)(v32 + 16) &= 0xFCu;
    }
LABEL_13:
    v12 = v11 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v12 )
    {
      return;
    }
    v13 = *(_QWORD *)(v12 + 8) == v6;
    v7 = 3;
    v6 = v12;
    if ( !v13 )
    {
      v7 = 1;
    }
  }
  if ( (*(_QWORD *)(v22 + 16) & 0xFFFFFFFFFFFFFFFCuLL) != v6 )
  {
    goto LABEL_18;
  }
  v24 = 8LL;
  if ( v7 != 1 )
  {
    v24 = 0LL;
  }
  if ( *(_QWORD *)(v24 + v6) != v22 )
  {
    goto LABEL_18;
  }
  v25 = (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFFCuLL);
  if ( (v11 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    if ( v25[1] == v6 )
    {
      v25[1] = v22;
    }
    else
    {
      if ( *v25 != v6 )
      {
        goto LABEL_18;
      }
      *v25 = v22;
    }
  }
  else
  {
    if ( a1->Flink != (struct _LIST_ENTRY *)v6 )
    {
      goto LABEL_18;
    }
    a1->Flink = (struct _LIST_ENTRY *)v22;
  }
  v26 = 0LL;
  *(_QWORD *)(v22 + 16) ^= (*(_QWORD *)(v22 + 16) ^ v11) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v7 != 1 )
  {
    v26 = 8LL;
  }
  v27 = *(_QWORD *)(v26 + v22);
  if ( v27 )
  {
    v34 = *(_QWORD *)(v27 + 16);
    if ( (v34 & 0xFFFFFFFFFFFFFFFCuLL) != v22 )
    {
      goto LABEL_18;
    }
    *(_QWORD *)(v27 + 16) = v6 | v34 & 3;
  }
  v28 = 0LL;
  if ( v7 == 1 )
  {
    v28 = 8LL;
  }
  *(_QWORD *)(v28 + v6) = v27;
  v29 = 0LL;
  if ( v7 != 1 )
  {
    v29 = 8LL;
  }
  *(_QWORD *)(v29 + v22) = v6;
  *(_QWORD *)v9 = v22 | *(_DWORD *)v9 & 3;
  v30 = *(_BYTE *)(v22 + 16);
  if ( v23 )
  {
    v6 = v22;
    *(_BYTE *)(v22 + 16) = v30 & 0xFC;
    *v9 &= 0xFCu;
    goto LABEL_13;
  }
  *(_BYTE *)(v22 + 16) = v30 ^ (v7 ^ v30 ^ 0xFE) & 3;
}
