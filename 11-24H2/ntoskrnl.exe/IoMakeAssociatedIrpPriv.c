/*
 * XREFs of IoMakeAssociatedIrpPriv
 * Callers:
 *     IoMakeAssociatedIrp
 *     IoMakeAssociatedIrpEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopIrpHasExtensionType
 *     IopIsActivityTracingEnabled
 *     IopSetDiskIoAttributionExtension
 *     IopSetDriverFlagsExtension
 *     IoSetActivityIdIrp
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

_SLIST_ENTRY *__fastcall IoMakeAssociatedIrpPriv(PIRP a1, __int64 a2, char a3)
{
  __int64 v3; // r12
  __int64 v6; // r8
  __int64 v7; // rax
  struct _KPRCB *CurrentPrcb; // r13
  unsigned __int16 v9; // di
  __int64 v10; // rbp
  __int16 v11; // di
  _GENERAL_LOOKASIDE *L; // rbp
  PSLIST_ENTRY v13; // rbx
  int v14; // ecx
  _SLIST_ENTRY **v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  _SLIST_ENTRY *result; // rax
  __int64 v19; // rax
  char v20; // [rsp+80h] [rbp+18h]
  char v21; // [rsp+88h] [rbp+20h]

  v3 = 0LL;
  v21 = 0;
  if ( IopIsActivityTracingEnabled() && IopIrpHasExtensionType(a1, 0)
    || (v7 = *((_QWORD *)&a1->Tail.CompletionKey + 10), (a1->AllocationFlags & 0x80u) == 0)
    && v7
    && (*(_BYTE *)(v7 + 2) & 0x40) != 0
    || (v19 = *((_QWORD *)&a1->Tail.CompletionKey + 10), (a1->AllocationFlags & 0x80u) == 0)
    && v19
    && (*(_WORD *)(v19 + 2) & 0x100) != 0
    || v6 && (*(_DWORD *)(v6 + 48) & 0x8000000) != 0 )
  {
    a3 += 2;
    v21 = 1;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v20 = 0;
  v9 = 72 * a3 + 208;
  if ( a3 > (char)IopLargeIrpStackLocations )
  {
    goto LABEL_37;
  }
  v20 = 4;
  if ( a3 == 1 )
  {
    v10 = 2048LL;
  }
  else
  {
    if ( a3 <= (char)IopMediumIrpStackLocations )
    {
      v10 = 2064LL;
      v3 = 1LL;
      v11 = 9 * (char)IopMediumIrpStackLocations;
    }
    else
    {
      v10 = 2080LL;
      v3 = 2LL;
      v11 = 9 * (char)IopLargeIrpStackLocations;
    }
    v9 = 8 * v11 + 208;
  }
  L = *(_GENERAL_LOOKASIDE **)((char *)&CurrentPrcb->MxCsr + v10);
  ++L->TotalAllocates;
  v13 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( !v13 )
  {
    ++L->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[v3].L;
    ++L->TotalAllocates;
    v13 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v13 )
    {
      ++L->AllocateMisses;
    }
  }
  if ( (IopIrpStackProfilerFlags & 3) == 0 )
  {
    if ( v13 )
    {
      goto LABEL_17;
    }
LABEL_37:
    result = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, ' prI');
    v13 = result;
    if ( !result )
    {
      return result;
    }
    goto LABEL_17;
  }
  if ( !v13 )
  {
    goto LABEL_37;
  }
  if ( *((_QWORD *)&v13[3].Next + 1) < (unsigned __int64)(unsigned __int16)(72 * a3 + 208) )
  {
    ++L->TotalFrees;
    ExFreePoolWithTag(v13, 0);
    goto LABEL_37;
  }
  v9 = *((_WORD *)&v13[3].Next + 4);
LABEL_17:
  memset_0(v13, 0, v9);
  BYTE2(v13[4].Next) = a3;
  BYTE3(v13[4].Next) = a3 + 1;
  LOWORD(v13->Next) = 6;
  WORD1(v13->Next) = v9;
  BYTE6(v13[4].Next) = KeGetCurrentThread()->ApcStateIndex;
  *((_QWORD *)&v13[2].Next + 1) = v13 + 2;
  v13[2].Next = v13 + 2;
  v14 = LODWORD(v13[1].Next) | 8;
  v15 = &v13[4 * a3 + 13].Next + a3;
  *((_QWORD *)&v13[11].Next + 1) = v15;
  WORD2(v13->Next) = CurrentPrcb->Number;
  LODWORD(v13[1].Next) = v14;
  LODWORD(v13[1].Next) = v14 | a1->Flags & 0xE0002;
  HIBYTE(v13[4].Next) |= v20;
  *((_QWORD *)&v13[9].Next + 1) = a1->Tail.Overlay.Thread;
  *((_QWORD *)&v13[1].Next + 1) = a1;
  if ( v21 )
  {
    BYTE3(v13[4].Next) -= 2;
    BYTE2(v13[4].Next) -= 2;
    *((_QWORD *)&v13[11].Next + 1) = v15 - 18;
    *((_QWORD *)&v13[12].Next + 1) = v15 - 18;
  }
  if ( IopIsActivityTracingEnabled() && IopIrpHasExtensionType(a1, 0) )
  {
    IoSetActivityIdIrp((PIRP)v13, (LPCGUID)(*((_QWORD *)&a1->Tail.CompletionKey + 10) + 24LL));
  }
  v16 = *((_QWORD *)&a1->Tail.CompletionKey + 10);
  if ( (a1->AllocationFlags & 0x80u) == 0 && v16 && (*(_BYTE *)(v16 + 2) & 0x40) != 0 )
  {
    IopSetDiskIoAttributionExtension(
      (__int64)v13,
      *(_QWORD *)(*((_QWORD *)&a1->Tail.CompletionKey + 10) + 16LL),
      *((_QWORD *)&v13[9].Next + 1),
      1);
  }
  v17 = *((_QWORD *)&a1->Tail.CompletionKey + 10);
  if ( (a1->AllocationFlags & 0x80u) == 0 && v17 )
  {
    if ( _bittest16((const signed __int16 *)(v17 + 2), 8u) )
    {
      IopSetDriverFlagsExtension((__int64)v13, *(_QWORD *)(*((_QWORD *)&a1->Tail.CompletionKey + 10) + 56LL));
    }
  }
  return v13;
}
