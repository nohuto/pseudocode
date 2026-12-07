/*
 * XREFs of VidSchTerminateAdapter
 * Callers:
 *     VidSchiHandleControlEvent
 *     VidSchInitializeAdapter
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1_VIDSCH_GLOBAL@@QEAA@XZ
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     VidSchControlVSyncAdapter
 *     VidSchFlushAdapter
 *     VidSchiAcceptsIncomingWork
 *     VidSchiBlockDriverCallback
 *     VidSchiClearPeriodicFrameNotifications
 *     VidSchiRequestSchedulerStatus
 *     VidSchIsWorkerThread
 *     VidSchiTerminateNode
 *     VidSchTerminateContext
 *     VidSchTerminateDevice
 *     VidSchTerminateHwContext
 *     VidSchTerminateHwQueue
 */

__int64 __fastcall VidSchTerminateAdapter(struct _VIDSCH_GLOBAL *a1)
{
  int v2; // r14d
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // rbx
  unsigned int i; // ebx
  unsigned int *v12; // rbx
  unsigned int j; // esi
  struct _VIDSCH_CONTEXT *v14; // rcx
  unsigned int v15; // esi
  struct _VIDSCH_CONTEXT *v16; // rcx
  unsigned int v17; // esi
  struct VIDSCH_HW_QUEUE *v18; // rcx
  unsigned int k; // esi
  void *v20; // rcx
  __int64 v21; // rcx
  unsigned int m; // ebx
  __int64 *v23; // rcx
  __int64 v24; // rsi
  struct _VIDSCH_CONTEXT *v25; // rcx
  struct _VIDSCH_CONTEXT *v26; // rcx
  __int64 v27; // rcx
  _EX_TIMER *v28; // rcx
  unsigned int n; // ebx
  char **v30; // rax
  _QWORD *v31; // rax
  unsigned int v32; // ebp
  char *v33; // rcx
  char *v34; // rbx
  unsigned int ii; // ebx
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rbx
  _BYTE v40[32]; // [rsp+30h] [rbp-48h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v3 = (_QWORD *)((char *)a1 + 3792);
    if ( *((_QWORD *)a1 + 474) )
    {
      DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
        (DXGAUTOEXPUSHLOCKEXCLUSIVE *)v40,
        (struct _EX_PUSH_LOCK *const)&gAdapterListLock);
      v4 = *v3;
      if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      *(_OWORD *)v3 = 0LL;
      DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v40);
    }
    if ( VidSchiAcceptsIncomingWork((__int64)a1) )
    {
      if ( !VidSchIsWorkerThread(v7) )
      {
        VidSchFlushAdapter(a1, 17);
        v10 = (void *)*((_QWORD *)a1 + 21);
        ObfReferenceObject(v10);
        VidSchiRequestSchedulerStatus((__int64)a1, 2, 0);
        KeWaitForSingleObject(v10, Executive, 0, 0, 0LL);
        ObfDereferenceObject(v10);
        return 0LL;
      }
      VidSchFlushAdapter(a1, 17);
      for ( i = 0; i < *((_DWORD *)a1 + 10); ++i )
      {
        if ( *((_DWORD *)a1 + i + 520) )
        {
          *((_DWORD *)a1 + i + 520) = 1;
          VidSchControlVSyncAdapter(a1, 5u, 0, i);
        }
      }
      VidSchiBlockDriverCallback((__int64)a1);
      while ( *((_DWORD *)a1 + 630) )
      {
        Interval.QuadPart = -1000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      if ( (*((_DWORD *)a1 + 698) & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)((char *)a1 + 1136));
      }
      v2 = 1;
    }
    v12 = (unsigned int *)((char *)a1 + 76);
    if ( *((_QWORD *)a1 + 43) )
    {
      for ( j = 0; j < *v12; ++j )
      {
        v14 = *(struct _VIDSCH_CONTEXT **)(*((_QWORD *)a1 + 43) + 8LL * j);
        if ( v14 )
        {
          VidSchTerminateContext(v14);
        }
      }
      ExFreePoolWithTag(*((PVOID *)a1 + 43), 0);
      *((_QWORD *)a1 + 43) = 0LL;
    }
    if ( *((_QWORD *)a1 + 40) )
    {
      v15 = 0;
      if ( *v12 )
      {
        do
        {
          v16 = *(struct _VIDSCH_CONTEXT **)(*((_QWORD *)a1 + 40) + 8LL * v15);
          if ( v16 )
          {
            VidSchTerminateContext(v16);
          }
          ++v15;
        }
        while ( v15 < *v12 );
        v12 = (unsigned int *)((char *)a1 + 76);
      }
      ExFreePoolWithTag(*((PVOID *)a1 + 40), 0);
      *((_QWORD *)a1 + 40) = 0LL;
    }
    if ( *((_QWORD *)a1 + 42) )
    {
      v17 = 0;
      if ( *v12 )
      {
        do
        {
          v18 = *(struct VIDSCH_HW_QUEUE **)(*((_QWORD *)a1 + 42) + 8LL * v17);
          if ( v18 )
          {
            VidSchTerminateHwQueue(v18, v6, v8, v9);
          }
          ++v17;
        }
        while ( v17 < *v12 );
        v12 = (unsigned int *)((char *)a1 + 76);
      }
      ExFreePoolWithTag(*((PVOID *)a1 + 42), 0);
      *((_QWORD *)a1 + 42) = 0LL;
    }
    if ( *((_QWORD *)a1 + 41) )
    {
      for ( k = 0; k < *v12; ++k )
      {
        v20 = *(void **)(*((_QWORD *)a1 + 41) + 8LL * k);
        if ( v20 )
        {
          VidSchTerminateHwContext(v20);
        }
      }
      ExFreePoolWithTag(*((PVOID *)a1 + 41), 0);
      *((_QWORD *)a1 + 41) = 0LL;
    }
    v21 = *((_QWORD *)a1 + 39);
    if ( v21 )
    {
      VidSchTerminateDevice(v21);
      *((_QWORD *)a1 + 39) = 0LL;
    }
    for ( m = 0; m < *((_DWORD *)a1 + 20); ++m )
    {
      v23 = (__int64 *)*((_QWORD *)a1 + 86);
      if ( m < *((_DWORD *)a1 + 190) )
      {
        v23 += m;
      }
      v24 = *v23;
      if ( *v23 )
      {
        v25 = *(struct _VIDSCH_CONTEXT **)(v24 + 32);
        if ( v25 )
        {
          VidSchTerminateContext(v25);
          *(_QWORD *)(v24 + 32) = 0LL;
        }
      }
    }
    v26 = (struct _VIDSCH_CONTEXT *)*((_QWORD *)a1 + 33);
    if ( v26 )
    {
      VidSchTerminateContext(v26);
      *((_QWORD *)a1 + 33) = 0LL;
    }
    v27 = *((_QWORD *)a1 + 32);
    if ( v27 )
    {
      VidSchTerminateDevice(v27);
      *((_QWORD *)a1 + 32) = 0LL;
    }
    v28 = (_EX_TIMER *)*((_QWORD *)a1 + 24);
    if ( v28 )
    {
      ExDeleteTimer(v28, 1u, 0, 0LL);
    }
    for ( n = 0; n < *((_DWORD *)a1 + 21); ++n )
    {
      v30 = (char **)*((_QWORD *)a1 + 86);
      if ( n < *((_DWORD *)a1 + 190) )
      {
        v30 += n;
      }
      if ( *v30 )
      {
        VidSchiTerminateNode(*v30);
        v31 = (_QWORD *)*((_QWORD *)a1 + 86);
        if ( n < *((_DWORD *)a1 + 190) )
        {
          v31 += n;
        }
        *v31 = 0LL;
      }
    }
    v32 = 0;
    for ( *((_DWORD *)a1 + 92) = 2; v32 < *((_DWORD *)a1 + 10); ++v32 )
    {
      if ( *((_QWORD *)a1 + v32 + 429) )
      {
        VidSchiClearPeriodicFrameNotifications((__int64)a1, v32, v8);
        v33 = *(char **)(*((_QWORD *)a1 + v32 + 429) + 136LL);
        if ( v33 )
        {
          v34 = v33 - 8;
          `vector destructor iterator'(
            v33,
            112LL,
            *((_QWORD *)v33 - 1),
            (void (__fastcall *)(char *))VIDSCH_FLIP_QUEUE_HISTORY_ENTRY::~VIDSCH_FLIP_QUEUE_HISTORY_ENTRY);
          operator delete(v34);
        }
        operator delete(*(void **)(*((_QWORD *)a1 + v32 + 429) + 44408LL));
        if ( !*((_BYTE *)a1 + 59) )
        {
          for ( ii = 0; ii < *((_DWORD *)a1 + 38); ++ii )
          {
            v36 = *(void **)(304LL * ii + *((_QWORD *)a1 + v32 + 429) + 432);
            if ( v36 )
            {
              ExFreePoolWithTag(v36, 0);
            }
          }
        }
        ExFreePoolWithTag(*((PVOID *)a1 + v32 + 429), 0);
        *((_QWORD *)a1 + v32 + 429) = 0LL;
      }
      v37 = (void *)*((_QWORD *)a1 + v32 + 839);
      if ( v37 )
      {
        ExFreePoolWithTag(v37, 0);
        *((_QWORD *)a1 + v32 + 839) = 0LL;
      }
    }
    ExDeleteResourceLite((PERESOURCE)((char *)a1 + 3112));
    ExDeleteResourceLite((PERESOURCE)((char *)a1 + 376));
    ExDeleteResourceLite((PERESOURCE)((char *)a1 + 1344));
    ExDeleteResourceLite((PERESOURCE)((char *)a1 + 1136));
    ExDeleteResourceLite((PERESOURCE)((char *)a1 + 1032));
    ExDeleteResourceLite((PERESOURCE)((char *)a1 + 1240));
    if ( *((_BYTE *)a1 + 7048) )
    {
      ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)a1 + 6928));
      if ( *((struct _VIDSCH_GLOBAL **)a1 + 863) != (struct _VIDSCH_GLOBAL *)((char *)a1 + 6904) )
      {
        KeWaitForSingleObject((char *)a1 + 7024, Executive, 0, 0, 0LL);
      }
    }
    if ( *((_BYTE *)a1 + 1024) )
    {
      ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)a1 + 928));
      *((_BYTE *)a1 + 1024) = 0;
    }
    v38 = (void *)*((_QWORD *)a1 + 21);
    _VIDSCH_GLOBAL::~_VIDSCH_GLOBAL(a1);
    ExFreePoolWithTag(a1, 0);
    if ( v2 )
    {
      ObfDereferenceObject(v38);
      PsTerminateSystemThread(0);
    }
  }
  return 0LL;
}
