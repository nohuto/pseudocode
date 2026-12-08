/*
 * XREFs of RtlpDeCommitFreeBlock
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpCreateSplitBlock
 *     RtlpFreeHeap
 *     RtlpGrowBlockInPlace
 *     RtlpValidateHeapSegment
 *     RtlZeroHeap
 * Callees:
 *     DbgPrint
 *     RtlGetCurrentServiceSessionId
 *     RtlpCoalesceFreeBlocks
 *     RtlpCollectFreeBlocks
 *     RtlpCreateUCREntry
 *     RtlpGetFreeBlockInsidePageBoundaries
 *     RtlpHeapHandleError
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapDecommit
 *     RtlpLogHeapFailure
 *     RtlpRemoveUCRBlock
 *     RtlpSecMemFreeVirtualMemory
 */

void __fastcall RtlpDeCommitFreeBlock(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  _PEB_LDR_DATA *v4; // r11
  bool v5; // zf
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  __int64 v9; // rbx
  char v10; // r13
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rsi
  unsigned __int64 v17; // r15
  _QWORD *v18; // rcx
  __int64 v19; // r10
  _PEB_LDR_DATA *v20; // rdx
  int v21; // r9d
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int8 *v28; // r12
  ULONG CurrentServiceSessionId; // eax
  _BYTE *v30; // rcx
  _BYTE *v31; // rcx
  unsigned __int8 *v32; // rdi
  _BYTE *v33; // rcx
  unsigned __int8 *v34; // r12
  _BYTE *v35; // rcx
  __int64 *v36; // r15
  unsigned __int64 v37; // rax
  _BYTE *v38; // rcx
  __int64 v39; // r15
  unsigned __int8 *v40; // rdi
  _BYTE *v41; // rcx
  __int64 v42; // rax
  _BYTE *v43; // r15
  __int64 v44; // rdi
  ULONG_PTR v45; // rdi
  bool v46; // cc
  __int64 v47; // rdx
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rax
  unsigned __int64 v52; // rax
  _BYTE *v53; // r15
  __int64 v54; // rdi
  ULONG_PTR v55; // rdi
  __int64 v56; // rdx
  unsigned __int64 v57; // rdi
  unsigned __int64 v58; // r8
  int v59[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v60; // [rsp+48h] [rbp-38h]
  __int64 v61; // [rsp+50h] [rbp-30h]
  __int64 v62; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v63; // [rsp+60h] [rbp-20h]
  unsigned __int64 v64; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int64 v65; // [rsp+70h] [rbp-10h] BYREF
  ULONG_PTR v66; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v67; // [rsp+D0h] [rbp+50h] BYREF
  char v68; // [rsp+D8h] [rbp+58h]

  v68 = a4;
  v67 = a3;
  v4 = 0LL;
  v5 = RtlpHeapKey == *(_QWORD *)(a1 + 360);
  v7 = a3;
  v66 = 0LL;
  v8 = a2;
  v64 = 0LL;
  v9 = a1;
  v61 = 0LL;
  v10 = 0;
  if ( !v5 )
  {
    goto LABEL_2;
  }
  if ( a4 )
  {
    v5 = (*(_BYTE *)(a2 + 10) & 8) == 0;
    v62 = 0LL;
    v65 = 0LL;
    if ( !v5 )
    {
      --*(_DWORD *)(a1 + 668);
      if ( RtlpGetFreeBlockInsidePageBoundaries(a1, a2, &v65, &v62) )
      {
        *(_QWORD *)(v9 + 672) -= v62;
      }
    }
    v13 = v8;
  }
  else
  {
    if ( a3 < *(_QWORD *)(a1 + 176) )
    {
LABEL_2:
      RtlpInsertFreeBlock(a1, a2, a3);
      return;
    }
    v11 = a3 + *(_QWORD *)(a1 + 192);
    if ( v11 < *(_QWORD *)(a1 + 184) || v11 < *(_QWORD *)(a1 + 576) >> (*(_BYTE *)(a1 + 696) + 4) )
    {
      a2 = v8;
LABEL_9:
      a1 = v9;
      goto LABEL_2;
    }
    v12 = RtlpCoalesceFreeBlocks(a1, v8, &v67, 0);
    v7 = v67;
    v13 = v12;
    if ( v67 - 257 <= 0xFDFF )
    {
      RtlpInsertFreeBlock(v9, v12, v67);
      v14 = *(_QWORD *)(v9 + 576) - 16LL * *(_QWORD *)(v9 + 192);
      if ( v14 < *(_QWORD *)(v9 + 680) - (*(_QWORD *)(v9 + 680) >> 4)
        && v14 > *(_QWORD *)(v9 + 688) - (*(_QWORD *)(v9 + 688) >> 2) )
      {
        RtlpCollectFreeBlocks(v9);
        *(_QWORD *)(v9 + 688) = v14;
        *(_QWORD *)(v9 + 680) = v14;
      }
      return;
    }
    v4 = 0LL;
  }
  v15 = *(unsigned __int8 *)(v8 + 14);
  if ( (_BYTE)v15 )
  {
    v16 = (v8 & 0xFFFFFFFFFFFF0000uLL) - (v15 << 16) + 0x10000;
  }
  else
  {
    v16 = v9;
  }
  v17 = v13 + 16 * v7;
  if ( *(_BYTE *)(v17 + 15) == 3 )
  {
    RtlpRemoveUCRBlock(v9, (__int64 *)(v17 + 16));
    v50 = *(_QWORD *)(v17 + 56);
    v61 = *(_QWORD *)(v17 + 48);
    v60 = v50;
    --*(_DWORD *)(v16 + 84);
    *(_DWORD *)(v16 + 80) -= *(_QWORD *)(v17 + 56) >> 12;
    v51 = *(_QWORD *)(v17 + 56) + *(_QWORD *)(v9 + 576);
    --*(_DWORD *)(v9 + 612);
    *(_QWORD *)(v9 + 576) = v51;
    v52 = *(_QWORD *)(v17 + 56);
    if ( v52 >= 0xFF000 )
    {
      *(_QWORD *)(v9 + 584) -= v52;
    }
    v7 += (*(_QWORD *)(v17 + 56) >> 4) + 64LL;
    v10 = 1;
    v67 = v7;
    v4 = 0LL;
  }
  else
  {
    v60 = (__int64)v4;
  }
  if ( *(_WORD *)(v9 + 140) != *(_WORD *)(v13 + 12) )
  {
    goto LABEL_34;
  }
  *(_QWORD *)v59 = v13;
  v18 = *(_QWORD **)(v16 + 96);
  v19 = v13;
  while ( (_QWORD *)(v16 + 96) != v18 )
  {
    v20 = (_PEB_LDR_DATA *)(v18 - 2);
    v42 = v18[2] + v18[3];
    v63 = v18 - 2;
    if ( v42 == v13 )
    {
      goto LABEL_23;
    }
    v18 = (_QWORD *)*v18;
  }
  v20 = v4;
  v63 = (__int64 *)v4;
LABEL_23:
  if ( a4 && !v20 )
  {
LABEL_34:
    v24 = (v13 + 4159) & 0xFFFFFFFFFFFFF000uLL;
    *(_QWORD *)v59 = v24;
    if ( v24 == v13 + 80 )
    {
      v24 += 4096LL;
      *(_QWORD *)v59 = v24;
    }
    v25 = 16 * v7;
    if ( !v10 )
    {
      v25 -= 32LL;
    }
    v26 = (v13 + v25) & 0xFFFFFFFFFFFFF000uLL;
    if ( v26 < v24 )
    {
      if ( RtlpHeapErrorHandlerThreshold < 1 || !v10 )
      {
        goto LABEL_33;
      }
      if ( NtCurrentPeb()->Ldr == v4 )
      {
LABEL_151:
        DbgPrint("HEAP: ");
        goto LABEL_152;
      }
LABEL_150:
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
LABEL_152:
      DbgPrint("(!TrailingUCR)");
      RtlpHeapHandleError(1);
      goto LABEL_32;
    }
    v27 = v26 - v24;
    v28 = (_BYTE *)(&SharedUserData + 896);
    v66 = v27;
    if ( v68 != (_BYTE)v4 || *(_BYTE *)(v17 + 15) == 3 )
    {
      if ( !v27 )
      {
LABEL_45:
        if ( !v10 )
        {
          v43 = (_BYTE *)(*(_QWORD *)v59 + v66);
          v44 = 16 * v7;
          *(_WORD *)(*(_QWORD *)v59 + v66 + 12) = *(_WORD *)(v9 + 140);
          if ( v44 + v13 == v66 + *(_QWORD *)v59 )
          {
            if ( *(_DWORD *)(v9 + 124) != (_DWORD)v4 )
            {
              v43[11] = v43[8] ^ v43[9] ^ v43[10];
              *((_DWORD *)v43 + 2) ^= *(_DWORD *)(v9 + 136);
            }
          }
          else
          {
            v43[15] = (_BYTE)v4;
            v43[10] = (_BYTE)v4;
            v45 = (v13 + v44 - v66 - *(_QWORD *)v59) >> 4;
            v46 = RtlpHeapErrorHandlerThreshold < 1;
            *((_WORD *)v43 + 4) = v45;
            if ( !v46 && (unsigned __int16)v45 <= 1u )
            {
              if ( NtCurrentPeb()->Ldr == v4 )
              {
                DbgPrint("HEAP: ");
              }
              else
              {
                DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
              }
              DbgPrint("(LONG)FreeEntry->Size > 1");
              RtlpHeapHandleError(1);
              v4 = 0LL;
            }
            v43[11] = (_BYTE)v4;
            v47 = *(_QWORD *)(v16 + 40);
            if ( v47 == v16 )
            {
              LOBYTE(v48) = (_BYTE)v4;
            }
            else
            {
              v48 = ((unsigned __int64)&v43[-v16] >> 16) + 1;
              if ( v48 >= 0xFE )
              {
                RtlpLogHeapFailure(3, v47, (unsigned __int64)v43, v16, (__int64)v4, (__int64)v4);
              }
            }
            v49 = *((unsigned __int16 *)v43 + 4);
            v43[14] = v48;
            RtlpInsertFreeBlock(v9, (unsigned __int64)v43, v49);
          }
        }
        RtlpCreateUCREntry(v9, v16, *(_QWORD *)v59 - 48LL, v66, v13, (__int64 *)&v64);
        RtlpInsertFreeBlock(v9, v13, v64);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v31 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v31 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v31 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v28 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
          }
          RtlpLogHeapContractEvent(v9, *(__int64 *)v59, v66, 16LL * *(_QWORD *)(v9 + 192), 0, 0LL, (HANDLE)*v28);
        }
        v32 = (_BYTE *)(&SharedUserData + 906);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v33 = (char *)NtCurrentPeb()->SharedData + 560;
        }
        else
        {
          v33 = (_BYTE *)(&SharedUserData + 906);
        }
        if ( *v33 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v32 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
          }
          RtlpLogHeapContractEvent(v9, *(__int64 *)v59, v66, 16LL * *(_QWORD *)(v9 + 192), 0, 0LL, (HANDLE)*v32);
        }
        return;
      }
    }
    else if ( !v27 || v27 < *(_QWORD *)(v9 + 176) )
    {
      goto LABEL_33;
    }
    ++*(_DWORD *)(v9 + 620);
    if ( RtlpSecMemFreeVirtualMemory(v27, (PVOID *)v59, &v66, 0x4000u) < 0 )
    {
      ++*(_DWORD *)(v9 + 636);
      goto LABEL_30;
    }
    CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
    v4 = 0LL;
    if ( CurrentServiceSessionId )
    {
      v7 = v67;
      v30 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v30 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v30 )
    {
      if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapDecommit(v9, *(__int64 *)v59, v66, 6);
        v4 = 0LL;
      }
      v7 = v67;
    }
    goto LABEL_45;
  }
  v21 = RtlpHeapErrorHandlerThreshold;
  if ( RtlpHeapErrorHandlerThreshold >= 1 && !v20 )
  {
    if ( NtCurrentPeb()->Ldr == v4 )
    {
      DbgPrint("HEAP: ");
    }
    else
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    DbgPrint("(UCRBlock != NULL)");
    RtlpHeapHandleError(1);
    v19 = *(_QWORD *)v59;
    v4 = 0LL;
    v21 = RtlpHeapErrorHandlerThreshold;
    v7 = v67;
  }
  v22 = 16 * v7;
  if ( !v10 )
  {
    v22 -= 32LL;
  }
  v23 = ((v13 + v22) & 0xFFFFFFFFFFFFF000uLL) - v19;
  v66 = v23;
  if ( !v23 )
  {
    if ( v21 < 1 || !v10 )
    {
      goto LABEL_33;
    }
    if ( NtCurrentPeb()->Ldr == v4 )
    {
      goto LABEL_151;
    }
    goto LABEL_150;
  }
  if ( RtlpSecMemFreeVirtualMemory(v23, (PVOID *)v59, &v66, 0x4000u) < 0 )
  {
    ++*(_DWORD *)(v9 + 636);
LABEL_30:
    if ( !v10 )
    {
LABEL_33:
      a3 = v7;
      a2 = v13;
      goto LABEL_9;
    }
    RtlpCreateUCREntry(v9, v16, v61 - 48, v60, v13, (__int64 *)&v67);
LABEL_32:
    v7 = v67;
    goto LABEL_33;
  }
  v34 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v7 = v67;
    v35 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v35 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v35 )
  {
    if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapDecommit(v9, *(__int64 *)v59, v66, 5);
    }
    v7 = v67;
  }
  ++*(_DWORD *)(v9 + 620);
  v36 = v63;
  if ( (unsigned __int64)v63[5] >= 0xFF000 )
  {
    *(_QWORD *)(v9 + 584) -= v63[5];
  }
  RtlpRemoveUCRBlock(v9, v36);
  v36[5] += v66;
  RtlpInsertUCRBlock(v9, (__int64 **)v36);
  *(_DWORD *)(v16 + 80) += v66 >> 12;
  *(_QWORD *)(v9 + 576) -= v66;
  v37 = v36[5];
  if ( v37 >= 0xFF000 )
  {
    *(_QWORD *)(v9 + 584) += v37;
  }
  if ( !v10 )
  {
    v53 = (_BYTE *)(*(_QWORD *)v59 + v66);
    v54 = 16 * v7;
    *(_WORD *)(*(_QWORD *)v59 + v66 + 12) = *(_WORD *)(v9 + 140);
    if ( v54 + v13 == v66 + *(_QWORD *)v59 )
    {
      if ( *(_DWORD *)(v9 + 124) )
      {
        v53[11] = v53[8] ^ v53[9] ^ v53[10];
        *((_DWORD *)v53 + 2) ^= *(_DWORD *)(v9 + 136);
      }
    }
    else
    {
      v53[15] = 0;
      v53[10] = 0;
      v55 = (v54 - v66) >> 4;
      v46 = RtlpHeapErrorHandlerThreshold < 1;
      *((_WORD *)v53 + 4) = v55;
      if ( !v46 && (unsigned __int16)v55 <= 1u )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        DbgPrint("((LONG)FreeEntry->Size > 1)");
        RtlpHeapHandleError(1);
      }
      v53[11] = 0;
      v56 = *(_QWORD *)(v16 + 40);
      if ( v56 == v16 )
      {
        LOBYTE(v57) = 0;
      }
      else
      {
        v57 = ((unsigned __int64)&v53[-v16] >> 16) + 1;
        if ( v57 >= 0xFE )
        {
          RtlpLogHeapFailure(3, v56, (unsigned __int64)v53, v16, 0LL, 0LL);
        }
      }
      v58 = *((unsigned __int16 *)v53 + 4);
      v53[14] = v57;
      RtlpInsertFreeBlock(v9, (unsigned __int64)v53, v58);
    }
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v38 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v38 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v38 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v34 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    v39 = v60;
    RtlpLogHeapContractEvent(v9, *(__int64 *)v59, v66, 16LL * *(_QWORD *)(v9 + 192), v10, v60, (HANDLE)*v34);
  }
  else
  {
    v39 = v60;
  }
  v40 = (_BYTE *)(&SharedUserData + 906);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v41 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v41 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( *v41 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v40 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
    }
    RtlpLogHeapContractEvent(v9, *(__int64 *)v59, v66, 16LL * *(_QWORD *)(v9 + 192), v10, v39, (HANDLE)*v40);
  }
}
