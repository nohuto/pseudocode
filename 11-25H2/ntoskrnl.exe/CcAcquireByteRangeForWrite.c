/*
 * XREFs of CcAcquireByteRangeForWrite
 * Callers:
 *     CcFlushCacheAcquireRange
 *     CcNotifyOfMappedWrite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDeductDirtyPages
 *     CcFindBcb
 *     CcFindBitmapRangeToClean
 *     CcInsertIntoCleanSharedCacheMapList
 *     CcUnpinFileDataEx
 *     DbgPrintEx
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     FsRtlIsNtstatusExpected
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     PsBoostThreadIoEx
 */

bool __fastcall CcAcquireByteRangeForWrite(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int *a6,
        __int64 *a7,
        char a8,
        __int64 *a9)
{
  __int64 *BitmapRangeToClean; // r15
  signed __int64 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // r10
  __int64 *v15; // r9
  __int64 *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rsi
  _QWORD *v20; // rdx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  int v23; // esi
  unsigned int v24; // ebx
  _DWORD *v25; // r9
  unsigned __int64 v26; // r11
  __int64 v27; // rbx
  unsigned int v28; // eax
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v33; // r10
  __int64 v34; // rax
  unsigned __int64 v35; // rcx
  signed __int64 v36; // rax
  bool v37; // cc
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 *v40; // rdx
  char Bcb; // al
  __int64 v42; // rdx
  unsigned __int64 v43; // r8
  __int64 v44; // rdx
  _DWORD *v45; // r11
  int v46; // esi
  int v47; // eax
  __int64 v48; // rcx
  __int64 *v49; // rcx
  __int64 v50; // rsi
  unsigned int v51; // ecx
  int v52; // edx
  __int64 v53; // r9
  __int64 v54; // r8
  __int64 v55; // r10
  unsigned __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // [rsp+50h] [rbp-108h]
  int v59; // [rsp+54h] [rbp-104h]
  __int64 v60; // [rsp+58h] [rbp-100h] BYREF
  __int64 v61; // [rsp+60h] [rbp-F8h]
  __int64 v62; // [rsp+68h] [rbp-F0h]
  _DWORD *v63; // [rsp+70h] [rbp-E8h]
  __int64 v64; // [rsp+78h] [rbp-E0h]
  __int64 v65; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-A8h]
  __int64 v67; // [rsp+B8h] [rbp-A0h]
  __int64 v68; // [rsp+E0h] [rbp-78h]
  __int64 v69; // [rsp+E8h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-68h] BYREF
  _QWORD *v73; // [rsp+178h] [rbp+20h]

  v73 = a4;
  v60 = 0LL;
  v66 = 0LL;
  v59 = 0;
  BitmapRangeToClean = 0LL;
  v61 = 0LL;
  v63 = 0LL;
  v58 = 0;
  v12 = 0LL;
  v68 = 0LL;
  v62 = 0LL;
  v13 = 0x7FFFFFFFFFFFFFFFLL;
  v65 = 0x7FFFFFFFFFFFFFFFLL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a8 )
  {
    PsBoostThreadIoEx(KeGetCurrentThread(), 0LL, 0LL, 0LL);
    a4 = v73;
  }
  v67 = *(_QWORD *)(a1 + 536);
  v69 = v67;
  *a5 = 0LL;
  *a6 = 0;
  if ( a4 )
  {
    guard_dispatch_icall_no_overrides(**(_QWORD **)(a1 + 248), *a4);
  }
  ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
  v14 = *(_QWORD *)(a1 + 168);
  v64 = v14;
  if ( v14 && *(_DWORD *)(v14 + 8) && (*(_DWORD *)(v14 + 4) || a3) )
  {
    if ( a2 )
    {
      v12 = *a2 >> 12;
      v13 = (a3 + *a2 - 1) >> 12;
      BitmapRangeToClean = CcFindBitmapRangeToClean(v14, v12);
      v34 = BitmapRangeToClean[2];
      if ( v13 < v34 + *((unsigned int *)BitmapRangeToClean + 6) )
      {
        goto LABEL_8;
      }
      v35 = *((unsigned int *)BitmapRangeToClean + 7);
      v36 = v35 + v34;
      if ( v12 > v36 )
      {
        goto LABEL_8;
      }
      v37 = v13 < v36;
      v38 = BitmapRangeToClean[5];
      if ( v37 )
      {
        v35 = (unsigned int)(v13 - *((_DWORD *)BitmapRangeToClean + 4));
      }
    }
    else
    {
      v12 = 0LL;
      if ( !a3 )
      {
        v12 = *(_QWORD *)(v14 + 32);
      }
      if ( a9 )
      {
        v12 = *a9 >> 12;
      }
      BitmapRangeToClean = CcFindBitmapRangeToClean(v14, v12);
      v35 = *((unsigned int *)BitmapRangeToClean + 7);
      v42 = BitmapRangeToClean[2];
      if ( v12 > (__int64)(v35 + v42) )
      {
        v12 = v42 + *((unsigned int *)BitmapRangeToClean + 6);
      }
      v38 = BitmapRangeToClean[5];
    }
    v43 = v38 + 4 * (v35 >> 5);
    v61 = v43;
    v44 = BitmapRangeToClean[2] + *((unsigned int *)BitmapRangeToClean + 6);
    if ( v12 >= v44 )
    {
      v44 = v12;
    }
    v12 = v44;
    v62 = (unsigned int)(v44 - *((_DWORD *)BitmapRangeToClean + 4));
    v45 = (_DWORD *)(BitmapRangeToClean[5] + 4 * ((unsigned __int64)(unsigned int)v62 >> 5));
    v63 = v45;
    v46 = -1 << (v44 % 32);
    v47 = *v45;
    if ( (*v45 & v46) == 0 )
    {
      v46 = -1;
      v58 = -1;
      v12 = v44 & 0xFFFFFFFFFFFFFFE0uLL;
      v52 = v62;
      do
      {
        v63 = ++v45;
        v12 += 32LL;
        if ( (unsigned __int64)v45 > v43 )
        {
          if ( !a3 )
          {
            *((_DWORD *)BitmapRangeToClean + 7) = v52 - 1;
          }
          do
          {
            BitmapRangeToClean = (__int64 *)*BitmapRangeToClean;
            if ( BitmapRangeToClean == (__int64 *)(v33 + 16) )
            {
              if ( a3 )
              {
                goto LABEL_8;
              }
              BitmapRangeToClean = (__int64 *)*BitmapRangeToClean;
            }
          }
          while ( !*((_DWORD *)BitmapRangeToClean + 8) );
          v54 = *((unsigned int *)BitmapRangeToClean + 6);
          v55 = BitmapRangeToClean[2];
          if ( v13 < v54 + v55 )
          {
            goto LABEL_8;
          }
          v56 = *((unsigned int *)BitmapRangeToClean + 7);
          if ( v12 > (__int64)(v56 + v55) )
          {
            goto LABEL_8;
          }
          v57 = BitmapRangeToClean[5];
          v45 = (_DWORD *)(v57 + 4 * ((unsigned __int64)(unsigned int)v54 >> 5));
          v63 = v45;
          v61 = v57 + 4 * (v56 >> 5);
          v12 = v55 + ((unsigned int)v54 & 0xFFFFFFE0);
          v52 = v54;
          v62 = (unsigned int)v54;
          v33 = v64;
          v43 = v61;
        }
        v47 = *v45;
      }
      while ( !*v45 );
    }
    v23 = -v46;
    v58 = v23;
    if ( (v47 & v23) == 0 )
    {
      do
      {
        v23 *= 2;
        ++v12;
      }
      while ( (v47 & v23) == 0 );
      v58 = v23;
    }
    if ( v15 )
    {
      if ( v12 >= (a3 + 4095LL + *v15) >> 12 )
      {
        goto LABEL_8;
      }
      if ( *(_QWORD *)(a1 + 16) != a1 + 16 )
      {
        v59 = 1;
        goto LABEL_8;
      }
    }
LABEL_27:
    if ( (gCcTrace & 1) != 0 )
    {
      if ( v15 )
      {
        v53 = *v15;
      }
      else
      {
        v53 = 0LL;
      }
      v24 = a3;
      DbgPrintEx(
        0x7Fu,
        0,
        "CcAcquireByteRange (AcceptPage) [0x%I64x, 0x%x]: %p (0x%I64x) BM:%p Dirty: 0x%x\n",
        v53,
        a3,
        (const void *)a1,
        v12,
        BitmapRangeToClean,
        *((_DWORD *)BitmapRangeToClean + 8));
    }
    else
    {
      v24 = a3;
    }
    v25 = v63;
    v26 = v61;
    while ( (*v25 & v23) != 0 && (!a2 || v12 + *a6 < (unsigned int)((*a2 + 4095 + v24) >> 12)) )
    {
      if ( (unsigned __int64)v25 > BitmapRangeToClean[5]
                                 + 4 * ((unsigned __int64)*((unsigned int *)BitmapRangeToClean + 7) >> 5) )
      {
        KeBugCheckEx(0x34u, 0x128EuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( !a2 && *a6 >= CcMaxLazyWritePages )
      {
        break;
      }
      *v25 -= v23;
      ++*a6;
      v23 *= 2;
      if ( !v23 )
      {
        ++v25;
        v23 = 1;
        if ( (unsigned __int64)v25 > v26 )
        {
          break;
        }
      }
    }
    v27 = v64;
    *(_DWORD *)(v64 + 4) = *a6 < *(_DWORD *)(v64 + 4) ? *(_DWORD *)(v64 + 4) - *a6 : 0;
    v28 = *(_DWORD *)(v27 + 8);
    if ( v28 < *a6 )
    {
      KeBugCheckEx(0x34u, 0x12BDuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *(_DWORD *)(v27 + 8) = v28 - *a6;
    *((_DWORD *)BitmapRangeToClean + 8) -= *a6;
    v29 = v67;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v67 + 768), &LockHandle);
    CcDeductDirtyPages(a1, *a6);
    if ( *(_DWORD *)(v29 + 976) > *a6 )
    {
      *(_DWORD *)(v29 + 976) -= *a6;
    }
    else
    {
      *(_DWORD *)(v29 + 976) = 0;
    }
    if ( !*(_DWORD *)(a1 + 112) )
    {
      CcInsertIntoCleanSharedCacheMapList(a1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((_DWORD *)BitmapRangeToClean + 8) )
    {
      if ( *((_DWORD *)BitmapRangeToClean + 6) == (_DWORD)v62 )
      {
        *((_DWORD *)BitmapRangeToClean + 6) = v12 + *a6 - *((_DWORD *)BitmapRangeToClean + 4);
      }
      if ( a3 )
      {
        goto LABEL_39;
      }
      v30 = v12 + *a6;
    }
    else
    {
      *((_DWORD *)BitmapRangeToClean + 6) = -1;
      *((_DWORD *)BitmapRangeToClean + 7) = 0;
      v30 = BitmapRangeToClean[2] + 0x2000;
    }
    *(_QWORD *)(v27 + 32) = v30;
LABEL_39:
    if ( *(_QWORD *)(a1 + 16) == a1 + 16 )
    {
      *(_DWORD *)(a1 + 200) = *(_DWORD *)(v27 + 4);
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
    *a6 <<= 12;
    *a5 = v12 << 12;
    *a7 = 0LL;
    goto LABEL_42;
  }
  v15 = a2;
LABEL_8:
  v16 = (__int64 *)(a1 + 208);
  v17 = a1 + 16;
  v18 = v66;
  while ( 2 )
  {
    v19 = *(_QWORD *)(a1 + 24) - 16LL;
    v60 = v19;
    if ( (*(_DWORD *)(a1 + 152) & 0x200) != 0 )
    {
      v40 = v16;
      if ( v15 )
      {
        v40 = v15;
      }
      if ( *v40 )
      {
        v65 = *v40 + 4096;
        Bcb = CcFindBcb(a1, v40, &v65, &v60);
        v16 = (__int64 *)(a1 + 208);
        v17 = a1 + 16;
        if ( Bcb )
        {
          v19 = v60;
        }
        else
        {
          v19 = *(_QWORD *)(v60 + 24) - 16LL;
          v60 = v19;
        }
      }
    }
    v20 = v73;
    while ( 2 )
    {
      v15 = a2;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v19 + 16 == v17 )
          {
            goto LABEL_23;
          }
          if ( *(_WORD *)v19 != 765 )
          {
            goto LABEL_21;
          }
          if ( (*(_DWORD *)(a1 + 152) & 0x1000000) == 0 || !v20 || *(_QWORD *)(v19 + 48) <= *v20 )
          {
            break;
          }
          v19 = *(_QWORD *)(v19 + 24) - 16LL;
          v60 = v19;
          ++CcDbgLsnLargerThanHint;
        }
        if ( a2 && *a2 + a3 <= *(_QWORD *)(v19 + 8) )
        {
          goto LABEL_23;
        }
        v21 = *a6;
        if ( (_DWORD)v21 )
        {
          break;
        }
        if ( !*(_BYTE *)(v19 + 2) )
        {
          goto LABEL_21;
        }
        if ( a2 )
        {
          if ( *a2 >= *(_QWORD *)(v19 + 32) )
          {
            goto LABEL_21;
          }
          if ( a2 )
          {
LABEL_98:
            if ( !v59 || v12 > (unsigned int)(*(__int64 *)(v19 + 8) >> 12) )
            {
              goto LABEL_99;
            }
LABEL_26:
            v23 = v58;
            goto LABEL_27;
          }
        }
        if ( *(_QWORD *)(v19 + 8) >= *v16 )
        {
          goto LABEL_98;
        }
LABEL_21:
        v19 = *(_QWORD *)(v19 + 24) - 16LL;
        v60 = v19;
      }
      v22 = a5;
      if ( !*(_BYTE *)(v19 + 2) )
      {
        goto LABEL_24;
      }
      v48 = *(_QWORD *)(v19 + 8);
      if ( v48 != *a5 + v21 || *(_DWORD *)(v19 + 64) || (v48 & 0x1FFFFFF) == 0 )
      {
        goto LABEL_24;
      }
LABEL_99:
      ++*(_DWORD *)(v19 + 64);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
      if ( (*(_DWORD *)(a1 + 152) & 0x202) != 0x200 )
      {
        CcUnpinFileDataEx((char *)v19, 1, 2);
        ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
        v20 = v73;
        goto LABEL_101;
      }
      if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v19 + 72), *a6 == 0) )
      {
        CcUnpinFileDataEx((char *)v19, 1, 0);
        ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
        goto LABEL_136;
      }
      ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
      if ( !*(_BYTE *)(v19 + 2) )
      {
        goto LABEL_131;
      }
      v20 = v73;
      if ( (*(_DWORD *)(a1 + 152) & 0x1000000) == 0 || !v73 || *(_QWORD *)(v19 + 48) <= *v73 )
      {
LABEL_101:
        v59 = 0;
        if ( !*a6 )
        {
          *a5 = *(_QWORD *)(v19 + 8);
        }
        *a7 = v19;
        *a6 += *(_DWORD *)(v19 + 4);
        if ( (*(_DWORD *)(a1 + 152) & 0x3000000) != 0 && *(_QWORD *)(v19 + 48) > v18 )
        {
          v18 = *(_QWORD *)(v19 + 48);
        }
        v50 = *(_QWORD *)(v19 + 24);
LABEL_107:
        v19 = v50 - 16;
        v16 = (__int64 *)(a1 + 208);
        v60 = v19;
        v17 = a1 + 16;
        continue;
      }
      break;
    }
    ++CcDbgLsnLargerThanHint;
