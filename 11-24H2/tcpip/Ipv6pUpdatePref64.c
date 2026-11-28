/*
 * XREFs of Ipv6pUpdatePref64 @ 0x140197140
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     Ipv6pInitializeRouterContext @ 0x14009E1B0 (Ipv6pInitializeRouterContext.c)
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pCreatePref64Entry @ 0x140195594 (Ipv6pCreatePref64Entry.c)
 *     Ipv6pRemovePref64EntryUnderLock @ 0x140196254 (Ipv6pRemovePref64EntryUnderLock.c)
 *     Ipv6pRestartRouterPref64Timer @ 0x140196478 (Ipv6pRestartRouterPref64Timer.c)
 *     Ipv6pTraceRaPref64Event @ 0x1401970A8 (Ipv6pTraceRaPref64Event.c)
 */

void __fastcall Ipv6pUpdatePref64(__int64 a1, __int64 a2, __int64 a3, char a4, int a5, unsigned int a6, _BYTE *a7)
{
  __int64 v11; // rbp
  int v12; // r15d
  __int64 i; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // ebx
  __int64 Pref64Entry; // rax
  _QWORD *v18; // rsi
  __int64 v19; // rbp
  _QWORD *v20; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 1016) || (int)Ipv6pInitializeRouterContext(a1) >= 0 )
  {
    v11 = *(_QWORD *)(a1 + 1016);
    v12 = 2 * a5;
    if ( (unsigned int)(2 * a5) >> 1 != a5 )
      v12 = -1;
    RtlAcquireScalableWriteLock(*(_QWORD *)(a1 + 1016), &LockHandle);
    for ( i = *(_QWORD *)(v11 + 376); i != v11 + 376; i = *(_QWORD *)i )
    {
      if ( a4 == *(_BYTE *)(i + 80) )
      {
        v14 = *(_QWORD *)(i + 64) - *(_QWORD *)a3;
        if ( !v14 )
          v14 = *(_QWORD *)(i + 72) - *(_QWORD *)(a3 + 8);
        if ( !v14 )
        {
          if ( !a2 )
            goto LABEL_18;
          v15 = *(_QWORD *)(i + 48) - *(_QWORD *)a2;
          if ( !v15 )
            v15 = *(_QWORD *)(i + 56) - *(_QWORD *)(a2 + 8);
          if ( !v15 )
            goto LABEL_18;
        }
      }
    }
    i = 0LL;
LABEL_18:
    if ( v12 )
    {
      if ( i )
      {
        *(_DWORD *)(i + 16) = v12;
        *(_DWORD *)(i + 20) = a6;
        Ipv6pRestartRouterPref64Timer(v11, i, a6);
        v16 = 5;
      }
      else if ( *(_BYTE *)(v11 + 368) < 8u )
      {
        Pref64Entry = Ipv6pCreatePref64Entry((__int128 *)a3, a4, (_OWORD *)a2, v12, a6);
        v18 = (_QWORD *)Pref64Entry;
        if ( Pref64Entry )
        {
          ++*(_BYTE *)(v11 + 368);
          v16 = 1;
          Ipv6pRestartRouterPref64Timer(v11, Pref64Entry, a6);
          v19 = v11 + 376;
          v20 = *(_QWORD **)(v19 + 8);
          if ( *v20 != v19 )
            __fastfail(3u);
          v18[1] = v20;
          *v18 = v19;
          *v20 = v18;
          *(_QWORD *)(v19 + 8) = v18;
          *a7 = 1;
        }
        else
        {
          v16 = 7;
        }
      }
      else
      {
        v16 = 6;
      }
    }
    else if ( i )
    {
      v16 = 2;
      Ipv6pRemovePref64EntryUnderLock(v11, (__int64 *)i);
      *a7 = 1;
    }
    else
    {
      v16 = 8;
    }
    Ipv6pTraceRaPref64Event(v16, a1, a2, a3, a4, v12, a6, a6);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    Ipv6pTraceRaPref64Event(9, a1, a2, a3, a4, 0, 0, 0);
  }
}
