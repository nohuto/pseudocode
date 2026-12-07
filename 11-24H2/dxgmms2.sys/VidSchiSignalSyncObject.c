/*
 * XREFs of VidSchiSignalSyncObject
 * Callers:
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitSignalToHwQueue
 * Callees:
 *     <none>
 */

void __fastcall VidSchiSignalSyncObject(unsigned int a1, __int64 a2, char a3, __int64 a4, char a5)
{
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // edx
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  __int64 *v14; // r14
  unsigned __int64 v15; // rax
  unsigned int v16; // eax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9
  __int64 v19; // rdi
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // r8
  __int64 v22; // rbp
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // r8
  _KLOCK_QUEUE_HANDLE v25; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v6 = a1;
  v7 = 8LL * a1;
  v8 = *(_QWORD *)(v7 + a2);
  if ( !a5 )
  {
    goto LABEL_12;
  }
  v9 = *(_DWORD *)(v8 + 48);
  if ( v9 == 6 )
  {
    goto LABEL_3;
  }
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v16 = *(_DWORD *)(v8 + 72);
      if ( v16 >= *(_DWORD *)(v8 + 68) )
      {
        WdLogSingleEntry1(3LL, *(_QWORD *)(v8 + 16));
        WdLogGlobalForLineNumber = 26587;
      }
      else
      {
        *(_DWORD *)(v8 + 72) = v16 + 1;
      }
      goto LABEL_12;
    }
    if ( v9 == 2 )
    {
      if ( *(_BYTE *)(v8 + 28) )
      {
        v22 = *(_QWORD *)(v8 + 304);
        v23 = *(_QWORD *)(v7 + a4);
        memset(&v25, 0, sizeof(v25));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v22 + 8), &v25);
        v24 = *(_QWORD *)(v22 + 40);
        if ( v24 >= v23 )
        {
          WdLogSingleEntry3(3LL, *(_QWORD *)(v8 + 16), v24, v23);
          WdLogGlobalForLineNumber = 6202;
        }
        else
        {
          *(_QWORD *)(v22 + 40) = v23;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
      }
      else
      {
        v17 = *(_QWORD *)(v8 + 72);
        v18 = *(_QWORD *)(v7 + a4);
        if ( v17 >= v18 )
        {
          WdLogSingleEntry3(3LL, *(_QWORD *)(v8 + 16), v17, v18);
          WdLogGlobalForLineNumber = 26622;
        }
        else
        {
          *(_QWORD *)(v8 + 72) = v18;
        }
      }
      goto LABEL_12;
    }
    if ( (unsigned int)(v9 - 4) >= 2 )
    {
      goto LABEL_12;
    }
LABEL_3:
    if ( *(_BYTE *)(v8 + 29) )
    {
      goto LABEL_12;
    }
    if ( *(_BYTE *)(v8 + 28) )
    {
      v19 = *(_QWORD *)(v8 + 304);
      v20 = *(_QWORD *)(v7 + a4);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 8), &LockHandle);
      v21 = *(_QWORD *)(v19 + 40);
      if ( v21 >= v20 )
      {
        WdLogSingleEntry3(3LL, *(_QWORD *)(v8 + 16), v21, v20);
        WdLogGlobalForLineNumber = 6202;
      }
      else
      {
        *(_QWORD *)(v19 + 40) = v20;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_12;
    }
    if ( (a3 & 4) != 0 )
    {
      goto LABEL_6;
    }
    v13 = *(_QWORD *)(v7 + a4);
    v14 = (__int64 *)(v7 + a4);
    if ( v9 == 6 )
    {
      v15 = *(_QWORD *)(v8 + 168);
    }
    else
    {
      v15 = *(_QWORD *)(v8 + 96);
    }
    if ( *(_BYTE *)(v8 + 30) )
    {
      if ( v13 >= v15 )
      {
        if ( v13 == v15 )
        {
          WdLogSingleEntry1(3LL, *(_QWORD *)(v7 + a4));
          WdLogGlobalForLineNumber = 6019;
        }
LABEL_6:
        v10 = *(_QWORD *)(v7 + a4);
        if ( *(_DWORD *)(v8 + 48) == 6 )
        {
          *(_QWORD *)(v8 + 168) = v10;
        }
        else
        {
          *(_QWORD *)(v8 + 96) = v10;
        }
        goto LABEL_8;
      }
      WdLogSingleEntry2(3LL, *(_QWORD *)(v7 + a4), v15);
      WdLogGlobalForLineNumber = 6010;
    }
    else
    {
      if ( (int)v15 - (int)v13 <= 0 )
      {
        if ( (_DWORD)v15 == (_DWORD)v13 )
        {
          WdLogSingleEntry1(3LL, (unsigned int)v13);
          WdLogGlobalForLineNumber = 6038;
        }
        goto LABEL_6;
      }
      WdLogSingleEntry2(3LL, (unsigned int)v13, (unsigned int)v15);
      WdLogGlobalForLineNumber = 6029;
    }
    WdLogSingleEntry3(3LL, *(_QWORD *)(v8 + 16), *(_QWORD *)(v8 + 96), *v14);
    WdLogGlobalForLineNumber = 26661;
LABEL_8:
    v11 = *(__int64 **)(v8 + 72);
    if ( *(_DWORD *)(v8 + 48) == 6 || *(_BYTE *)(v8 + 30) )
    {
      v12 = *v11;
    }
    else
    {
      v12 = *(unsigned int *)v11;
    }
    WdLogSingleEntry4(4LL, v8, v12, *(_QWORD *)(a4 + 8 * v6), *(unsigned __int8 *)(v8 + 29));
    WdLogGlobalForLineNumber = 26669;
    goto LABEL_12;
  }
  if ( !*(_QWORD *)(v8 + 72) )
  {
    WdLogSingleEntry1(3LL, *(_QWORD *)(v8 + 16));
    WdLogGlobalForLineNumber = 26573;
  }
  *(_QWORD *)(v8 + 72) = 0LL;
LABEL_12:
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 36));
}
