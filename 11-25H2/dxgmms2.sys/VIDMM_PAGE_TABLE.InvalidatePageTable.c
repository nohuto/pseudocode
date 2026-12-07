/*
 * XREFs of ?InvalidatePageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVVIDMM_GLOBAL@@IIPEAE@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_PAGE_TABLE::InvalidatePageTable(
        VIDMM_PAGE_TABLE *this,
        struct VIDMM_GLOBAL *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  unsigned int v5; // r12d
  char v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  unsigned __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned int v21; // [rsp+60h] [rbp+18h]

  v21 = a3;
  v5 = a3 + a4;
  if ( *((_QWORD *)a2 + 5133) && a3 < v5 )
  {
    v13 = 16LL * a3;
    v14 = a4;
    do
    {
      v15 = *((_QWORD *)this + 4);
      v16 = *(_QWORD *)(v13 + v15);
      if ( (v16 & 1) != 0 )
      {
        v17 = *(_QWORD *)(v13 + v15 + 8);
        v18 = (v16 >> 5) & 0x1F;
        if ( *((_QWORD *)a2 + 5133) )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 5126, 0);
          *((_QWORD *)a2 + 5127) = KeGetCurrentThread();
          v19 = *((unsigned int *)a2 + 10268);
          if ( (_DWORD)v19 == dword_140082484 )
          {
            *((_DWORD *)a2 + 10268) = 0;
            v19 = 0LL;
          }
          v20 = *((_QWORD *)a2 + 5133) + 48 * v19;
          *(_QWORD *)v20 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_DWORD *)(v20 + 32) = 1;
          *(_DWORD *)(v20 + 36) = v18;
          *(_QWORD *)(v20 + 8) = v17;
          *(_QWORD *)(v20 + 16) = 1LL;
          *(_QWORD *)(v20 + 24) = 0LL;
          *(_DWORD *)(v20 + 40) = *((_DWORD *)a2 + 10250);
          ++*((_DWORD *)a2 + 10268);
          *((_QWORD *)a2 + 5127) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 5126, 0);
          KeLeaveCriticalRegion();
        }
      }
      v13 += 16LL;
      --v14;
    }
    while ( v14 );
    v8 = 0;
    a3 = v21;
  }
  else
  {
    v8 = 0;
    if ( a3 >= v5 )
    {
      return;
    }
  }
  v9 = 16LL * a3;
  v10 = v5 - a3;
  do
  {
    v11 = *((_QWORD *)this + 4);
    if ( (*(_BYTE *)(v11 + v9) & 1) != 0 )
    {
      --*((_DWORD *)this + 1);
      v8 = 1;
      *(_QWORD *)(v11 + v9) = 0LL;
      *(_QWORD *)(v9 + *((_QWORD *)this + 4) + 8) = 0LL;
      v12 = *((_QWORD *)this + 5);
      if ( v12 )
      {
        *(_QWORD *)(v9 + v12) = 0LL;
        *(_QWORD *)(*((_QWORD *)this + 5) + v9 + 8) = 0LL;
      }
    }
    v9 += 16LL;
    --v10;
  }
  while ( v10 );
  if ( v8 )
  {
    *a5 = 1;
  }
}
