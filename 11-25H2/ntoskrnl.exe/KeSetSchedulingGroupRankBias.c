/*
 * XREFs of KeSetSchedulingGroupRankBias
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     EtwTraceScbRankChange
 *     EtwTraceSchedulingGroup
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 */

char __fastcall KeSetSchedulingGroupRankBias(__int64 a1, __int16 a2)
{
  char v2; // r13
  __int64 CurrentIrql; // r14
  unsigned int v5; // esi
  struct _KPRCB *v6; // rdi
  __int64 v7; // rbx
  union _KISOLATION_UNIT_LOCK_HANDLE *v8; // rdx
  int v9; // r15d
  __int16 v10; // r12
  char result; // al
  int v12; // ecx
  char v13; // r8
  struct _KSCB *v14; // rdx
  int v15; // r8d
  _KSCB *Parent; // rax
  struct _SINGLE_LIST_ENTRY *v17; // r9
  __int64 v18; // rax
  struct _KPRCB *CurrentPrcb; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v21; // [rsp+80h] [rbp+18h] BYREF
  __int64 v22; // [rsp+88h] [rbp+20h]

  v2 = a2;
  v20 = 0LL;
  v21.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v22 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v5 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( KeMaximumProcessors )
  {
    while ( 1 )
    {
      v6 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v5);
      v7 = a1 + 440LL * v5 + 128;
      if ( v6 )
      {
        KiAcquirePrcbLocksForIsolationUnit(*((struct _KPRCB **)&KiProcessorBlock + v5), 0, (unsigned __int64 *)&v20);
      }
      v8 = (union _KISOLATION_UNIT_LOCK_HANDLE *)*(unsigned __int16 *)(v7 + 112);
      v9 = *(_DWORD *)(v7 + 124);
      v10 = *(_WORD *)(v7 + 112) & 2;
      if ( v2 )
      {
        break;
      }
      v12 = v9 - (((unsigned int)v8 >> 3) & 1);
      LOWORD(v8) = (unsigned __int16)v8 & 0xFFF7;
      *(_DWORD *)(v7 + 124) = v12;
      *(_WORD *)(v7 + 112) = (_WORD)v8;
      if ( v12 )
      {
        if ( ((unsigned __int8)v8 & 1) != 0 )
        {
          v13 = 0;
LABEL_26:
          KiResortScbQueue(v6, (struct _KSCB *)(a1 + 440LL * v5 + 128), v13);
        }
LABEL_8:
        if ( v6 )
        {
          goto LABEL_9;
        }
        goto LABEL_10;
      }
      if ( v6 )
      {
        if ( ((unsigned __int8)v8 & 1) == 0 )
        {
LABEL_17:
          *(_WORD *)(v7 + 112) &= ~4u;
LABEL_9:
          KiCheckForEffectivePriorityChange(v6, v8, (struct _KSCB *)(a1 + 440LL * v5 + 128));
          KiReleasePrcbLocksForIsolationUnit(&v20);
          if ( (WORD2(xmmword_140FC7B50) & 0x4000) != 0 )
          {
            v15 = *(_DWORD *)(v7 + 124);
            if ( v9 != v15 || (v10 != 0) != ((*(_WORD *)(v7 + 112) >> 1) & 1) )
            {
              EtwTraceScbRankChange(a1, v5, v15, (*(_BYTE *)(v7 + 112) & 2) != 0);
            }
          }
          goto LABEL_10;
        }
        v14 = (struct _KSCB *)(a1 + 440LL * v5 + 128);
        do
        {
          Parent = v14->Parent;
          if ( !Parent )
          {
            break;
          }
          v14 = v14->Parent;
        }
        while ( !Parent->Rank );
        if ( v14->Rank )
        {
          v17 = 0LL;
        }
        else
        {
          v17 = &v21;
          v14 = 0LL;
        }
        KiMoveScbThreadsToNewReadylist((struct _KSCB *)(a1 + 440LL * v5 + 128), v14, 0LL, v17);
        v18 = *(_QWORD *)(v7 + 400);
        if ( (*(_BYTE *)(v7 + 408) & 1) != 0 )
        {
          if ( v18 )
          {
            v18 ^= v7 + 400;
            goto LABEL_35;
          }
        }
        else
        {
LABEL_35:
          if ( v18 )
          {
            goto LABEL_17;
          }
        }
        KiRemoveSchedulingGroupQueue(v6, (struct _KSCB *)(a1 + 440LL * v5 + 128), 1);
        goto LABEL_17;
      }
LABEL_10:
      if ( ++v5 >= KeMaximumProcessors )
      {
        LOBYTE(CurrentIrql) = v22;
        goto LABEL_12;
      }
    }
    LOWORD(v8) = (unsigned __int16)v8 | 0xC;
    *(_DWORD *)(v7 + 124) = v9 + 1;
    *(_WORD *)(v7 + 112) = (_WORD)v8;
    if ( ((unsigned __int8)v8 & 1) != 0 )
    {
      v13 = 1;
      goto LABEL_26;
    }
    goto LABEL_8;
  }
LABEL_12:
  *(_DWORD *)(a1 + 4) ^= ((unsigned __int8)*(_DWORD *)(a1 + 4) ^ (unsigned __int8)(4 * v2)) & 4;
  result = KiProcessDeferredReadyList(CurrentPrcb, (__int64 *)&v21, CurrentIrql);
  if ( (WORD2(xmmword_140FC7B50) & 0x4000) != 0 )
  {
    return EtwTraceSchedulingGroup((unsigned __int64 *)a1, 1380LL);
  }
  return result;
}
