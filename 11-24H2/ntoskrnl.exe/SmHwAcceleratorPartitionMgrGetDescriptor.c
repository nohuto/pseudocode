/*
 * XREFs of SmHwAcceleratorPartitionMgrGetDescriptor
 * Callers:
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     SmStoreDecompressBuffer
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     MmGetNextNode
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall SmHwAcceleratorPartitionMgrGetDescriptor(__int64 a1, char a2, int a3)
{
  __int64 v3; // r14
  _BOOL8 v4; // r15
  __int64 v5; // rax
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v8; // rdi
  int v9; // r12d
  __int64 *v10; // rsi
  unsigned int NextNode; // eax
  int v12; // r13d
  _SLIST_HEADER **v13; // r14
  _SLIST_HEADER *i; // r12
  PSLIST_ENTRY v15; // rax
  _DWORD *v16; // rsi
  struct _KTHREAD *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rsi
  ULONG_PTR v20; // r13
  ULONG_PTR v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rsi
  int v25; // r14d
  __int64 *v26; // rax
  struct _KTHREAD *v27; // rax
  __int64 *v28; // rsi
  PSLIST_ENTRY v29; // r14
  __int64 *v30; // rax
  int v31; // [rsp+38h] [rbp-39h] BYREF
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-31h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-29h]
  _SLIST_ENTRY *v34; // [rsp+50h] [rbp-21h]
  __int64 v35; // [rsp+58h] [rbp-19h]
  __int128 Object; // [rsp+68h] [rbp-9h] BYREF
  _OWORD v37[5]; // [rsp+78h] [rbp+7h] BYREF
  int v41; // [rsp+F0h] [rbp+7Fh]

  v3 = a1;
  v4 = (a2 & 1) == 0;
  Timeout.QuadPart = 0LL;
  Object = 0LL;
  v5 = *(_QWORD *)(a1 + 8 * v4 + 32);
  v37[0] = 0LL;
  v35 = v5;
  LODWORD(v5) = *(_DWORD *)(a1 + 4 * v4 + 48);
  BugCheckParameter2 = a1 + 56 + 8 * v4;
  if ( !(_DWORD)v5 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = (volatile signed __int64 *)(a1 + 24);
  v41 = 0;
  v9 = 0;
  --CurrentThread->KernelApcDisable;
  v10 = KeAbPreAcquire(a1 + 24, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(v3 + 24), 0, v10, v3 + 24);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  v34 = 0LL;
LABEL_8:
  if ( !*(_DWORD *)(v3 + 4 * v4 + 48) )
  {
    goto LABEL_47;
  }
  NextNode = a3;
  v31 = 0;
  v12 = 1;
LABEL_10:
  v13 = (_SLIST_HEADER **)(v35 + 16LL * NextNode);
  for ( i = *v13; ; i = (_SLIST_HEADER *)i->Alignment )
  {
    if ( i == (_SLIST_HEADER *)v13 )
    {
      if ( (a2 & 4) == 0 )
      {
        NextNode = MmGetNextNode(a3, &v31);
        if ( *v13 != (_SLIST_HEADER *)v13 )
        {
          v12 = 0;
        }
        if ( NextNode != -1 )
        {
          goto LABEL_10;
        }
      }
      if ( (a2 & 2) != 0 )
      {
        v9 = v41;
LABEL_47:
        v29 = v34;
        goto LABEL_48;
      }
      if ( v41 )
      {
        WORD4(Object) = 0;
        *((_QWORD *)&v37[0] + 1) = v37;
        HIDWORD(Object) = 0;
        v20 = BugCheckParameter2;
        *(_QWORD *)&v37[0] = v37;
        v21 = BugCheckParameter2;
        BYTE10(Object) = 6;
        *(_QWORD *)&Object = *(_QWORD *)BugCheckParameter2;
        *(_QWORD *)BugCheckParameter2 = &Object;
        v22 = KeAbPreAcquire(v21, 0LL, 0LL);
        v9 = 0;
        v24 = (__int64)v22;
        if ( v22 )
        {
          KeAbPreWait((char *)v22, v23);
        }
        if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v8);
        }
        KeAbPostRelease((ULONG_PTR)v8);
        KeLeaveCriticalRegion();
        Timeout.QuadPart = -600000000LL;
        v25 = 0;
        if ( KeWaitForSingleObject((char *)&Object + 8, WrKernel, 0, 0, &Timeout) )
        {
          while ( KeWaitForSingleObject((char *)&Object + 8, WrKernel, 0, 0, &Timeout) )
          {
            ++v25;
          }
        }
        if ( v24 )
        {
          v26 = KeAbPreAcquire(v20, v24, 0LL);
          KeAbPostReleaseEx(v20, (ULONG_PTR)v26);
        }
        v27 = KeGetCurrentThread();
        v41 = 0;
        --v27->KernelApcDisable;
        v28 = KeAbPreAcquire((__int64)v8, 0LL, 0LL);
        if ( _InterlockedCompareExchange64(v8, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((signed __int64 *)v8, 0, v28, (__int64)v8);
        }
        v3 = a1;
        if ( v28 )
        {
          *((_BYTE *)v28 + 10) = 1;
          goto LABEL_26;
        }
      }
      else
      {
        if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)v8);
        }
        KeAbPostRelease((ULONG_PTR)v8);
        KeLeaveCriticalRegion();
        v17 = KeGetCurrentThread();
        v9 = 1;
        v41 = 1;
        --v17->KernelApcDisable;
        v18 = KeAbPreAcquire((__int64)v8, 0LL, 0LL);
        v19 = v18;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v8, (char *)v18, (__int64)v8);
        }
        v3 = a1;
        if ( v19 )
        {
          *((_BYTE *)v19 + 10) = 1;
LABEL_26:
          v3 = a1;
          goto LABEL_8;
        }
      }
      goto LABEL_8;
    }
    v15 = RtlpInterlockedPopEntrySList(i + 1);
    v16 = v15;
    if ( v15 )
    {
      break;
    }
  }
  v29 = v15;
  if ( (a2 & 2) == 0 )
  {
    v30 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
    if ( v30 )
    {
      *((_BYTE *)v30 + 10) = 1;
      *v16 |= 1u;
    }
  }
  if ( v12 )
  {
    *v16 |= 2u;
  }
  v9 = v41;
LABEL_48:
  if ( v9 )
  {
    if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v8);
    }
  }
  else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegion();
  return v29;
}
