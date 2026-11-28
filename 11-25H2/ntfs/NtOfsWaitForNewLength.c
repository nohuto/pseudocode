/*
 * XREFs of NtOfsWaitForNewLength @ 0x1402480AC
 * Callers:
 *     NtfsReadUsnJournal @ 0x1402179B0 (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x140003330 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearCancelRoutine @ 0x14002AEF0 (NtfsClearCancelRoutine.c)
 */

__int64 __fastcall NtOfsWaitForNewLength(
        __int64 a1,
        _LIST_ENTRY *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        int a6,
        PLARGE_INTEGER a7)
{
  unsigned __int32 v9; // edi
  struct _KEVENT *PoolWithTag; // rax
  __int64 v12; // rbx
  struct _KEVENT *v13; // r12
  __int64 *v14; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rax
  unsigned int v19; // r8d
  __int64 v20; // [rsp+60h] [rbp+8h]

  v20 = *(_QWORD *)(a1 + 32);
  v9 = 0;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x7646744Eu);
  v12 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    v13 = PoolWithTag + 1;
    LODWORD(PoolWithTag[2].Header.WaitListHead.Blink) = 0;
    HIDWORD(PoolWithTag[2].Header.WaitListHead.Blink) = 0;
    *(_QWORD *)&PoolWithTag[2].Header.Lock = a5;
    PoolWithTag->Header.WaitListHead.Blink = a2;
    PoolWithTag[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)a1;
    KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
    if ( a4 )
      *(_DWORD *)(v12 + 68) |= 2u;
    FsRtlAcquireHeaderMutex(a1 + 120, a1 + 160);
    if ( *(_QWORD *)(a1 + 32) > (__int64)a2 )
    {
LABEL_19:
      FsRtlReleaseHeaderMutex(a1 + 120, a1 + 160);
      ExFreePoolWithTag((PVOID)v12, 0);
    }
    else
    {
      if ( NtfsSetCancelRoutine(a5, (__int64)NtfsCancelReadUsnJournal, v12, 0) )
      {
        v14 = *(__int64 **)(a1 + 600);
        if ( *v14 != a1 + 592 )
          goto LABEL_7;
        *(_QWORD *)(v12 + 8) = v14;
        *(_QWORD *)v12 = a1 + 592;
        *v14 = v12;
        *(_QWORD *)(a1 + 600) = v12;
        FsRtlReleaseHeaderMutex(a1 + 120, a1 + 160);
        while ( 1 )
        {
          while ( 1 )
          {
            v9 = KeWaitForSingleObject(v13, Executive, 0, 1u, a7);
            if ( PsIsThreadTerminating(KeGetCurrentThread()) )
            {
              v9 = -1073741749;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_13;
              v19 = 2884941;
              goto LABEL_24;
            }
            if ( *(_BYTE *)(a5 + 68) )
            {
              v9 = -1073741536;
              if ( NtfsStatusDebugFlags )
              {
                v19 = 2884954;
LABEL_24:
                NtfsStatusTraceAndDebugInternal(0LL, v9, v19);
              }
LABEL_13:
              FsRtlAcquireHeaderMutex(a1 + 120, a1 + 160);
              if ( v9 == 258 )
              {
                v9 = 0;
              }
              else if ( !v9 )
              {
                v9 = *(_DWORD *)(v12 + 64);
LABEL_16:
                v16 = *(_QWORD *)v12;
                if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) == v12 )
                {
                  v17 = *(_QWORD **)(v12 + 8);
                  if ( *v17 == v12 )
                  {
                    *v17 = v16;
                    *(_QWORD *)(v16 + 8) = v17;
                    goto LABEL_19;
                  }
                }
LABEL_7:
                __fastfail(3u);
              }
              NtfsClearCancelRoutine(*(_QWORD *)(v12 + 48));
              goto LABEL_16;
            }
            if ( v9 == 258 )
              break;
            if ( v9 != 257 )
              goto LABEL_13;
LABEL_21:
            v13 = (struct _KEVENT *)(v12 + 24);
          }
          if ( !a7 || *(_QWORD *)(a1 + 32) != v20 )
            goto LABEL_13;
          a7 = 0LL;
          v13 = (struct _KEVENT *)(v12 + 24);
          *(_QWORD *)(v12 + 16) = v20 + 1;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0x101u, 0x2C0574u);
            goto LABEL_21;
          }
        }
      }
      FsRtlReleaseHeaderMutex(a1 + 120, a1 + 160);
      ExFreePoolWithTag((PVOID)v12, 0);
      v9 = -1073741536;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2C05BDu);
    }
    return v9;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2C04FCu);
    return 3221225626LL;
  }
}
