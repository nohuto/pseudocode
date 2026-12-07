/*
 * XREFs of SmpLz4DictionaryContextLockDictionary
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     SmAllocEx
 */

__int64 __fastcall SmpLz4DictionaryContextLockDictionary(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v2; // rbp
  _QWORD *v4; // rsi
  __int64 *v5; // rax
  __int64 *v6; // rdi
  SIZE_T v7; // rdi
  _QWORD *v8; // rax
  unsigned int v9; // edi
  unsigned int v10; // r15d
  char *v11; // rdi
  PVOID v12; // rax
  void *v13; // rcx
  unsigned int i; // ebx
  void *v15; // rcx

  CurrentThread = KeGetCurrentThread();
  v2 = (unsigned __int64 *)(a1 + 16);
  --CurrentThread->KernelApcDisable;
  v4 = 0LL;
  v5 = KeAbPreAcquire(a1 + 16, 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v5, (__int64)v2);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v7 = (unsigned __int64)(unsigned __int16)KeNumberNodes << 6;
    v8 = SmAllocEx(v7, 'pDms', 0xFFFFFFFF);
    v4 = v8;
    if ( !v8 )
    {
LABEL_7:
      v9 = -1073741670;
      goto LABEL_14;
    }
    memset_0(v8, 0, v7);
    v10 = 0;
    if ( (_WORD)KeNumberNodes )
    {
      do
      {
        v11 = (char *)&v4[8 * (unsigned __int64)v10];
        *(_QWORD *)v11 = v11 + 16;
        *((_QWORD *)v11 + 2) = 0LL;
        *((_DWORD *)v11 + 6) = 48;
        *((_QWORD *)v11 + 6) = 0LL;
        *((_QWORD *)v11 + 7) = 0LL;
        *(_WORD *)(*(_QWORD *)v11 + 10LL) |= 2u;
        v12 = SmAllocEx(0x1000uLL, 'PDms', v10 | 0x80000000);
        *((_QWORD *)v11 + 1) = v12;
        if ( !v12 )
        {
          goto LABEL_7;
        }
      }
      while ( ++v10 < (unsigned __int16)KeNumberNodes );
    }
    v13 = *(void **)a1;
    *(_QWORD *)(a1 + 8) = v4;
    v4 = 0LL;
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
      *(_QWORD *)a1 = 0LL;
    }
  }
  v9 = 0;
LABEL_14:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KeLeaveCriticalRegion();
  if ( v4 )
  {
    for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
    {
      v15 = (void *)v4[8 * (unsigned __int64)i + 1];
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
      }
    }
    ExFreePoolWithTag(v4, 0);
  }
  return v9;
}
