/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x14001C640
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1401B3E74 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // rdx
  int v8; // ecx
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  KSPIN_LOCK *v12; // rdi
  _DWORD *v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  int v18; // eax
  _QWORD **v19; // rsi
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // rdi
  _QWORD *v23; // rbp
  _QWORD *v24; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(a2 + 192);
  if ( a3 )
    --*(_DWORD *)(a3 + 188);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 20LL));
  if ( a4 )
    --*(_DWORD *)(a2 + 204);
  if ( a5 )
    --*(_DWORD *)(*(_QWORD *)(a2 + 184) + 284LL);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 256));
  v8 = *(_DWORD *)(a2 + 208);
  if ( !v8
    || !*(_WORD *)(a2 + 264)
    && ((v18 = *(_DWORD *)(a2 + 256), v18 == 128) || !v18 && (*(_DWORD *)(a2 + 200) & 0x10) != 0)
    && v8 == 1
    && *(_QWORD *)(*(_QWORD *)(a2 + 184) + 352LL) )
  {
    v9 = *(_DWORD *)(a2 + 256);
    if ( v9 == 128 || v9 >= 0x1000 || !v9 )
    {
      v10 = *(_QWORD *)(a2 + 184);
      if ( (*(_DWORD *)(v10 + 4) & 0x20100) == 0 && *(_QWORD *)(a2 + 280) && (*(_DWORD *)(a2 + 200) & 0x400) == 0 )
      {
        LOBYTE(a3) = *(_WORD *)(v10 + 188) == 0;
        NtfsDeleteInternalAttributeStream(a1, a2, a3, 0LL);
        return;
      }
    }
    if ( !v8 && (*(_DWORD *)(a2 + 200) & 0x40000) == 0 )
    {
      v11 = *(_QWORD *)(a2 + 288);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v12 = *(KSPIN_LOCK **)(v11 + 48);
      if ( v12 )
      {
        v19 = (_QWORD **)(v12 + 2);
        if ( v12[2] || v12[1] )
        {
          KeAcquireInStackQueuedSpinLock(v12, &LockHandle);
          v20 = *v19;
          if ( *v19 )
          {
            do
            {
              v23 = (_QWORD *)*v20;
              if ( v20[1] )
              {
                v19 = (_QWORD **)v20;
              }
              else
              {
                *v19 = v23;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v20);
              }
              v20 = v23;
            }
            while ( v23 );
          }
          v21 = (_QWORD *)v12[1];
          v22 = v12 + 1;
          if ( v21 )
          {
            do
            {
              v24 = (_QWORD *)*v21;
              if ( v21[1] )
              {
                v22 = v21;
              }
              else
              {
                *v22 = v24;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v21);
              }
              v21 = v24;
            }
            while ( v24 );
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
  }
  v13 = *(_DWORD **)(a2 + 184);
  if ( !v13[5] )
  {
    v14 = 0LL;
    if ( (v13[1] & 0x20100) == 0 || v13[2] == 5 )
    {
      v15 = 1796LL;
      v16 = v13 + 16;
      while ( 1 )
      {
        v17 = (_QWORD *)(v14 ? v14[21] : *v16);
        if ( v17 == v16 )
          break;
        v14 = v17 - 21;
        if ( !v14 )
          break;
        if ( *(_WORD *)v14 != 1796 && *((_DWORD *)v14 + 64) != 32 )
        {
          if ( *((_DWORD *)v14 + 52) || *(_WORD *)v14 == 1795 && (_QWORD *)v14[80] != v14 + 80 )
            return;
          if ( v14[35] && (v14[25] & 0x400) == 0 )
          {
            LOBYTE(v15) = *(_WORD *)(*(_QWORD *)(a2 + 184) + 188LL) == 0;
            NtfsDeleteInternalAttributeStream(a1, v14, v15, 0LL);
            return;
          }
        }
      }
    }
  }
}
