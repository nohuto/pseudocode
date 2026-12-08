/*
 * XREFs of MiInSwapPrefetchGetNextChunk
 * Callers:
 *     MiInSwapPrefetchProcessCursor
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall MiInSwapPrefetchGetNextChunk(unsigned __int64 *BugCheckParameter2, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v5; // rbp
  __int64 v6; // r15
  __int64 *v7; // rax
  __int64 *v8; // rsi
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // r9
  bool v13; // zf

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  v6 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v7 = KeAbPreAcquire((__int64)BugCheckParameter2, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(BugCheckParameter2, (char *)v7, (__int64)BugCheckParameter2);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  v9 = (_QWORD *)BugCheckParameter2[1];
  if ( (unsigned __int64)v9 < BugCheckParameter2[2] )
  {
    while ( 1 )
    {
      v10 = BugCheckParameter2[3];
      v11 = (v9[1] >> 12) - v10;
      ++v5;
      *a2 = *v9 + (v10 << 12);
      v12 = v11 + v6;
      if ( v11 + v6 > 0x1000 )
      {
        break;
      }
      v9 += 2;
      a2[1] = v11 << 12;
      v6 += v11;
      BugCheckParameter2[3] = 0LL;
      a2 += 2;
      BugCheckParameter2[1] = (unsigned __int64)v9;
      if ( v12 == 4096 || (unsigned __int64)v9 >= BugCheckParameter2[2] )
      {
        goto LABEL_11;
      }
    }
    a2[1] = (4096 - v6) << 12;
    BugCheckParameter2[3] += 4096 - v6;
  }
LABEL_11:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  v13 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v5;
}
