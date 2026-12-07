/*
 * XREFs of PsUpdateSvmProcessPasidAllThreads
 * Callers:
 *     ExpAssignPasid
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExSvmUpdateThreadPasidMsrApc
 *     KeFlushProcessWriteBuffers
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     PspLockProcessThreadListShared
 *     PspUnlockProcessThreadListShared
 */

__int64 __fastcall PsUpdateSvmProcessPasidAllThreads(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 v2; // r13
  unsigned int v3; // esi
  void *v4; // rbx
  unsigned int v5; // ebp
  char *v6; // r14
  unsigned int v7; // edi
  char *v8; // rdx
  unsigned int v9; // r12d
  unsigned __int64 v10; // rcx
  unsigned int v11; // eax
  SIZE_T v12; // rdx
  _DWORD *Pool2; // rax
  _DWORD *v14; // r8
  char *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // r13
  __int64 v19; // [rsp+40h] [rbp-58h]
  _DWORD *v21; // [rsp+B8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v2 = a1;
  v19 = (__int64)CurrentThread;
  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  PspLockProcessThreadListShared(a1, (__int64)CurrentThread);
  v6 = (char *)(v2 + 880);
  v7 = 0;
  v8 = *(char **)(v2 + 880);
  if ( v8 == (char *)(v2 + 880) )
  {
    goto LABEL_32;
  }
  do
  {
    if ( (*((_DWORD *)v8 + 10) & 1) == 0 && v8[49] >= 0 )
    {
      ++v7;
    }
    v8 = *(char **)v8;
  }
  while ( v8 != v6 );
  if ( !v7 )
  {
    goto LABEL_32;
  }
  v9 = -1;
  v10 = 104LL * v7;
  if ( v10 > 0xFFFFFFFF )
  {
    v5 = -1073741675;
    goto LABEL_32;
  }
  v11 = v10 + 8;
  v12 = 0xFFFFFFFFLL;
  if ( (int)v10 + 8 >= (unsigned int)v10 )
  {
    v12 = v11;
  }
  v5 = v11 < (unsigned int)v10 ? 0xC0000095 : 0;
  if ( v11 < (unsigned int)v10 )
  {
    goto LABEL_32;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'vSsP');
  v4 = Pool2;
  if ( !Pool2 )
  {
    v5 = -1073741801;
LABEL_32:
    PspUnlockProcessThreadListShared(v2, (__int64)CurrentThread);
    goto LABEL_33;
  }
  *Pool2 = v7;
  v14 = Pool2 + 2;
  v15 = *(char **)v6;
  v21 = Pool2 + 2;
  if ( *(char **)v6 != v6 )
  {
    do
    {
      v16 = (__int64)(v15 - 1400);
      if ( (*((_DWORD *)v15 + 10) & 1) == 0 && *(char *)(v16 + 1449) >= 0 )
      {
        v17 = (__int64)&v14[26 * v3];
        *(_QWORD *)(v17 + 88) = v16;
        *(_QWORD *)(v17 + 96) = v4;
        if ( v16 == v19 )
        {
          v9 = v3;
        }
        else
        {
          KeInitializeApc(v17, v16, 0, (__int64)ExSvmUpdateThreadPasidMsrApc, 0LL, 0LL, 0, 0LL);
          if ( !(unsigned __int8)KeInsertQueueApc(v17, 0LL, 0LL, 0LL)
            && _InterlockedExchangeAdd(*(volatile signed __int32 **)(v17 + 96), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(v4, 0);
            v4 = 0LL;
          }
          v14 = v21;
        }
        ++v3;
      }
      v15 = *(char **)v15;
    }
    while ( v15 != v6 );
    v2 = a1;
  }
  if ( v3 < v7 && !(v3 - v7 + _InterlockedExchangeAdd((volatile signed __int32 *)v4, v3 - v7)) )
  {
    ExFreePoolWithTag(v4, 0);
    v4 = 0LL;
  }
  PspUnlockProcessThreadListShared(v2, v19);
  if ( v9 != -1 )
  {
    ExSvmUpdateThreadPasidMsrApc((__int64)&v21[26 * v9], 0LL, 0LL, 0LL, 0LL);
  }
  KeFlushProcessWriteBuffers(0);
LABEL_33:
  if ( v4 && !v3 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return v5;
}
