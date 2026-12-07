/*
 * XREFs of MiDecommitHandleProtoFormatPte
 * Callers:
 *     MiDecommitPages
 *     MiDeleteVa
 * Callees:
 *     memset_0
 *     MI_PROTO_FORMAT_COMBINED
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiImageProtoChargedCommit
 *     MiIsPrototypePteVadLookup
 */

void __fastcall MiDecommitHandleProtoFormatPte(__int64 a1, unsigned __int64 a2)
{
  int v3; // r9d
  int v4; // edi
  _KPROCESS *Process; // rbp
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r8
  int v9; // r9d
  char v10; // r10
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r14
  int v15; // eax
  _BYTE v16[24]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-70h]
  unsigned __int64 v18; // [rsp+40h] [rbp-68h]

  if ( (*(_DWORD *)(a1 + 156) & 8) == 0 )
  {
    v3 = *(_DWORD *)(a1 + 40);
    v4 = 4;
    if ( v3 )
    {
      Process = 0LL;
      if ( v3 == 2 && (a2 & 2) != 0 )
      {
        v13 = *(_QWORD *)(a1 + 24);
        goto LABEL_34;
      }
    }
    else
    {
      Process = KeGetCurrentThread()->ApcState.Process;
    }
    v6 = a2;
    if ( qword_140E2DD00 && (a2 & 0x10) == 0 )
    {
      v6 = a2 & ~qword_140E2DD00;
    }
    v7 = v6 >> 16;
    if ( MI_PROTO_FORMAT_COMBINED(a2) )
    {
      if ( Process )
      {
        v14 = 0LL;
      }
      else
      {
        if ( v9 == 3 || (v10 & 0x20) == 0 )
        {
          ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        }
        v14 = **(_QWORD **)(((v7 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
      }
      v15 = MiDecrementCombinedPteEx(*(_QWORD *)(a1 + 32), v7, 0);
      v4 = v15;
      if ( !Process )
      {
        if ( v15 != 3 )
        {
LABEL_22:
          if ( v4 == 5 )
          {
            ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
          }
          goto LABEL_24;
        }
        if ( v14 == *(_QWORD *)(a1 + 8) )
        {
          goto LABEL_41;
        }
        v4 = 4;
      }
LABEL_21:
      if ( v4 != 3 )
      {
        goto LABEL_22;
      }
LABEL_41:
      ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
LABEL_24:
      **(_QWORD **)(a1 + 72) = *(_QWORD *)(a1 + 176);
      if ( !*(_QWORD *)(a1 + 176) )
      {
        ++*(_DWORD *)(a1 + 112);
      }
      return;
    }
    if ( Process )
    {
      IdealProcessorAssignmentBlock = Process[1].IdealProcessorAssignmentBlock;
      if ( !IdealProcessorAssignmentBlock || MiIsPrototypePteVadLookup(v8) )
      {
        goto LABEL_24;
      }
      memset_0(v16, 0, 0x70uLL);
      v17 = v7;
      v18 = v7;
      do
      {
        if ( v7 > *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[8] )
        {
          IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->Breakpoints.High.0;
        }
        else
        {
          if ( v7 >= *(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[4] )
          {
            break;
          }
          IdealProcessorAssignmentBlock = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)&IdealProcessorAssignmentBlock->ExpectedConcurrencyCount.0;
        }
      }
      while ( IdealProcessorAssignmentBlock );
      if ( !IdealProcessorAssignmentBlock || !*(_QWORD *)&IdealProcessorAssignmentBlock->ThreadSeed[16] )
      {
        goto LABEL_24;
      }
      v4 = MiDecrementCloneBlockReference((ULONG_PTR)IdealProcessorAssignmentBlock, v7, (ULONG_PTR)Process);
      goto LABEL_21;
    }
    if ( (v10 & 2) == 0 )
    {
      v12 = *(_QWORD *)(a1 + 48);
      if ( v9 != 3 )
      {
        if ( (*(_DWORD *)(v12 + 56) & 0x20) == 0 || !MiImageProtoChargedCommit(v12, v7) )
        {
          goto LABEL_24;
        }
        ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        goto LABEL_21;
      }
    }
    v13 = *(_QWORD *)(a1 + 24);
LABEL_34:
    ++*(_QWORD *)(v13 + 24);
    goto LABEL_24;
  }
}
