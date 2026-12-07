/*
 * XREFs of MiComputePageCommitment
 * Callers:
 *     MiCommitExistingVad
 *     MiCountCommittedPages
 *     MiPerformVadSplitting
 *     MiProtectPrivateMemory
 *     MiSetProtectionOnSection
 * Callees:
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetNextPageTable
 *     MiIsPrototypePteVadLookup
 *     MiIsPteDecommittedPage
 *     MiLocateCloneAddress
 *     MiUnlockPageTable
 */

__int64 __fastcall MiComputePageCommitment(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7)
{
  char v7; // r10
  int v8; // ebx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r12
  __int64 v11; // rdi
  _QWORD *v12; // r13
  __int64 NextPageTable; // rax
  __int64 v14; // r15
  unsigned __int64 v15; // rsi
  _QWORD *v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdx
  BOOL IsPteDecommittedPage; // eax
  unsigned __int64 v20; // r8
  int v21; // ecx
  unsigned int v22; // ecx
  int v23; // r9d
  __int64 v25; // rax
  __int64 v26; // rdx
  _QWORD *CloneAddress; // rax
  __int64 v28; // r11
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 p_Blink; // [rsp+30h] [rbp-58h]
  unsigned int v33; // [rsp+90h] [rbp+8h] BYREF
  volatile _KAFFINITY_EX *ActiveProcessors; // [rsp+98h] [rbp+10h]
  _KPROCESS *Process; // [rsp+A0h] [rbp+18h]
  char v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v33 = 0;
  v7 = a4;
  v8 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  ActiveProcessors = Process[2].ActiveProcessors;
  v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (*(_DWORD *)(a3 + 48) & 0x2000000) != 0 )
  {
    v8 = 2;
    v11 = ((__int64)(v10 - v9) >> 3) + 1;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = a6;
  if ( a6 )
  {
    *a6 = 0LL;
  }
LABEL_5:
  if ( v9 <= v10 )
  {
    NextPageTable = MiGetNextPageTable(v9, v10, v7, a5, &v33);
    v9 = NextPageTable;
    if ( NextPageTable )
    {
      v14 = 1LL;
      v15 = NextPageTable;
      if ( v33 )
      {
        v29 = v33;
        do
        {
          v15 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v14 <<= 9;
          --v29;
        }
        while ( v29 );
      }
      a6 = (_QWORD *)(((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v16 = a7;
      while ( 1 )
      {
        v17 = MI_READ_PTE_LOCK_FREE(v15);
        if ( v17 )
        {
          break;
        }
LABEL_18:
        v15 += 8LL;
        v9 += 8 * v14;
        if ( (v15 & 0xFFF) == 0 || v9 > v10 )
        {
          v7 = v36;
          if ( (a5 & 4) == 0 )
          {
            MiUnlockPageTable(p_Blink, (unsigned __int64)a6);
            v7 = v36;
          }
          goto LABEL_5;
        }
      }
      IsPteDecommittedPage = MiIsPteDecommittedPage(v17, v18, v17);
      v21 = v8;
      v8 |= 1u;
      v22 = v21 & 0xFFFFFFFE;
      if ( !IsPteDecommittedPage )
      {
        v8 = v22;
      }
      v23 = v8 & 1;
      if ( (v8 & 2) != 0 )
      {
        v25 = v11 - v14;
        if ( (v8 & 1) == 0 )
        {
          v25 = v11;
        }
        v11 = v25;
      }
      else if ( (v8 & 1) == 0 )
      {
        v11 += v14;
      }
      if ( v12 && ActiveProcessors[4].Bitmap[0] && (v8 & 1) == 0 )
      {
        if ( (v20 & 1) != 0 )
        {
          v26 = 48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
          if ( *(__int64 *)(v26 + 40) < 0
            && ((*(_QWORD *)(v26 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(v26 + 8) <= 0) )
          {
            v30 = *(_QWORD *)(v26 + 8) | 0x8000000000000000uLL;
LABEL_34:
            CloneAddress = MiLocateCloneAddress((__int64)Process, v30);
            if ( CloneAddress && *(_QWORD *)(v28 + 1064) > CloneAddress[12] )
            {
              ++*v12;
            }
          }
        }
        else if ( (v20 & 0x400) != 0 && !MiIsPrototypePteVadLookup(v20) && !MI_PROTO_FORMAT_COMBINED(v20) )
        {
          v31 = v20;
          if ( qword_140E2DD00 )
          {
            if ( (v20 & 0x10) != 0 )
            {
              v31 = v20 & 0xFFFFFFFFFFFFFFEFuLL;
            }
            else
            {
              v31 = v20 & ~qword_140E2DD00;
            }
          }
          v30 = v31 >> 16;
          goto LABEL_34;
        }
      }
      if ( v16
        && !v23
        && *(_QWORD *)(*((_QWORD *)qword_140E30108
                       + ((*(_QWORD *)(48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL))
                     + 184LL) != *v16 )
      {
        *v16 = 0LL;
      }
      goto LABEL_18;
    }
  }
  return v11;
}
