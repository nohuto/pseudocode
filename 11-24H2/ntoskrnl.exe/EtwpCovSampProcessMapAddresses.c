/*
 * XREFs of EtwpCovSampProcessMapAddresses
 * Callers:
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampContextAddAddresses
 * Callees:
 *     EtwpCovSampProcessUpperBoundModule
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpCovSampProcessMapAddresses(
        _KAFFINITY_EX *a1,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // r13
  $B38C3B1372D6E954799962D5DD404846 *v8; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v13; // rax
  __int64 *v14; // r14
  struct _KTHREAD **v15; // rcx
  __int64 v16; // rcx
  volatile signed __int32 *v17; // rax
  __int64 result; // rax
  unsigned int v19; // r8d
  unsigned __int64 v20; // r9
  unsigned __int64 *v21; // r14
  unsigned __int64 *v22; // r13
  unsigned __int64 v23; // r15
  unsigned int v24; // eax
  _QWORD *v25; // rcx
  unsigned __int64 v26; // rdx
  bool v27; // zf
  __int64 v28; // rcx
  int v29; // [rsp+20h] [rbp-58h]
  unsigned __int64 v30; // [rsp+30h] [rbp-48h]
  unsigned int v31; // [rsp+80h] [rbp+8h]

  v7 = a7;
  v8 = &a1->8;
  *a7 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v13 = KeAbPreAcquire((__int64)&a1->8, 0LL);
  v14 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8->Bitmap, (char *)v13, (__int64)v8);
  }
  if ( v14 )
  {
    *((_BYTE *)v14 + 10) = 1;
  }
  v15 = (struct _KTHREAD **)&a1->StaticBitmap[1];
  a1->StaticBitmap[1] = (unsigned __int64)KeGetCurrentThread();
  if ( a2 != *(_QWORD *)&a1->Count || !a6 )
  {
    goto LABEL_6;
  }
  v19 = 0;
  v20 = 0LL;
  v29 = 0;
  v21 = 0LL;
  v31 = 0;
  v30 = 0LL;
  if ( !a4 )
  {
    goto LABEL_22;
  }
  v22 = a3;
  while ( 1 )
  {
    v23 = *v22;
    if ( v21 )
    {
      if ( v23 < v20 || v23 >= *v21 )
      {
        v21 = 0LL;
      }
      else
      {
        v26 = v21[1];
        if ( v26 )
        {
          goto LABEL_24;
        }
      }
    }
    v24 = EtwpCovSampProcessUpperBoundModule(a1, *v22);
    v19 = v31;
    if ( v24 >= LODWORD(a1->StaticBitmap[3]) )
    {
      v20 = v30;
      goto LABEL_20;
    }
    v25 = (_QWORD *)(a1->StaticBitmap[2] + 16LL * v24);
    v26 = v25[1];
    v20 = *v25 - *(_QWORD *)(v26 + 40);
    v30 = v20;
    if ( v23 >= v20 )
    {
      break;
    }
LABEL_20:
    ++v22;
    if ( ++v29 >= a4 )
    {
      goto LABEL_21;
    }
  }
  v21 = (unsigned __int64 *)(a1->StaticBitmap[2] + 16LL * v24);
LABEL_24:
  v27 = *(_DWORD *)(v26 + 132) == 0;
  *(_DWORD *)(v26 + 136) = SharedUserData.TickCount.LowPart;
  if ( v27 )
  {
    _InterlockedExchange((volatile __int32 *)(v26 + 132), 1);
  }
  v28 = v19++;
  v31 = v19;
  *(_DWORD *)(a5 + 8 * v28) = *(_DWORD *)(v26 + 124);
  *(_DWORD *)(a5 + 8 * v28 + 4) = v23 - v20;
  if ( v19 < a6 )
  {
    goto LABEL_20;
  }
LABEL_21:
  v7 = a7;
  v8 = &a1->8;
LABEL_22:
  *v7 = v19;
  v15 = (struct _KTHREAD **)&a1->StaticBitmap[1];
LABEL_6:
  if ( *v15 == KeGetCurrentThread() )
  {
    a1->StaticBitmap[1] = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v8);
    }
    KeAbPostRelease((ULONG_PTR)v8);
    KeLeaveCriticalRegion();
  }
  if ( a1 == (_KAFFINITY_EX *)(a2 + 1248) )
  {
    v16 = 1140LL;
    v17 = (volatile signed __int32 *)(a2 + 1136);
  }
  else
  {
    v16 = 1132LL;
    v17 = (volatile signed __int32 *)(a2 + 1128);
  }
  _InterlockedAdd(v17, a4);
  result = *v7;
  _InterlockedAdd((volatile signed __int32 *)(a2 + v16), result);
  return result;
}
