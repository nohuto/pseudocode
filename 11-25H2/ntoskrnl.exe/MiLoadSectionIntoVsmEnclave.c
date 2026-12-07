/*
 * XREFs of MiLoadSectionIntoVsmEnclave
 * Callers:
 *     NtLoadEnclaveData
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiCommitExistingVad
 *     MiCountCommittedPages
 *     MiDecommitRegion
 *     MiLockVad
 *     MiMapImageForEnclaveUse
 *     MiPrefetchControlArea
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVad
 *     MiUnmapImageForEnclaveUse
 *     MiVadDeleted
 *     VslLoadEnclaveModule
 */

__int64 __fastcall MiLoadSectionIntoVsmEnclave(
        __int64 a1,
        ULONG_PTR a2,
        char a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        struct _MDL *a7,
        _QWORD *a8)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 v12; // rax
  _DWORD *Pool; // rbx
  int v14; // edi
  __int64 v16; // r12
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // r13
  __int64 v19; // r14
  ULONG_PTR v20; // rax
  int v21; // eax
  _QWORD *v22; // rcx
  _WORD v23[2]; // [rsp+60h] [rbp-20h] BYREF
  int v24; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  ULONG_PTR v26; // [rsp+70h] [rbp-10h] BYREF
  __int64 v27; // [rsp+78h] [rbp-8h]
  char v29; // [rsp+C8h] [rbp+48h] BYREF

  v23[0] = 0;
  v24 = 0;
  v26 = 0LL;
  *a8 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v12 = *(_QWORD *)(a2 + 72);
  v29 = 0;
  v27 = v12;
  MiUnlockVad((__int64)CurrentThread, a2);
  Pool = 0LL;
  v25 = 0LL;
  if ( a6 < 0x10 )
  {
    v14 = -1073741820;
LABEL_3:
    MiLockVad((__int64)CurrentThread, a2);
    goto LABEL_4;
  }
  Pool = MiAllocatePool(0x100uLL, 0x30uLL, 1296395597);
  if ( !Pool )
  {
    v14 = -1073741670;
    goto LABEL_3;
  }
  v14 = MiMapImageForEnclaveUse((ULONG_PTR)a7->Next, a4, a3, &v25, &v26);
  if ( v14 < 0 )
  {
    goto LABEL_3;
  }
  v16 = v26;
  v17 = a5;
  v18 = (unsigned __int64)*(unsigned int *)(*(_QWORD *)v26 + 8LL) << 12;
  MiLockVad((__int64)CurrentThread, a2);
  if ( (unsigned int)MiVadDeleted(a2) || MiCountCommittedPages(v17, v18 + v17 - 1, a2, a1 + 1024) )
  {
    v14 = -1073741800;
  }
  else
  {
    v19 = v16 + 128;
    v20 = *(_QWORD *)(v16 + 136);
    v26 = v20;
    while ( v19 )
    {
      MiCommitExistingVad(
        a2,
        v17 + (((*(_QWORD *)(v19 + 8) << 9) - (v20 << 9)) & 0xFFFFFFFFFFFFF000uLL),
        (unsigned __int64)*(unsigned int *)(v19 + 44) << 12,
        4u,
        0,
        0LL,
        0,
        0,
        0LL,
        &v24,
        v23);
      v14 = v21;
      if ( v21 < 0 )
      {
        goto LABEL_24;
      }
      v19 = *(_QWORD *)(v19 + 16);
      v20 = v26;
    }
    MiPrefetchControlArea(v16, CLFS_LSN_NULL_EXT, 0LL, 1u, 0, 0xFFFFFFFF);
    v14 = VslLoadEnclaveModule(
            *(_QWORD *)(v27 + 24),
            v17,
            *(_QWORD *)((*(_QWORD *)(v16 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 64),
            v25,
            a7,
            a6,
            &v29,
            Pool + 9,
            Pool + 10);
    if ( v14 < 0 )
    {
LABEL_24:
      MiDecommitRegion(a2, v17, v18 + v17 - 1);
      goto LABEL_4;
    }
    if ( v29 )
    {
      Pool[8] = 2;
      *((_QWORD *)Pool + 2) = v17;
      v22 = *(_QWORD **)(a2 + 88);
      if ( *v22 != a2 + 80 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)Pool = a2 + 80;
      *((_QWORD *)Pool + 1) = v22;
      *v22 = Pool;
      *(_QWORD *)(a2 + 88) = Pool;
      *a8 = Pool;
      Pool = 0LL;
    }
  }
LABEL_4:
  MiUnlockAndDereferenceVad(a2);
  if ( v25 )
  {
    MiUnmapImageForEnclaveUse(v25);
  }
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
  return (unsigned int)v14;
}
