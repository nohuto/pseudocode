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

PVOID __fastcall IopAllocateMdl(__int64 a1, unsigned int a2, char a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v6; // edi
  __int16 v7; // r15
  __int16 v9; // r12
  unsigned __int64 v10; // rsi
  unsigned int v11; // r13d
  struct _KPRCB *v12; // rbp
  _GENERAL_LOOKASIDE *v13; // rdi
  __int64 v14; // rbx
  _GENERAL_LOOKASIDE *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned int Number; // eax
  PVOID result; // rax
  __int64 *v21; // rcx
  __int64 *v22; // rax
  _GENERAL_LOOKASIDE *P; // rbp
  _GENERAL_LOOKASIDE *L; // rbp
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  struct _KPRCB *CurrentPrcb; // [rsp+70h] [rbp+8h]
  char v31; // [rsp+88h] [rbp+20h]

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
      v31 = 1;
      P = CurrentPrcb->PPLookasideList[3].P;
      ++P->TotalAllocates;
      v14 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
      if ( v14 )
      {
        goto LABEL_24;
      }
      ++P->AllocateMisses;
      L = CurrentPrcb->PPLookasideList[3].L;
      ++L->TotalAllocates;
      v14 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
      if ( v14
        || (Size = L->Size,
            Tag = L->Tag,
            Type = (unsigned int)L->Type,
            ++L->AllocateMisses,
            v31 = 0,
            (v14 = guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0) )
      {
LABEL_24:
        *(_DWORD *)v14 = CurrentPrcb->Number;
      }
      if ( v14 )
      {
        if ( v31 )
        {
          VfPtMiscPoolNotification(v14, *(__int16 *)(v14 + 8), 543974477, 0);
        }
LABEL_8:
        LOWORD(Number) = *(_WORD *)v14;
        goto LABEL_9;
      }
    }
    else
    {
      v12 = KeGetCurrentPrcb();
      v13 = v12->PPLookasideList[3].P;
      ++v13->TotalAllocates;
      v14 = (__int64)RtlpInterlockedPopEntrySList(&v13->ListHead);
      if ( v14 )
      {
        goto LABEL_6;
      }
      ++v13->AllocateMisses;
      v15 = v12->PPLookasideList[3].L;
      ++v15->TotalAllocates;
      v14 = (__int64)RtlpInterlockedPopEntrySList(&v15->ListHead);
      if ( v14
        || (v16 = v15->Size,
            v17 = v15->Tag,
            v18 = (unsigned int)v15->Type,
            ++v15->AllocateMisses,
            (v14 = guard_dispatch_icall_no_overrides(v18, v16, v17)) != 0) )
      {
LABEL_6:
        *(_DWORD *)v14 = v12->Number;
      }
      v6 = a2;
      if ( v14 )
      {
        goto LABEL_8;
      }
    }
  }
  result = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v11, ' ldM');
  v14 = (__int64)result;
  if ( !result )
  {
    return result;
  }
  Number = KeGetPcr()->Prcb.Number;
LABEL_9:
  *(_WORD *)(v14 + 12) = Number;
  *(_QWORD *)v14 = 0LL;
  *(_WORD *)(v14 + 8) = 8 * (v10 + 6);
  *(_QWORD *)(v14 + 32) = a1 & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(v14 + 44) = v7 & 0xFFF;
  *(_DWORD *)(v14 + 40) = v6;
  *(_WORD *)(v14 + 10) = v9;
  if ( a5 )
  {
    if ( a3 )
    {
      v21 = *(__int64 **)(a5 + 8);
      v22 = (__int64 *)*v21;
      if ( *v21 )
      {
        do
        {
          v21 = v22;
          v22 = (__int64 *)*v22;
        }
        while ( v22 );
      }
      *v21 = v14;
    }
    else
    {
      *(_QWORD *)(a5 + 8) = v14;
    }
  }
  return (PVOID)v14;
}
