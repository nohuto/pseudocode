/*
 * XREFs of VfDeadlockReleaseResource
 * Callers:
 *     ViDeadlockExReleaseFastMutex_Entry
 *     ViDeadlockExReleaseFastMutexUnsafe_Entry
 *     ViDeadlockKeReleaseInStackQueuedSpinLockForDpc_Entry
 *     ViDeadlockKeReleaseMutant_Entry
 *     ViDeadlockKeReleaseMutex_Entry
 *     ViDeadlockKeReleaseSpinLock_Entry
 *     ViDeadlockKeReleaseSpinLockFromDpcLevel_Entry
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memset_0
 *     RtlCaptureStackBackTrace
 *     VfReportIssueWithOptions
 *     ViDeadlockCanProceed
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockPreprocessOptions
 *     ViDeadlockRemoveThread
 *     ViDeadlockSearchResource
 *     ViDeadlockSearchThread
 *     ViIsThreadInsidePagingCodePaths
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall VfDeadlockReleaseResource(LONG *a1, int a2, unsigned __int64 a3, void *a4)
{
  ULONG_PTR v4; // rdi
  int v8; // r12d
  __int64 *v9; // rbp
  __int64 *v10; // r14
  USHORT v11; // ax
  unsigned int v12; // ecx
  __int64 v13; // rax
  unsigned __int8 v14; // si
  int *v15; // rax
  int *v16; // rsi
  __int64 v17; // rax
  __int16 v18; // cx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // r12
  __int64 *v22; // rdi
  __int16 v23; // cx
  _DWORD *v24; // rax
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 **v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // rbx
  unsigned __int8 v32; // [rsp+40h] [rbp-98h]
  PVOID Entry; // [rsp+48h] [rbp-90h] BYREF
  PVOID BackTrace[2]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v35; // [rsp+60h] [rbp-78h]
  __int128 v36; // [rsp+70h] [rbp-68h]
  __int128 v37; // [rsp+80h] [rbp-58h]

  v4 = a2;
  Entry = 0LL;
  memset_0(BackTrace, 0, 0x40uLL);
  v8 = 0;
  if ( !ViDeadlockCanProceed(a1)
    || ViIsThreadInsidePagingCodePaths()
    || *((_DWORD *)ViDeadlockGlobals + 8196)
    || *((int *)ViDeadlockGlobals + 8282) > 1024 )
  {
    return;
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = RtlCaptureStackBackTrace(2u, 8u, BackTrace, 0LL);
  v12 = v11;
  if ( !v11 )
  {
    BackTrace[0] = a4;
  }
  v13 = (unsigned int)v11 + 1;
  if ( (_WORD)v12 )
  {
    v13 = v12;
  }
  if ( (unsigned int)v13 < 8 )
  {
    BackTrace[v13] = 0LL;
  }
  v32 = ViRaiseIrqlToDpcLevel();
  v14 = v32;
  ViDeadlockDetectionLock(1);
  if ( ViDeadlockDetectionEnabled )
  {
    v15 = (int *)ViDeadlockSearchResource((unsigned __int64)a1, (__int64 *)&Entry);
    v16 = v15;
    if ( !v15 )
    {
LABEL_59:
      v14 = v32;
      goto LABEL_60;
    }
    v17 = *v15;
    if ( (_DWORD)v17 == (_DWORD)v4 )
    {
      goto LABEL_17;
    }
    if ( (_DWORD)v17 == 7 )
    {
      if ( (unsigned int)(v4 - 5) <= 1 )
      {
        *v16 = v4;
        LODWORD(v17) = v4;
        goto LABEL_17;
      }
    }
    else if ( (_DWORD)v17 == 1 && (_DWORD)v4 == 2 )
    {
      if ( *((_WORD *)v16 + 3) > 1u )
      {
        *((_WORD *)v16 + 3) = 1;
      }
LABEL_17:
      v18 = *((_WORD *)v16 + 3);
      if ( v18 )
      {
        v10 = (__int64 *)*((_QWORD *)v16 + 2);
        v21 = *v10;
        if ( (unsigned int)(v17 - 5) <= 1 )
        {
          v22 = (__int64 *)v10[1];
        }
        else
        {
          v22 = (__int64 *)v10[2];
        }
        v23 = v18 - 1;
        *((_WORD *)v16 + 3) = v23;
        if ( v23 )
        {
          v8 = 0;
        }
        else
        {
          v24 = ViDeadlockGlobals;
          *((_QWORD *)v16 + 2) = 0LL;
          ++v24[8210];
          if ( (int *)v22[7] == v16 )
          {
            *((_DWORD *)v22 + 18) &= ~1u;
            v9 = v22;
          }
          else
          {
            ++v24[8208];
            if ( (ViDeadlockResourceTypeInfo[*(int *)v22[7]] & 4) == 0 && (ViDeadlockResourceTypeInfo[*v16] & 4) == 0 )
            {
              DbgPrintEx(0x5Du, 0, "Deadlock detection: Must release resources in reverse-order\n");
              DbgPrintEx(
                0x5Du,
                0,
                "Resource %p acquired before resource %p -- \nCurrent thread (%p) is trying to release %p first\n",
                a1,
                *(const void **)(v22[7] + 8),
                v10,
                a1);
              ViDeadlockPreprocessOptions(
                byte_140E0EB4C,
                "Releasing two locks in reverse order of their acquire.",
                4099LL,
                (__int64)a1,
                *(_QWORD *)(v22[7] + 8),
                (__int64)v10);
              VfReportIssueWithOptions(
                0xC4u,
                0x1003uLL,
                (ULONG_PTR)a1,
                *(_QWORD *)(v22[7] + 8),
                (ULONG_PTR)v10,
                byte_140E0EB4C);
            }
            while ( v22 )
            {
              if ( (int *)v22[7] == v16 )
              {
                v9 = v22;
                v25 = v22[9] & 0xFFFFFFFE;
                *((_DWORD *)v22 + 18) = v25;
                if ( (v25 & 4) == 0 )
                {
                  ++*((_DWORD *)ViDeadlockGlobals + 8209);
                }
                *((_DWORD *)v22 + 18) |= 4u;
                break;
              }
              v22 = (__int64 *)*v22;
            }
          }
          if ( (unsigned int)(*v16 - 5) <= 1 )
          {
            v27 = (__int64 **)v10[1];
            if ( v27 )
            {
              do
              {
                if ( ((_DWORD)v27[9] & 1) != 0 && v27[8] == v10 )
                {
                  break;
                }
                v28 = *v27;
                v10[1] = (__int64)*v27;
                v27 = (__int64 **)v28;
              }
              while ( v28 );
            }
          }
          else
          {
            while ( 1 )
            {
              v26 = v10[2];
              if ( !v26 || (*(_DWORD *)(v26 + 72) & 1) != 0 && *(__int64 **)(v26 + 64) == v10 )
              {
                break;
              }
              v10[2] = *(_QWORD *)v26;
            }
          }
          if ( !v9 )
          {
            goto LABEL_57;
          }
          v9[8] = 0LL;
          --*((_DWORD *)v10 + 10);
          if ( v21 != a3 )
          {
            *((_DWORD *)v9 + 18) |= 4u;
          }
          if ( *((_DWORD *)v10 + 10) )
          {
LABEL_57:
            v8 = 0;
          }
          else
          {
            v8 = 1;
            ViDeadlockRemoveThread((ULONG_PTR)v10, 0);
          }
        }
      }
      else if ( !*((_DWORD *)ViDeadlockGlobals + 8196) && *((int *)ViDeadlockGlobals + 8282) <= 1024 )
      {
        v19 = ViDeadlockSearchThread((struct _KTHREAD *)a3);
        ViDeadlockPreprocessOptions(
          &dword_140E0EB48,
          "Releasing lock 0x%p that is not owned by the current thread.",
          4103LL,
          (__int64)a1,
          (__int64)v16,
          (__int64)v19);
        v20 = ViDeadlockSearchThread((struct _KTHREAD *)a3);
        VfReportIssueWithOptions(0xC4u, 0x1007uLL, (ULONG_PTR)a1, (ULONG_PTR)v16, (ULONG_PTR)v20, &dword_140E0EB48);
      }
      goto LABEL_58;
    }
    ViDeadlockPreprocessOptions(
      byte_140E0EB2C,
      "Releasing lock 0x%p using mismatched API for this lock type.",
      4105LL,
      (__int64)a1,
      v17,
      v4);
    VfReportIssueWithOptions(0xC4u, 0x1009uLL, (ULONG_PTR)a1, *v16, v4, byte_140E0EB2C);
LABEL_58:
    *(_OWORD *)(v16 + 46) = *(_OWORD *)BackTrace;
    *(_OWORD *)(v16 + 50) = v35;
    *(_OWORD *)(v16 + 54) = v36;
    *(_OWORD *)(v16 + 58) = v37;
    goto LABEL_59;
  }
LABEL_60:
  if ( *((__int64 *)ViDeadlockGlobals + 1) < 0 )
  {
    *((_QWORD *)ViDeadlockGlobals + 1) = 0LL;
  }
  ViDeadlockDetectionUnlock(1);
  ViLowerIrql(v14, v29);
  v30 = Entry;
  if ( Entry )
  {
    do
    {
      v31 = (_QWORD *)*v30;
      ViDeadlockFree(v30, 2);
      v30 = v31;
    }
    while ( v31 );
  }
  if ( v8 )
  {
    ViDeadlockFree(v10, 3);
  }
}
