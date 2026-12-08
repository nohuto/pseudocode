/*
 * XREFs of VfDeadlockAcquireResource
 * Callers:
 *     ViDeadlockExAcquireFastMutex_Exit
 *     ViDeadlockExAcquireFastMutexUnsafe_Exit
 *     ViDeadlockExAcquireSharedStarveExclusive_Exit
 *     ViDeadlockExEnterCriticalRegionAndAcquireResourceExclusive_Exit
 *     ViDeadlockExTryToAcquireFastMutex_Exit
 *     ViDeadlockKeAcquireInStackQueuedSpinLockRaiseToSynch_Exit
 *     ViDeadlockKeAcquireSpinLockRaiseToDpc_Exit
 *     ViDeadlockKeInitializeMutant_Exit
 *     ViDeadlockKeTryToAcquireSpinLockAtDpcLevel_Exit
 *     ViDeadlockObjectAcquired
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCaptureStackBackTrace
 *     VfReportIssueWithOptions
 *     ViDeadlockAddResource
 *     ViDeadlockAddThread
 *     ViDeadlockAllocate
 *     ViDeadlockAnalyze
 *     ViDeadlockCanProceed
 *     ViDeadlockCheckDuplicatesAmongChildren
 *     ViDeadlockCheckDuplicatesAmongRoots
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockPreprocessOptions
 *     ViDeadlockRemoveThread
 *     ViDeadlockSearchResource
 *     ViDeadlockSearchThread
 *     ViDeadlockSimilarNode
 *     ViDeadlockUpdateChildrenCount
 *     ViIsThreadInsidePagingCodePaths
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall VfDeadlockAcquireResource(LONG *a1, int a2, unsigned __int64 a3, int a4, void *a5)
{
  ULONG_PTR v6; // rdi
  void *v8; // r15
  _QWORD *v9; // r14
  USHORT v10; // ax
  int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // r10d
  void *v14; // rsi
  int v15; // edi
  _QWORD *v16; // rsi
  __int64 v17; // rcx
  ULONG_PTR v18; // r13
  _QWORD *v19; // rax
  unsigned __int16 v20; // ax
  int v21; // edx
  __int64 v22; // r15
  __int64 v23; // r9
  char *v24; // rdi
  int v25; // eax
  int v26; // r11d
  _QWORD *v27; // r9
  _QWORD *v28; // r10
  _QWORD *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rax
  int v33; // eax
  _OWORD *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  _QWORD *v38; // rbx
  unsigned __int8 v39; // [rsp+34h] [rbp-8Dh]
  PVOID v40; // [rsp+38h] [rbp-89h]
  PVOID v41; // [rsp+40h] [rbp-81h]
  PVOID Entry; // [rsp+50h] [rbp-71h] BYREF
  int v44; // [rsp+58h] [rbp-69h]
  PVOID v45; // [rsp+60h] [rbp-61h]
  int v46; // [rsp+68h] [rbp-59h]
  int v47; // [rsp+6Ch] [rbp-55h]
  PVOID v48; // [rsp+70h] [rbp-51h]
  PVOID v49; // [rsp+78h] [rbp-49h] BYREF
  void *v50; // [rsp+80h] [rbp-41h]
  PVOID BackTrace[2]; // [rsp+90h] [rbp-31h] BYREF
  __int128 v52; // [rsp+A0h] [rbp-21h]
  __int128 v53; // [rsp+B0h] [rbp-11h]
  __int128 v54; // [rsp+C0h] [rbp-1h]

  v6 = a2;
  v47 = a2;
  v50 = a5;
  memset_0(BackTrace, 0, 0x40uLL);
  v44 = 0;
  v8 = 0LL;
  v49 = 0LL;
  Entry = 0LL;
  if ( (_DWORD)v6 == 8
    && (!VfWin32kDllBase
     || VfWin32kDllBase > (unsigned __int64)a5
     || VfWin32kDllBase + (unsigned __int64)(unsigned int)VfWin32kSizeOfImage <= (unsigned __int64)a5)
    || !ViDeadlockCanProceed(a1)
    || ViIsThreadInsidePagingCodePaths()
    || *((_DWORD *)ViDeadlockGlobals + 8196)
    || *((int *)ViDeadlockGlobals + 8282) > 1024 )
  {
    return;
  }
  v45 = 0LL;
  v9 = 0LL;
  v46 = ViDeadlockResourceTypeInfo[v6];
  v40 = ViDeadlockAllocate(3);
  v48 = ViDeadlockAllocate(2);
  v41 = ViDeadlockAllocate(1);
  v10 = RtlCaptureStackBackTrace(2u, 8u, BackTrace, 0LL);
  v11 = v10;
  if ( !v10 )
  {
    BackTrace[0] = a5;
    v11 = 1;
LABEL_12:
    BackTrace[v11] = 0LL;
    goto LABEL_13;
  }
  if ( v10 < 8u )
  {
    goto LABEL_12;
  }
LABEL_13:
  v39 = ViRaiseIrqlToDpcLevel();
  ViDeadlockDetectionLock(1);
  if ( !ViDeadlockDetectionEnabled || (v45 = v48, v48 = 0LL, !v45) )
  {
    v14 = v41;
    goto LABEL_76;
  }
  v9 = ViDeadlockSearchThread((struct _KTHREAD *)a3);
  if ( v9 )
  {
    v13 = 1;
    goto LABEL_19;
  }
  v12 = ViDeadlockAddThread(a3, (__int64)v40);
  v40 = 0LL;
  v9 = (_QWORD *)v12;
  v13 = 1;
  if ( v12 )
  {
    LODWORD(v8) = 1;
LABEL_19:
    if ( (_DWORD)v6 == 8 )
    {
      *((_BYTE *)v9 + 48) = 1;
      goto LABEL_21;
    }
    v16 = ViDeadlockSearchResource((unsigned __int64)a1, (__int64 *)&Entry);
    if ( v16 )
    {
LABEL_25:
      v17 = *(int *)v16;
      v13 = 1;
      if ( (_DWORD)v17 != (_DWORD)v6 )
      {
        if ( ((unsigned int)(v6 - 3) > 1 || (unsigned int)(v17 - 3) > 1)
          && ((_DWORD)v17 != 7 || (unsigned int)(v6 - 5) > 1) )
        {
          ViDeadlockPreprocessOptions(
            byte_140E0EB30,
            "Acquiring lock 0x%p using mismatched API for this lock type.",
            4104LL,
            (__int64)a1,
            v17,
            v6);
          VfReportIssueWithOptions(0xC4u, 0x1008uLL, (ULONG_PTR)a1, *(int *)v16, v6, byte_140E0EB30);
LABEL_36:
          v14 = v41;
          v15 = 0;
          goto LABEL_77;
        }
        *(_DWORD *)v16 = v6;
      }
      if ( (unsigned int)(v6 - 5) <= 1 )
      {
        v18 = v9[1];
      }
      else
      {
        v18 = v9[2];
      }
      v19 = (_QWORD *)v16[2];
      if ( v19 && v19 != v9 )
      {
        *((_WORD *)v16 + 3) = 0;
      }
      v20 = *((_WORD *)v16 + 3) + 1;
      v16[2] = v9;
      *((_WORD *)v16 + 3) = v20;
      if ( v18 )
      {
        if ( v20 > 1u )
        {
          if ( (v46 & 1) != 0 )
          {
            goto LABEL_21;
          }
          ViDeadlockPreprocessOptions(
            &dword_140E0EB34,
            "Lock 0x%p doesn't support recursive acquire.",
            4096LL,
            (__int64)a1,
            (__int64)v16,
            (__int64)v9);
          VfReportIssueWithOptions(0xC4u, 0x1000uLL, (ULONG_PTR)a1, (ULONG_PTR)v16, (ULONG_PTR)v9, &dword_140E0EB34);
          goto LABEL_36;
        }
        v21 = a4;
        v22 = v18 + 8;
        v23 = *(_QWORD *)(v18 + 8);
        while ( v23 != v22 )
        {
          v24 = (char *)(v23 - 24);
          if ( ViDeadlockSimilarNode((__int64)a1, v21, v23 - 24) )
          {
            ViDeadlockCheckDuplicatesAmongChildren(v18, (__int64)v24, (__int64 *)&Entry);
            goto LABEL_58;
          }
        }
        if ( *((_WORD *)v16 + 2) )
        {
          if ( !v21 )
          {
            v25 = ViDeadlockAnalyze((ULONG_PTR)a1, v18, v13, 0, (unsigned __int64)v50);
            v13 = 1;
            if ( v25 )
            {
              goto LABEL_59;
            }
          }
        }
        LOBYTE(v26) = a4;
        v27 = v16 + 3;
      }
      else
      {
        v26 = a4;
        v27 = v16 + 3;
        v28 = (_QWORD *)v16[3];
        while ( v28 != v27 )
        {
          v24 = (char *)(v28 - 5);
          v28 = (_QWORD *)*v28;
          if ( !*(_QWORD *)v24 && ViDeadlockSimilarNode((__int64)a1, v26, (__int64)v24) )
          {
            ViDeadlockCheckDuplicatesAmongRoots((__int64)v24, (__int64 *)&Entry);
LABEL_58:
            v13 = 1;
            if ( !v24 )
            {
LABEL_59:
              v14 = v41;
              v15 = 0;
              goto LABEL_78;
            }
LABEL_68:
            v33 = v47;
            *((_DWORD *)v24 + 18) |= v13;
            *((_QWORD *)v24 + 8) = v9;
            if ( v33 - 5 <= v13 )
            {
              v9[1] = v24;
            }
            else
            {
              v9[2] = v24;
            }
            *((_DWORD *)v9 + 10) += v13;
            v34 = *(_OWORD **)v24;
            if ( *(_QWORD *)v24 )
            {
              *((_OWORD *)v24 + 9) = v34[5];
              *((_OWORD *)v24 + 10) = v34[6];
              *((_OWORD *)v24 + 11) = v34[7];
              *((_OWORD *)v24 + 12) = v34[8];
            }
            v35 = *((_QWORD *)v24 + 7);
            *((_OWORD *)v24 + 5) = *(_OWORD *)BackTrace;
            *((_OWORD *)v24 + 6) = v52;
            *((_OWORD *)v24 + 7) = v53;
            *((_OWORD *)v24 + 8) = v54;
            *(_OWORD *)(v35 + 120) = *((_OWORD *)v24 + 5);
            *(_OWORD *)(v35 + 136) = *((_OWORD *)v24 + 6);
            *(_OWORD *)(v35 + 152) = *((_OWORD *)v24 + 7);
            *(_OWORD *)(v35 + 168) = *((_OWORD *)v24 + 8);
LABEL_21:
            v14 = v41;
            v15 = 0;
            goto LABEL_78;
          }
        }
        v13 = 1;
        v22 = 8LL;
        v44 = 1;
      }
      v24 = (char *)v45;
      v45 = 0LL;
      *((_QWORD *)v24 + 10) = 0LL;
      *((_QWORD *)v24 + 18) = 0LL;
      v29 = v24 + 24;
      *((_QWORD *)v24 + 9) = 0LL;
      *((_QWORD *)v24 + 8) = 0LL;
      *(_QWORD *)v24 = v18;
      *((_QWORD *)v24 + 7) = v16;
      *((_DWORD *)v24 + 18) = 8 * *((_DWORD *)ViDeadlockGlobals + 8201);
      *((_QWORD *)v24 + 2) = v24 + 8;
      *((_QWORD *)v24 + 1) = v24 + 8;
      *((_QWORD *)v24 + 4) = v24 + 24;
      *((_QWORD *)v24 + 3) = v24 + 24;
      *((_DWORD *)v24 + 18) ^= ((unsigned __int8)*((_DWORD *)v24 + 18) ^ (unsigned __int8)(2 * v26)) & 2;
      if ( !v44 )
      {
        v30 = *(_QWORD *)v22;
        if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
        {
          goto LABEL_65;
        }
        *v29 = v30;
        *((_QWORD *)v24 + 4) = v22;
        *(_QWORD *)(v30 + 8) = v29;
        *(_QWORD *)v22 = v29;
        ViDeadlockUpdateChildrenCount((__int64 **)v18, v13);
      }
      v31 = *v27;
      v32 = v24 + 40;
      if ( *(_QWORD **)(*v27 + 8LL) == v27 )
      {
        *v32 = v31;
        *((_QWORD *)v24 + 6) = v27;
        *(_QWORD *)(v31 + 8) = v32;
        *v27 = v32;
        *((_WORD *)v16 + 2) += v13;
        if ( (unsigned __int16)*((_DWORD *)v16 + 1) > 0xFFF0u )
        {
          ViDeadlockState |= 0x20u;
        }
        goto LABEL_68;
      }
LABEL_65:
      __fastfail(3u);
    }
    v14 = v41;
    if ( (unsigned int)ViDeadlockAddResource(
                         (unsigned __int64)a1,
                         v6,
                         (__int64)v41,
                         BackTrace,
                         (ULONG_PTR *)&v49,
                         (__int64 *)&Entry) )
    {
      v41 = 0LL;
      v16 = ViDeadlockSearchResource((unsigned __int64)a1, (__int64 *)&Entry);
      goto LABEL_25;
    }
    if ( (_DWORD)v8 )
    {
      v15 = 1;
      ViDeadlockRemoveThread((ULONG_PTR)v9, 0);
      v13 = 1;
      goto LABEL_78;
    }
LABEL_76:
    v15 = 0;
LABEL_77:
    v13 = 1;
LABEL_78:
    v8 = v40;
    goto LABEL_79;
  }
  v14 = v41;
  v15 = 0;
LABEL_79:
  if ( *(__int64 *)ViDeadlockGlobals < 0 )
  {
    *(_QWORD *)ViDeadlockGlobals = 0LL;
  }
  ViDeadlockDetectionUnlock(v13);
  ViLowerIrql(v39, v36);
  v37 = Entry;
  if ( Entry )
  {
    do
    {
      v38 = (_QWORD *)*v37;
      ViDeadlockFree(v37, 2);
      v37 = v38;
    }
    while ( v38 );
  }
  if ( v49 )
  {
    ViDeadlockFree(v49, 1);
  }
  if ( v15 )
  {
    ViDeadlockFree(v9, 3);
  }
  if ( v45 )
  {
    ViDeadlockFree(v45, 2);
  }
  if ( v14 )
  {
    ViDeadlockFree(v14, 1);
  }
  if ( v48 )
  {
    ViDeadlockFree(v48, 2);
  }
  if ( v8 )
  {
    ViDeadlockFree(v8, 3);
  }
}
