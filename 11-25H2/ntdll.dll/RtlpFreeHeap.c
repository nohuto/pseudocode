/*
 * XREFs of RtlpFreeHeap
 * Callers:
 *     RtlFreeHeap
 *     RtlpFreeNTHeapInternal
 * Callees:
 *     RtlDebugFreeHeap
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlLogStackBackTraceEx
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpDeCommitFreeBlock
 *     RtlpFindEntry
 *     RtlpHeapAddListEntry
 *     RtlpHeapLogRangeRelease
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpUpdateHeapRates
 *     RtlpUpdateHeapWatermarks
 *     RtlpUpdateTagEntry
 *     RtlTryEnterCriticalSection
 */

__int64 __fastcall RtlpFreeHeap(char *Src, int a2, char *a3, char *a4)
{
  __int64 v5; // rbx
  int v7; // edi
  int v8; // r15d
  unsigned __int8 *v9; // r14
  _BYTE *v10; // rcx
  _BYTE *v11; // r9
  char v12; // al
  unsigned __int16 *v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r14
  _QWORD **v17; // rdi
  _QWORD *Entry; // r8
  int v19; // eax
  _QWORD *v20; // rdi
  __int64 *v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  _DWORD *v28; // rdi
  char v29; // al
  __int64 v30; // r14
  unsigned __int64 v31; // rbx
  __int64 v32; // rax
  __int64 *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rdi
  _BYTE *v37; // rcx
  _BYTE *v38; // rcx
  unsigned __int8 *v39; // rdi
  _BYTE *v40; // rcx
  unsigned __int16 v41; // dx
  _DWORD *v42; // r8
  unsigned __int64 v43; // rdx
  _QWORD **v44; // rdi
  _QWORD *v45; // r8
  __int64 *v46; // rax
  unsigned __int64 v47; // r8
  int v48; // eax
  __int64 **v49; // rcx
  struct _TEB *v50; // rdi
  char v52; // [rsp+40h] [rbp-88h]
  char v53; // [rsp+41h] [rbp-87h]
  __int16 updated; // [rsp+44h] [rbp-84h]
  unsigned int v55; // [rsp+50h] [rbp-78h]
  ULONG_PTR v56; // [rsp+58h] [rbp-70h] BYREF
  int v57[2]; // [rsp+60h] [rbp-68h]
  signed __int64 v58; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v59; // [rsp+70h] [rbp-58h]
  __int64 v60; // [rsp+78h] [rbp-50h]
  __int64 v61; // [rsp+80h] [rbp-48h]
  int v62; // [rsp+88h] [rbp-40h]
  int v63; // [rsp+98h] [rbp-30h]
  _BYTE *v64; // [rsp+E0h] [rbp+18h]

  v64 = a3;
  v5 = (__int64)a3;
  v53 = 1;
  v56 = 0LL;
  v52 = 0;
  v55 = 1;
  v58 = 0LL;
  updated = 0;
  if ( Src == a3 )
  {
    RtlpLogHeapFailure(9, (__int64)Src, (unsigned __int64)a3, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v7 = *((_DWORD *)Src + 29) | a2;
  if ( (v7 & 0x7D010F60) != 0 )
  {
    v53 = 0;
    v8 = 4;
    if ( (v7 & 0x61000000) != 0 && (v7 & 0x10000000) == 0 )
    {
      return RtlDebugFreeHeap((PRTL_CRITICAL_SECTION *)Src, v7, a4);
    }
  }
  else
  {
    v8 = 3;
  }
  v9 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 550;
    v5 = (__int64)v64;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v10 )
  {
    v5 = (__int64)v64;
    if ( (NtCurrentPeb()->TracingFlags & 1) != 0
      && ((v64[10] ^ (unsigned __int8)(Src[138] & (*((_DWORD *)Src + 31) >> 17))) & 8) == 0 )
    {
      RtlpLogHeapFreeEvent((__int64)Src, (__int64)a4, v8);
    }
  }
  if ( (v7 & 1) != 0 )
  {
    if ( *((_DWORD *)Src + 31) )
    {
      *(_DWORD *)(v5 + 8) ^= *((_DWORD *)Src + 34);
      if ( *(_BYTE *)(v5 + 11) != (*(_BYTE *)(v5 + 8) ^ (unsigned __int8)(*(_BYTE *)(v5 + 9) ^ *(_BYTE *)(v5 + 10))) )
      {
        RtlpAnalyzeHeapFailure((__int64)Src, v5);
      }
    }
    goto LABEL_11;
  }
  if ( RtlTryEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44)) )
  {
    ++*((_DWORD *)Src + 156);
    goto LABEL_121;
  }
  if ( !byte_1801D7928 )
  {
    RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
    RtlpUpdateHeapRates((__int64)Src, 1);
LABEL_121:
    v52 = 1;
    if ( *((_DWORD *)Src + 31) )
    {
      *(_DWORD *)(v5 + 8) ^= *((_DWORD *)Src + 34);
      if ( *(_BYTE *)(v5 + 11) != (*(_BYTE *)(v5 + 8) ^ (unsigned __int8)(*(_BYTE *)(v5 + 9) ^ *(_BYTE *)(v5 + 10))) )
      {
        RtlpAnalyzeHeapFailure((__int64)Src, v5);
      }
    }
    v49 = (__int64 **)*((_QWORD *)Src + 39);
    do
    {
      if ( *(unsigned __int16 *)(v5 + 8) < (unsigned __int64)*((unsigned int *)v49 + 2) )
      {
        break;
      }
      v49 = (__int64 **)*v49;
    }
    while ( v49 );
LABEL_11:
    v11 = (_BYTE *)(v5 + 10);
    v12 = *(_BYTE *)(v5 + 10);
    if ( (v12 & 8) != 0 )
    {
      *v11 = v12 & 0xF7;
    }
    if ( *(_BYTE *)(v5 + 15) == 4 )
    {
      v31 = v5 - 48;
      *(_QWORD *)v57 = *(_QWORD *)(v31 + 32);
      v58 = v31 & 0xFFFFFFFFFFFF0000uLL;
      *((_QWORD *)Src + 75) -= *(_QWORD *)v57;
      *((_QWORD *)Src + 74) -= *(_QWORD *)(v31 + 40);
      v32 = *(_QWORD *)v31;
      v33 = *(__int64 **)(v31 + 8);
      v34 = *v33;
      v35 = *(_QWORD *)(*(_QWORD *)v31 + 8LL);
      if ( *v33 == v35 && v34 == v31 )
      {
        *v33 = v32;
        *(_QWORD *)(v32 + 8) = v33;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, v31, v35, v34, 0LL);
      }
      if ( !v53 && (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
      {
        RtlpUpdateTagEntry((__int64)Src, *(_WORD *)(v31 + 18), *(_QWORD *)(v31 + 32) >> 4, 0LL, 3);
      }
      if ( v52 )
      {
        RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
        v52 = 0;
      }
      v36 = *(_QWORD *)(v31 + 40);
      v61 = v36;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v37 = (char *)NtCurrentPeb()->SharedData + 558;
        v36 = v61;
      }
      else
      {
        v37 = (_BYTE *)(&SharedUserData + 904);
      }
      if ( *v37 )
      {
        RtlpHeapLogRangeRelease((__int64)Src, v58, v36);
      }
      v56 = 0LL;
      RtlpSecMemFreeVirtualMemory((__int64)v37, (PVOID *)&v58, &v56, 0x8000u);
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
          v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
        }
        RtlpLogHeapContractEvent((__int64)Src, v31, *(__int64 *)v57, 16LL * *((_QWORD *)Src + 24), 0, 0LL, (HANDLE)*v9);
      }
      v39 = (_BYTE *)(&SharedUserData + 906);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v40 = (char *)NtCurrentPeb()->SharedData + 560;
      }
      else
      {
        v40 = (_BYTE *)(&SharedUserData + 906);
      }
      if ( *v40 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v39 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
        }
        RtlpLogHeapContractEvent((__int64)Src, v31, *(__int64 *)v57, 16LL * *((_QWORD *)Src + 24), 0, 0LL, (HANDLE)*v39);
      }
      goto LABEL_139;
    }
    v13 = (unsigned __int16 *)(v5 + 8);
    v14 = *(unsigned __int16 *)(v5 + 8);
    if ( (unsigned __int16)v14 < *((_WORD *)Src + 216) )
    {
      if ( ((unsigned __int8)(1 << (*(_WORD *)(v5 + 8) & 7)) & (unsigned __int8)Src[(v14 >> 3) + 434]) == 0 )
      {
        v25 = *v13;
        v26 = *((_QWORD *)Src + 53);
        v27 = *(_WORD *)(v26 + 2 * v25);
        if ( v27 > 1u )
        {
          *(_WORD *)(v26 + 2 * v25) = v27 - 1;
        }
      }
      v5 = (__int64)v64;
    }
    if ( !v53 )
    {
      v5 = (__int64)v64;
      if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
      {
        if ( (*v11 & 2) != 0 )
        {
          v41 = *(_WORD *)&v64[16 * *v13 - 14];
        }
        else
        {
          v41 = (unsigned __int8)v64[11];
        }
        updated = RtlpUpdateTagEntry((__int64)Src, v41, *v13, 0LL, 2);
      }
    }
    v15 = *v13;
    v56 = v15;
    if ( Src[112] >= 0 )
    {
      v5 = RtlpCoalesceFreeBlocks((__int64)Src, v5, &v56, 0);
      v64 = (_BYTE *)v5;
      v15 = v56;
    }
    if ( v15 >= *((_QWORD *)Src + 22) && v15 + *((_QWORD *)Src + 24) >= *((_QWORD *)Src + 23)
      || v15 + *((_QWORD *)Src + 24) > *((_QWORD *)Src + 23)
      && v15 >= 0x100
      && *((_WORD *)Src + 70) == *(_WORD *)(v5 + 12) )
    {
      RtlpDeCommitFreeBlock((__int64)Src, v5, v15, 0);
      goto LABEL_139;
    }
    if ( v15 > 0xFF00 )
    {
      RtlpInsertFreeBlock((__int64)Src, v5, v15);
      v28 = Src + 124;
LABEL_48:
      if ( updated )
      {
        if ( *v28 )
        {
          *(_DWORD *)(v5 + 8) ^= *((_DWORD *)Src + 34);
          if ( *(_BYTE *)(v5 + 11) != (*(_BYTE *)(v5 + 8) ^ (unsigned __int8)(*(_BYTE *)(v5 + 9) ^ *(_BYTE *)(v5 + 10))) )
          {
            RtlpAnalyzeHeapFailure((__int64)Src, v5);
          }
        }
        v29 = *(_BYTE *)(v5 + 10) | 2;
        *(_BYTE *)(v5 + 10) = v29;
        v30 = 2LL * *(unsigned __int16 *)(v5 + 8);
        if ( *v28 )
        {
          *(_BYTE *)(v5 + 11) = *(_BYTE *)(v5 + 8) ^ *(_BYTE *)(v5 + 9) ^ v29;
          *(_DWORD *)(v5 + 8) ^= *((_DWORD *)Src + 34);
        }
        *(_WORD *)(v5 + 8 * v30 - 4) = updated;
        *(_WORD *)(v5 + 8 * v30 - 2) = 0;
        if ( (*((_DWORD *)Src + 28) & 0x8000000) != 0 )
        {
          *(_WORD *)(v5 + 8 * v30 - 2) = RtlLogStackBackTraceEx(1);
        }
      }
      goto LABEL_139;
    }
    v16 = (unsigned __int16)v15;
    if ( v53 )
    {
      *(_BYTE *)(v5 + 10) = 0;
      *(_BYTE *)(v5 + 15) = 0;
      v17 = (_QWORD **)(Src + 336);
      if ( *((_QWORD *)Src + 39) )
      {
        Entry = RtlpFindEntry((__int64)Src, (unsigned __int16)v15);
      }
      else
      {
        Entry = *v17;
      }
      while ( v17 != Entry )
      {
        if ( *((_DWORD *)Src + 31) )
        {
          v19 = *((_DWORD *)Entry - 2);
          v62 = v19;
          if ( (v19 & *((_DWORD *)Src + 31)) != 0 )
          {
            v19 ^= *((_DWORD *)Src + 34);
            v62 = v19;
          }
          v5 = (__int64)v64;
        }
        else
        {
          LOWORD(v19) = *((_WORD *)Entry - 4);
        }
        if ( v16 <= (unsigned __int16)v19 )
        {
          break;
        }
        Entry = (_QWORD *)*Entry;
      }
      v20 = (_QWORD *)(v5 + 16);
      v21 = (__int64 *)Entry[1];
      if ( (_QWORD *)*v21 == Entry )
      {
        *v20 = Entry;
        *(_QWORD *)(v5 + 24) = v21;
        *v21 = (__int64)v20;
        Entry[1] = v20;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v21, 0LL);
      }
      *((_QWORD *)Src + 24) += *(unsigned __int16 *)(v5 + 8);
      v22 = *((_QWORD *)Src + 39);
      if ( !v22 )
      {
        goto LABEL_46;
      }
      v23 = *(unsigned __int16 *)(v5 + 8);
      while ( 1 )
      {
        v24 = *(unsigned int *)(v22 + 8);
        if ( v23 < v24 )
        {
          break;
        }
        if ( !*(_QWORD *)v22 )
        {
          LODWORD(v23) = v24 - 1;
          break;
        }
        v22 = *(_QWORD *)v22;
      }
