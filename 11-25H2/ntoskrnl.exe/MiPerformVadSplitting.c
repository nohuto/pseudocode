/*
 * XREFs of MiPerformVadSplitting
 * Callers:
 *     MiDeletePartialVad
 * Callees:
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiAdvanceVadView
 *     MiComputePageCommitment
 *     MiCountSharedPages
 *     MiInsertVad
 *     MiLockNestedVad
 *     MiLockVadTree
 *     MiLockWorkingSetExclusive
 *     MiPostInsertVad
 *     MiUnlockNestedVad
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetExclusive
 *     PsReturnProcessPagedPoolQuota
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

unsigned __int64 __fastcall MiPerformVadSplitting(__int64 a1)
{
  int v1; // r8d
  __int64 v2; // rdi
  ULONG_PTR v3; // rsi
  ULONG_PTR v4; // r14
  __int64 v5; // r12
  unsigned __int64 v6; // r15
  __int64 v7; // rbp
  __int64 v8; // rbx
  int v9; // eax
  unsigned __int8 v10; // r15
  __int64 v11; // r13
  ULONG_PTR v12; // rbx
  __int64 v13; // rbp
  unsigned __int64 result; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  char v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rbp
  __int64 v22; // r15
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  ULONG_PTR v26; // rax
  ULONG_PTR BugCheckParameter1; // [rsp+40h] [rbp-78h]
  unsigned __int64 v28; // [rsp+48h] [rbp-70h]
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-60h]
  unsigned __int64 v31; // [rsp+60h] [rbp-58h]
  unsigned __int64 v32; // [rsp+68h] [rbp-50h]
  char v33; // [rsp+C0h] [rbp+8h]
  int v34; // [rsp+C8h] [rbp+10h]
  __int64 v35; // [rsp+D0h] [rbp+18h]
  _MMSUPPORT_FULL *v36; // [rsp+D8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 8);
  CurrentThread = KeGetCurrentThread();
  BugCheckParameter1 = (ULONG_PTR)CurrentThread->ApcState.Process;
  v36 = (_MMSUPPORT_FULL *)(BugCheckParameter1 + 1024);
  BugCheckParameter3 = 0LL;
  v28 = 0LL;
  v32 = *(_QWORD *)(a1 + 24);
  v31 = *(_QWORD *)(a1 + 32);
  v34 = v1;
  v3 = *(_QWORD *)a1;
  if ( v1 == 1 )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = *(_QWORD *)a1;
    if ( v1 == 2 )
    {
      v3 = 0LL;
    }
    else
    {
      v3 = *(_QWORD *)v3;
    }
  }
  v5 = 0LL;
  if ( (*(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)) == 0x7FFFFFFFDLL )
  {
    v6 = 0LL;
    v7 = 0x7FFFFFFFDLL;
  }
  else
  {
    v6 = *(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32);
    v7 = 0LL;
  }
  v8 = v7;
  if ( v1 == 3 )
  {
    v25 = v4;
    if ( (*(unsigned int *)(v4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 33) << 32))
       - (*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32))
       + 1 > (*(unsigned int *)(v3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 33) << 32))
           - (*(unsigned int *)(v3 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 32) << 32))
           + 1 )
    {
      v25 = v3;
    }
    v35 = v25;
    MiLockNestedVad(v25);
  }
  else
  {
    v35 = 0LL;
  }
  LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, BugCheckParameter1);
  v9 = *(_DWORD *)(v2 + 48) & 0x200000;
  if ( v6 )
  {
    if ( v9 )
    {
      v33 = MiLockWorkingSetExclusive(v36);
      v17 = MiComputePageCommitment(v32, v31, v2, v33, 4, 0LL, 0LL);
      v18 = v33;
      v5 = v17;
    }
    else
    {
      v23 = MiCountSharedPages(
              v2,
              ((v32 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
              ((v31 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v18 = 17;
      v33 = 17;
      v5 = ((__int64)(((v31 >> 9) & 0x7FFFFFFFF8LL) - ((v32 >> 9) & 0x7FFFFFFFF8LL)) >> 3) - v23 + 1;
    }
    if ( v34 == 1 )
    {
      v7 = v6 - v5;
    }
    else
    {
      if ( v34 != 2 )
      {
        v11 = v35;
        v19 = (unsigned __int64)*(unsigned __int8 *)(v35 + 32) << 32;
        if ( (*(_DWORD *)(v2 + 48) & 0x200000) != 0 )
        {
          v7 = MiComputePageCommitment(
                 (*(unsigned int *)(v35 + 24) | v19) << 12,
                 ((*(unsigned int *)(v35 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v35 + 33) << 32)) << 12) | 0xFFF,
                 v35,
                 v18,
                 4,
                 0LL,
                 0LL);
        }
        else
        {
          v20 = 8 * ((*(unsigned int *)(v35 + 24) | v19) & 0xFFFFFFFFFLL) - 0x98000000000LL;
          v21 = 8
              * ((*(unsigned int *)(v35 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v35 + 33) << 32)) & 0xFFFFFFFFFLL)
              - 0x98000000000LL;
          v7 = ((__int64)(v21 - v20) >> 3) - MiCountSharedPages(v35, v20, v21) + 1;
        }
        v22 = v6 - v5 - v7;
        if ( v35 == v4 )
        {
          v8 = v7;
          v7 = v22;
        }
        else
        {
          v8 = v22;
        }
        goto LABEL_52;
      }
      v8 = v6 - v5;
    }
    v11 = v35;
LABEL_52:
    v10 = v33;
    goto LABEL_11;
  }
  if ( v9 )
  {
    v10 = MiLockWorkingSetExclusive(v36);
  }
  else
  {
    v10 = 17;
  }
  v11 = v35;
LABEL_11:
  if ( v10 == 17 )
  {
    v10 = MiLockWorkingSetExclusive(v36);
  }
  MiLockVadTree(3);
  if ( v4 )
  {
    if ( (*(unsigned int *)(v4 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 34) << 32)) == 0x7FFFFFFFDLL )
    {
      *(_DWORD *)(v4 + 52) = -3;
      *(_BYTE *)(v4 + 34) = 7;
    }
    else
    {
      *(_DWORD *)(v4 + 52) = v8;
      *(_BYTE *)(v4 + 34) = BYTE4(v8);
    }
    v12 = BugCheckParameter1;
    v28 = 8
        * ((*(unsigned int *)(v4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 33) << 32))
         - (*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32)))
        + 8;
    v24 = (*(unsigned int *)(v4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 33) << 32)) + 1;
    *(_DWORD *)(v2 + 24) = *(_DWORD *)(v4 + 28) + 1;
    *(_BYTE *)(v2 + 32) = BYTE4(v24);
    MiInsertVad(v4, BugCheckParameter1, 3);
  }
  else
  {
    v12 = BugCheckParameter1;
  }
  if ( v3 )
  {
    if ( (*(unsigned int *)(v3 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 34) << 32)) == 0x7FFFFFFFDLL )
    {
      *(_DWORD *)(v3 + 52) = -3;
      *(_BYTE *)(v3 + 34) = 7;
    }
    else
    {
      *(_DWORD *)(v3 + 52) = v7;
      *(_BYTE *)(v3 + 34) = BYTE4(v7);
    }
    v15 = *(unsigned int *)(v3 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 32) << 32);
    v16 = (*(unsigned int *)(v3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 33) << 32)) - v15;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(v3 + 24) - 1;
    v13 = v28 + 8 * v16 + 8;
    *(_BYTE *)(v2 + 33) = (v15 - 1) >> 32;
    MiInsertVad(v3, v12, 3);
  }
  else
  {
    v13 = v28;
  }
  if ( (*(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)) == 0x7FFFFFFFDLL )
  {
    *(_DWORD *)(v2 + 52) = -3;
    *(_BYTE *)(v2 + 34) = 7;
  }
  else
  {
    if ( (*(_DWORD *)(v2 + 48) & 0x200000) == 0
      && (*(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)) < 0x7FFFFFFFDLL )
    {
      v26 = 0LL;
      if ( v13 )
      {
        v26 = v13;
      }
      BugCheckParameter3 = v26;
    }
    *(_DWORD *)(v2 + 52) = v5;
    *(_BYTE *)(v2 + 34) = BYTE4(v5);
  }
  MiAdvanceVadView(v2, 0LL);
  MiUnlockVadTree(3, 0x11u);
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)(v12 + 1024), v10);
  if ( v4 )
  {
    MiPostInsertVad(v4, v12, 0LL);
  }
  if ( v3 )
  {
    MiPostInsertVad(v3, v12, 0LL);
  }
  UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v12);
  if ( v11 )
  {
    MiUnlockNestedVad(v11);
  }
  result = BugCheckParameter3;
  if ( BugCheckParameter3 )
  {
    return PsReturnProcessPagedPoolQuota(v12, BugCheckParameter3);
  }
  return result;
}
