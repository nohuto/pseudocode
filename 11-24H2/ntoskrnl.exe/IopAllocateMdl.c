/*
 * XREFs of IopAllocateMdl
 * Callers:
 *     IopAllocateAndPopulateWriteIrp
 *     IopMcCreatePartialMdl
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     RtlpInterlockedPopEntrySList
 *     VfPtMiscPoolNotification
 */

_SLIST_ENTRY *__fastcall IopAllocateMdl(__int64 a1, unsigned int a2, char a3, __int64 a4, IRP *a5, int a6)
{
  unsigned int v6; // edi
  __int16 v7; // r15
  __int16 v9; // r12
  unsigned __int64 v10; // rsi
  unsigned int v11; // r13d
  struct _KPRCB *v12; // rbp
  _GENERAL_LOOKASIDE *v13; // rdi
  PSLIST_ENTRY v14; // rbx
  _GENERAL_LOOKASIDE *v15; // rdi
  __int64 v16; // rcx
  unsigned int Number; // eax
  _SLIST_ENTRY *result; // rax
  PMDL MdlAddress; // rcx
  struct _MDL *i; // rax
  _GENERAL_LOOKASIDE *P; // rbp
  _GENERAL_LOOKASIDE *L; // rbp
  __int64 Type; // rcx
  struct _KPRCB *CurrentPrcb; // [rsp+70h] [rbp+8h]
  char v27; // [rsp+88h] [rbp+20h]

  v6 = a2;
  v7 = a1;
  v9 = 0;
  v10 = ((a1 & 0xFFF) + (unsigned __int64)a2 + 4095) >> 12;
  v11 = a6 + 48 + 8 * v10;
  if ( v11 <= 0xB8 )
  {
    v9 = 8;
    v11 = 184;
    if ( ViAptInitialized && KernelVerifier == 1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v27 = 1;
      P = CurrentPrcb->PPLookasideList[3].P;
      ++P->TotalAllocates;
      v14 = RtlpInterlockedPopEntrySList(&P->ListHead);
      if ( v14 )
      {
        goto LABEL_24;
      }
      ++P->AllocateMisses;
      L = CurrentPrcb->PPLookasideList[3].L;
      ++L->TotalAllocates;
      v14 = RtlpInterlockedPopEntrySList(&L->ListHead);
      if ( v14
        || (Type = (unsigned int)L->Type,
            ++L->AllocateMisses,
            v27 = 0,
            (v14 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
      {
LABEL_24:
        LODWORD(v14->Next) = CurrentPrcb->Number;
      }
      if ( v14 )
      {
        if ( v27 )
        {
          VfPtMiscPoolNotification((__int64)v14, *((__int16 *)&v14->Next + 4), 543974477, 0);
        }
LABEL_8:
        LOWORD(Number) = v14->Next;
        goto LABEL_9;
      }
    }
    else
    {
      v12 = KeGetCurrentPrcb();
      v13 = v12->PPLookasideList[3].P;
      ++v13->TotalAllocates;
      v14 = RtlpInterlockedPopEntrySList(&v13->ListHead);
      if ( v14
        || (++v13->AllocateMisses,
            v15 = v12->PPLookasideList[3].L,
            ++v15->TotalAllocates,
            (v14 = RtlpInterlockedPopEntrySList(&v15->ListHead)) != 0LL)
        || (v16 = (unsigned int)v15->Type,
            ++v15->AllocateMisses,
            (v14 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(v16)) != 0LL) )
      {
        LODWORD(v14->Next) = v12->Number;
      }
      v6 = a2;
      if ( v14 )
      {
        goto LABEL_8;
      }
    }
  }
  result = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v11, ' ldM');
  v14 = result;
  if ( !result )
  {
    return result;
  }
  Number = KeGetPcr()->Prcb.Number;
LABEL_9:
  *((_WORD *)&v14->Next + 6) = Number;
  v14->Next = 0LL;
  *((_WORD *)&v14->Next + 4) = 8 * (v10 + 6);
  v14[2].Next = (_SLIST_ENTRY *)(a1 & 0xFFFFFFFFFFFFF000uLL);
  *((_DWORD *)&v14[2].Next + 3) = v7 & 0xFFF;
  *((_DWORD *)&v14[2].Next + 2) = v6;
  *((_WORD *)&v14->Next + 5) = v9;
  if ( a5 )
  {
    if ( a3 )
    {
      MdlAddress = a5->MdlAddress;
      for ( i = MdlAddress->Next; i; i = i->Next )
      {
        MdlAddress = i;
      }
      MdlAddress->Next = (struct _MDL *)v14;
    }
    else
    {
      a5->MdlAddress = (PMDL)v14;
    }
  }
  return v14;
}