LABEL_45:
      RtlpHeapAddListEntry((__int64)Src, v22, 1, (__int64)v20, v23, *(unsigned __int16 *)(v5 + 8));
LABEL_46:
      v28 = Src + 124;
      if ( *((_DWORD *)Src + 31) )
      {
        *(_BYTE *)(v5 + 11) = *(_BYTE *)(v5 + 8) ^ *(_BYTE *)(v5 + 9) ^ *(_BYTE *)(v5 + 10);
        *(_DWORD *)(v5 + 8) ^= *((_DWORD *)Src + 34);
      }
      goto LABEL_48;
    }
    *(_BYTE *)(v5 + 10) &= 0xF0u;
    *(_BYTE *)(v5 + 15) = 0;
    if ( (Src[112] & 0x40) == 0 )
    {
LABEL_98:
      v44 = (_QWORD **)(Src + 336);
      if ( *((_QWORD *)Src + 39) )
      {
        v45 = RtlpFindEntry((__int64)Src, v16);
      }
      else
      {
        v45 = *v44;
      }
      while ( v44 != v45 )
      {
        if ( *((_DWORD *)Src + 31) )
        {
          v48 = *((_DWORD *)v45 - 2);
          v63 = v48;
          if ( (v48 & *((_DWORD *)Src + 31)) != 0 )
          {
            v48 ^= *((_DWORD *)Src + 34);
            v63 = v48;
          }
          v5 = (__int64)v64;
        }
        else
        {
          LOWORD(v48) = *((_WORD *)v45 - 4);
        }
        if ( v16 <= (unsigned __int16)v48 )
        {
          break;
        }
        v45 = (_QWORD *)*v45;
      }
      v20 = (_QWORD *)(v5 + 16);
      v46 = (__int64 *)v45[1];
      if ( (_QWORD *)*v46 == v45 )
      {
        *v20 = v45;
        *(_QWORD *)(v5 + 24) = v46;
        *v46 = (__int64)v20;
        v45[1] = v20;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v45, 0LL, *v46, 0LL);
      }
      *((_QWORD *)Src + 24) += *(unsigned __int16 *)(v5 + 8);
      v22 = *((_QWORD *)Src + 39);
      if ( !v22 )
      {
        goto LABEL_46;
      }
      *(_QWORD *)v57 = 0LL;
      v23 = *(unsigned __int16 *)(v5 + 8);
      while ( 1 )
      {
        v47 = *(unsigned int *)(v22 + 8);
        if ( v23 < v47 )
        {
          break;
        }
        if ( !*(_QWORD *)v22 )
        {
          v23 = (unsigned int)(v47 - 1);
          break;
        }
        v22 = *(_QWORD *)v22;
      }
      *(_QWORD *)v57 = v23;
      goto LABEL_45;
    }
    v42 = (_DWORD *)(v5 + 32);
    v60 = v5 + 32;
    v43 = (16 * v16 - 32) >> 2;
    v59 = v43;
    if ( v43 )
    {
      if ( ((unsigned __int8)v42 & 4) == 0 )
      {
        goto LABEL_95;
      }
      *v42 = -17891602;
      v59 = --v43;
      if ( v43 )
      {
        v42 = (_DWORD *)(v5 + 36);
        v60 = v5 + 36;
LABEL_95:
        memset64(v42, 0xFEEEFEEEFEEEFEEEuLL, v43 >> 1);
        if ( (v43 & 1) != 0 )
        {
          v42[v43 - 1] = -17891602;
        }
      }
    }
    *(_BYTE *)(v5 + 10) |= 4u;
    goto LABEL_98;
  }
  v50 = NtCurrentTeb();
  v50->LastStatusValue = -1073741420;
  v50->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_POSSIBLE_DEADLOCK);
  v55 = 0;
LABEL_139:
  if ( v52 )
  {
    RtlpUpdateHeapWatermarks((__int64)Src);
    RtlLeaveCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
  }
  return v55;
}
