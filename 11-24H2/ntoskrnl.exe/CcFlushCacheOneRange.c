/*
 * XREFs of CcFlushCacheOneRange
 * Callers:
 *     CcFlushCachePriv
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncFlushOneRange
 *     CcWriteBehindInternal
 * Callees:
 *     __security_check_cookie
 *     CcReferenceSharedCacheMapFileObject
 *     EtwTraceKernelEvent
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     MmFlushSection
 *     MmSetAddressRangeModifiedEx
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall CcFlushCacheOneRange(__int64 *a1)
{
  __int64 v1; // r13
  int v2; // esi
  __int64 v4; // rax
  __int64 v5; // rbp
  unsigned __int64 v6; // r14
  unsigned int v7; // r12d
  __int64 *v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int16 v13; // ax
  signed __int64 v14; // rax
  signed __int64 v15; // rdx
  __int64 v16; // rtt
  int v17; // r8d
  BOOL v18; // eax
  __int64 v19; // rbp
  _KEVENT *v20; // rcx
  unsigned int v21; // eax
  int v22; // ebp
  int v23; // r14d
  __int64 v24; // r15
  ULONG_PTR v25; // rax
  int v27; // edx
  int v28; // ecx
  int v29; // r8d
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  NTSTATUS Status; // eax
  char v33; // [rsp+30h] [rbp-B8h]
  char v34; // [rsp+31h] [rbp-B7h]
  unsigned int v35; // [rsp+34h] [rbp-B4h]
  unsigned int v36; // [rsp+38h] [rbp-B0h]
  struct _IO_STATUS_BLOCK *v37; // [rsp+40h] [rbp-A8h]
  _KEVENT *v38; // [rsp+48h] [rbp-A0h]
  __int64 *v39; // [rsp+50h] [rbp-98h]
  __int64 v40; // [rsp+58h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v42[2]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v43[2]; // [rsp+90h] [rbp-58h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-48h]
  int v45; // [rsp+A8h] [rbp-40h]
  int v46; // [rsp+ACh] [rbp-3Ch]

  v1 = a1[2];
  v2 = 0;
  v40 = *a1;
  v42[0] = a1[1];
  v33 = *((_BYTE *)a1 + 132);
  v34 = *((_BYTE *)a1 + 133);
  v38 = (_KEVENT *)a1[9];
  v37 = (struct _IO_STATUS_BLOCK *)a1[14];
  v39 = (__int64 *)a1[3];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *((_BYTE *)a1 + 200) && !*((_BYTE *)a1 + 201) )
  {
    a1[26] = a1[5];
    *((_BYTE *)a1 + 201) = 1;
  }
  v4 = *((unsigned int *)a1 + 12);
  v35 = *((_DWORD *)a1 + 12);
  *((_DWORD *)a1 + 15) = 0;
  do
  {
    v5 = a1[5] + *((unsigned int *)a1 + 12) - v4;
    v6 = 0LL;
    v36 = (*((_DWORD *)a1 + 10) + *((_DWORD *)a1 + 12) - v4) & 0x3FFFF;
    v7 = 0x40000 - v36;
    v8 = KeAbPreAcquire(v1 + 104, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 104), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)(v1 + 104), 0, v8, v1 + 104);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    v9 = *(_QWORD *)(v1 + 32);
    v10 = *(_QWORD *)(v1 + 88);
    if ( v9 > 0x2000000 )
    {
      v27 = 0;
      v28 = 25;
      do
      {
        v29 = v28;
        v28 += 7;
        ++v27;
      }
      while ( v9 > 1LL << v28 );
      v11 = *(_QWORD *)(v10 + 8 * (v5 >> v29));
      if ( !v11 )
      {
        goto LABEL_14;
      }
      do
      {
        if ( !v27 )
        {
          break;
        }
        v30 = 1LL << v29;
        v29 -= 7;
        v5 &= v30 - 1;
        --v27;
        v11 = *(_QWORD *)(v11 + 8 * (v5 >> v29));
      }
      while ( v11 );
    }
    else
    {
      v11 = *(_QWORD *)(v10 + 8 * ((unsigned __int64)(unsigned int)v5 >> 18));
    }
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 8);
      v13 = _InterlockedIncrement((volatile signed __int32 *)(v11 + 16));
      if ( !v13 )
      {
        KeBugCheckEx(0x34u, 0xBACuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( v13 == 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 552));
      }
      v6 = *(_QWORD *)v11 + v36;
    }
LABEL_14:
    _m_prefetchw((const void *)(v1 + 104));
    v14 = *(_QWORD *)(v1 + 104);
    v15 = v14 - 16;
    if ( (v14 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v15 = 0LL;
    }
    if ( (v14 & 2) != 0
      || (v16 = *(_QWORD *)(v1 + 104),
          v16 != _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 104), v15, v14)) )
    {
      ExfReleasePushLock((_QWORD *)(v1 + 104));
    }
    KeAbPostRelease(v1 + 104);
    if ( v6 )
    {
      if ( v7 > v35 )
      {
        v7 = v35;
      }
      v18 = ((unsigned __int8)MmSetAddressRangeModifiedEx(v6, v7, v17) || *((_DWORD *)a1 + 15))
         && a1[5] + *((unsigned int *)a1 + 12) < *(_QWORD *)(v1 + 40)
         && (*(_DWORD *)(v1 + 276) & 0xF) != 0
         && v33
         && !v34
         && (*(_DWORD *)(v1 + 152) & 0x200) == 0
         && !*(_BYTE *)a1[24];
      *((_DWORD *)a1 + 15) = v18;
      v19 = *(_QWORD *)(v11 + 8);
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(v11 + 16)) )
      {
        v20 = *(_KEVENT **)(v19 + 192);
        if ( v20 )
        {
          KeSetEvent(v20, 0, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v19 + 552));
      }
      v21 = v35;
    }
    else
    {
      v21 = v35;
      if ( v7 > v35 )
      {
        v7 = v35;
      }
    }
    v4 = v21 - v7;
    v35 = v4;
  }
  while ( (_DWORD)v4 );
  __addgsdword(0x8968u, *((_DWORD *)a1 + 15));
  if ( *((_DWORD *)a1 + 15) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v40 + 768), &LockHandle);
    v31 = (unsigned __int64)*((unsigned int *)a1 + 12) >> 12;
    if ( CcEnablePerVolumeLazyWriter )
    {
      *(_QWORD *)(v42[0] + 1096LL) += v31;
    }
    else
    {
      *(_QWORD *)(v40 + 1160) += v31;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    if ( (xmmword_140FC7B10 & 0x20000) != 0 )
    {
      v22 = *((_DWORD *)a1 + 14);
      v23 = *((_DWORD *)a1 + 12);
      v24 = a1[22];
      v25 = CcReferenceSharedCacheMapFileObject(v1);
      v43[1] = *(_QWORD *)(v25 + 24);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v1 + 96), v25, 1666409283LL);
      if ( a1 == (__int64 *)-40LL )
      {
        v44 = 0LL;
      }
      else
      {
        v44 = a1[5];
      }
      v43[0] = v24;
      v42[0] = v43;
      v45 = v23;
      v46 = v22;
      v42[1] = 32LL;
      EtwTraceKernelEvent((char *)v42, 1u, 0x80020000, 5642, 5249282);
    }
    v37->Status = v33 != 0 ? 0x80000016 : 0;
    v2 = MmFlushSection(v39, (unsigned __int64 *)a1 + 5, *((unsigned int *)a1 + 12), v38, v37, *((_DWORD *)a1 + 14));
    if ( v2 < 0 )
    {
      Status = v37->Status;
      if ( v33 )
      {
        if ( Status == STATUS_VERIFY_REQUIRED )
        {
          v37->Status = v2;
        }
      }
      else if ( !Status )
      {
        v37->Status = v2;
      }
    }
  }
  return (unsigned int)v2;
}