LABEL_131:
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
    CcUnpinFileDataEx((char *)v19, 0, 0);
    ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
    if ( !*a6 )
    {
      v50 = *(_QWORD *)(a1 + 24);
      v20 = v73;
      goto LABEL_107;
    }
LABEL_136:
    v17 = a1 + 16;
LABEL_23:
    v22 = a5;
LABEL_24:
    if ( v59 )
    {
      v15 = a2;
      goto LABEL_26;
    }
    v39 = *a6;
    if ( (_DWORD)v39 )
    {
      if ( !a2 )
      {
        *(_QWORD *)(a1 + 208) = *v22 + v39;
        v51 = *a6 >> 12;
        if ( *(_DWORD *)(a1 + 200) <= v51 )
        {
          *(_DWORD *)(a1 + 200) = 0;
        }
        else
        {
          *(_DWORD *)(a1 + 200) -= v51;
        }
      }
    }
    else
    {
      v16 = (__int64 *)(a1 + 208);
      if ( *(_QWORD *)(a1 + 208) )
      {
        v15 = a2;
        if ( !a2 )
        {
          *v16 = 0LL;
          continue;
        }
      }
    }
    break;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 288));
  if ( v18 )
  {
    v49 = *(__int64 **)(a1 + 248);
    if ( (*(_DWORD *)(a1 + 152) & 0x2000000) != 0 )
    {
      guard_dispatch_icall_no_overrides((__int64)v49, v18);
    }
    else
    {
      guard_dispatch_icall_no_overrides(*v49, v18);
    }
  }
LABEL_42:
  if ( a8 )
  {
    LOBYTE(v31) = 1;
    PsBoostThreadIoEx(KeGetCurrentThread(), v31, 0LL, 0LL);
  }
  return *a6 != 0;
}
