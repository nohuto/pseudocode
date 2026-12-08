/*
 * XREFs of StorEtwEnableCallback
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     RaidAcquireAdapterRemoveLock
 *     RaidAllocatePool
 *     RaidGetPortData
 *     RaidReleasePortData
 *     StorAdapterNeedsUpdate
 *     StorEnableAdapterDiagnosticEvents
 *     StorEnableAdapterEtwTracing
 *     StorEnableAdapterHealthEvents
 *     StorEnableAdapterOperationalEvents
 */

void __fastcall StorEtwEnableCallback(__int64 a1, int a2, __int64 a3, int a4, int a5, PEVENT_FILTER_DESCRIPTOR a6)
{
  __int64 *v6; // rbp
  char v7; // r14
  bool v8; // al
  bool v9; // al
  bool v10; // al
  char *PortData; // rax
  char *v12; // r13
  char *v13; // r12
  char *v14; // rdi
  __int64 *Pool; // r15
  __int64 v16; // rbx
  __int64 *v17; // r14
  __int64 *v18; // rsi
  __int64 *v19; // rsi
  __int64 v20; // rbp
  __int64 *v21; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v23; // [rsp+90h] [rbp+8h]
  char v24; // [rsp+98h] [rbp+10h]
  char *v25; // [rsp+A8h] [rbp+20h]

  v24 = a2;
  v6 = 0LL;
  v23 = 0LL;
  StorEtwLoggingEnabled = a2 != 0;
  v7 = a2;
  StorRequestThresholdTime = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (*(_QWORD *)&a4 & 0x100000LL) != 0 && a6 && a6->Size == 8 )
  {
    StorRequestThresholdTime = *(_QWORD *)a6->Ptr;
  }
  v8 = (byte_140176514 & 0x10) != 0
    || (((byte_140176514 & 0x90) == 0) & (unsigned __int8)~((unsigned __int8)byte_140176515 >> 2)) == 0;
  StorMiniportOperationalEventsEnabled = v8;
  v9 = (byte_140176515 & 0x30) != 0 || (byte_140176516 & 0x10) != 0;
  StorMiniportHealthEventsEnabled = v9;
  StorMiniportDiagnosticEventsEnabled = (byte_140176513 & 0x10) != 0;
  v10 = (byte_140176511 & 1) != 0 || (byte_140176513 & 2) != 0;
  StorIoPerformanceEventsEnabled = v10;
  PortData = RaidGetPortData();
  v25 = PortData;
  v12 = PortData;
  if ( PortData )
  {
    v13 = PortData + 8;
    v14 = (char *)*((_QWORD *)PortData + 1);
    while ( v14 != v13 )
    {
      Pool = 0LL;
      v16 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14 + 7, &LockHandle);
      if ( *((_DWORD *)v14 + 12) )
      {
        v17 = (__int64 *)(v14 + 32);
        v18 = (__int64 *)*((_QWORD *)v14 + 4);
        if ( v18 != (__int64 *)(v14 + 32) )
        {
          do
          {
            if ( *((_DWORD *)v18 - 16) == 1094997074 )
            {
              v6 = v18 - 8;
              if ( StorAdapterNeedsUpdate((__int64)(v18 - 8), v24) )
              {
                v16 = (unsigned int)(v16 + 1);
              }
            }
            v18 = (__int64 *)*v18;
          }
          while ( v18 != v17 );
          v12 = v25;
          v23 = v6;
          if ( (_DWORD)v16 )
          {
            Pool = (__int64 *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v16, 0x54456152u, (void *)v6[1]);
            if ( Pool )
            {
              v19 = (__int64 *)*v17;
              v20 = 0LL;
              if ( (__int64 *)*v17 != v17 )
              {
                do
                {
                  if ( (unsigned int)v20 >= (unsigned int)v16 )
                  {
                    break;
                  }
                  v23 = v19 - 8;
                  if ( *((_DWORD *)v19 - 16) == 1094997074
                    && StorAdapterNeedsUpdate((__int64)(v19 - 8), v24)
                    && (int)RaidAcquireAdapterRemoveLock((__int64)(v19 - 8)) >= 0 )
                  {
                    Pool[v20] = (__int64)(v19 - 8);
                    v20 = (unsigned int)(v20 + 1);
                  }
                  v19 = (__int64 *)*v19;
                }
                while ( v19 != v17 );
                v12 = v25;
                v13 = v25 + 8;
              }
              v16 = (unsigned int)v20;
            }
          }
        }
        v7 = v24;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( Pool )
      {
        if ( (_DWORD)v16 )
        {
          v21 = Pool;
          do
          {
            StorEnableAdapterEtwTracing(*v21, v7);
            StorEnableAdapterOperationalEvents(*v21);
            StorEnableAdapterHealthEvents(*v21);
            StorEnableAdapterDiagnosticEvents(*v21);
            ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*v21++ + 336));
            --v16;
          }
          while ( v16 );
        }
        ExFreePoolWithTag(Pool, 'TEaR');
      }
      v14 = *(char **)v14;
      v6 = v23;
    }
    RaidReleasePortData(v12);
  }
}
