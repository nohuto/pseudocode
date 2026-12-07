/*
 * XREFs of CcUnmapVacbArray
 * Callers:
 *     CcFlushCachePreProcess
 *     CcGetVirtualAddress
 *     CcPurgeCacheSection
 *     CcSetFileSizesEx
 *     CcUnmapAndPurge
 *     CcUnmapFileOffsetFromSystemCache
 * Callees:
 *     CcAcquireBcbLockAndVacbLock
 *     CcGetVacbLargeOffset
 *     CcReleaseBcbLockAndVacbLock
 *     CcSetVacbInFreeList
 *     CcSetVacbLargeOffset
 *     CcUnmapVacb
 *     KeAcquireQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseQueuedSpinLock
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

char __fastcall CcUnmapVacbArray(__int64 a1, __int64 *a2, unsigned int a3, char a4, char a5, char a6)
{
  __int64 v6; // rax
  int v9; // r12d
  char v10; // r14
  signed __int64 v11; // rdi
  signed __int64 v12; // rbx
  int v13; // r15d
  __int64 v14; // rax
  __int64 v15; // r13
  KIRQL v16; // al
  __int64 v17; // rcx
  KIRQL v18; // si
  __int64 v20; // rax
  void *v21; // rsi
  signed __int32 v22[8]; // [rsp+0h] [rbp-68h] BYREF
  signed __int64 v23; // [rsp+30h] [rbp-38h]
  __int64 v24; // [rsp+38h] [rbp-30h]
  char v25; // [rsp+70h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 536);
  v9 = 0;
  v23 = 0LL;
  v24 = v6;
  v10 = 1;
  v25 = 1;
  if ( *(_QWORD *)(a1 + 88) )
  {
    if ( a2 )
    {
      v20 = *a2;
      v12 = *a2 & 0xFFFFFFFFFFFC0000uLL;
      v23 = v12;
      if ( a3 )
      {
        v11 = v20 + a3;
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 376);
      }
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 32);
      v12 = 0LL;
    }
    v13 = (*(_DWORD *)(a1 + 152) >> 9) & 1;
    CcAcquireBcbLockAndVacbLock(v13, a1);
    if ( a4 )
    {
      v9 = 1;
      *(_QWORD *)(a1 + 344) = v11;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v12 >= v11 )
        {
LABEL_26:
          CcReleaseBcbLockAndVacbLock(v13, a1);
          return v10;
        }
        v14 = *(_QWORD *)(a1 + 32);
        if ( v12 < v14 )
        {
          v15 = v14 <= 0x2000000
              ? *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)v23 >> 18))
              : CcGetVacbLargeOffset(a1, v12);
          if ( v15 )
          {
            break;
          }
        }
LABEL_21:
        v12 += 0x40000LL;
        v23 = v12;
      }
      if ( !*(_WORD *)(v15 + 16) )
      {
        v25 = 1;
        if ( *(__int64 *)(a1 + 32) > 0x2000000 )
        {
          CcSetVacbLargeOffset(a1, v12, 0LL, 0LL);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)v23 >> 18)) = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 548));
        if ( *(_DWORD *)(v24 + 1248) >= (unsigned int)CcMinimumFreeHighPriorityVacbs )
        {
          v9 &= ~2u;
        }
        else
        {
          v9 |= 2u;
        }
        CcUnmapVacb(v15, a1, v9);
        v16 = KeAcquireQueuedSpinLock(4uLL);
        v17 = v24;
        *(_QWORD *)(v15 + 8) = 0LL;
        v18 = v16;
        CcSetVacbInFreeList(v17, (_QWORD *)v15, (v9 & 2) != 0);
        KeReleaseQueuedSpinLock(4uLL, v18);
        goto LABEL_21;
      }
      if ( a6 )
      {
        v12 += 0x40000LL;
        v23 = v12;
        if ( a5 )
        {
          KeBugCheckEx(0x34u, 0xC66uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
        }
      }
      else
      {
        if ( !a5 )
        {
          v10 = 0;
          goto LABEL_26;
        }
        v21 = *(void **)(a1 + 192);
        if ( !v21 )
        {
          *(_WORD *)(a1 + 352) = 0;
          *(_BYTE *)(a1 + 354) = 6;
          *(_DWORD *)(a1 + 356) = 0;
          *(_QWORD *)(a1 + 368) = a1 + 360;
          *(_QWORD *)(a1 + 360) = a1 + 360;
          _InterlockedExchange64((volatile __int64 *)(a1 + 192), a1 + 352);
          goto LABEL_35;
        }
        if ( v25 )
        {
          KeResetEvent(*(PRKEVENT *)(a1 + 192));
          _InterlockedOr(v22, 0);
LABEL_35:
          v25 = 0;
        }
        else
        {
          CcReleaseBcbLockAndVacbLock(v13, a1);
          KeWaitForSingleObject(v21, Executive, 0, 0, 0LL);
          v25 = 1;
          CcAcquireBcbLockAndVacbLock(v13, a1);
        }
      }
    }
  }
  return v10;
}
