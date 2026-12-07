/*
 * XREFs of VidSchiProcessCrossAdapterSignaledSyncObjects
 * Callers:
 *     ?VidSchiProcessCrossAdapterSignaledSyncObjectsFromPassiveLevel@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     VidSchiScheduleCommandToRun
 * Callees:
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 *     __security_check_cookie
 *     memset
 *     VidSchiCompleteSignalCommmand
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitNativeFenceWaiters
 *     VidSchiUpdateNativeFenceCurrentValue
 */

void __fastcall VidSchiProcessCrossAdapterSignaledSyncObjects(struct HwQueueStagingList *a1, __int64 a2)
{
  __int64 ****v4; // rcx
  __int64 ***v5; // rax
  char v6; // r15
  __int64 v7; // r8
  __int64 *v8; // rax
  __int64 **v9; // rdx
  __int64 ***v10; // rax
  _QWORD *v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v19; // [rsp+28h] [rbp-D8h] BYREF
  __int64 **v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v23; // [rsp+58h] [rbp-A8h]
  _QWORD v24[200]; // [rsp+60h] [rbp-A0h] BYREF

  memset(&v24[37], 0, 452);
  v23 = 0;
  v20 = &v19;
  v21 = a2 + 3408;
  v19 = (__int64 *)&v19;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 3408), &LockHandle);
  v4 = (__int64 ****)(a2 + 3392);
  LOBYTE(v23) = 1;
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == (__int64 ***)v4 )
    {
      break;
    }
    if ( v5[1] != (__int64 **)v4
      || (v9 = *v5, (*v5)[1] != (__int64 *)v5)
      || (*v4 = (__int64 ***)v9,
          v9[1] = (__int64 *)v4,
          *v5 = 0LL,
          v5[1] = 0LL,
          v10 = v5 + 2,
          v11 = v20,
          *v20 != (__int64 *)&v19) )
    {
LABEL_10:
      __fastfail(3u);
    }
    v10[1] = v20;
    *v10 = &v19;
    *v11 = v10;
    --*(_DWORD *)(a2 + 3424);
    v20 = (__int64 **)v10;
  }
  v6 = *(_BYTE *)(a2 + 3428);
  *(_BYTE *)(a2 + 3428) = 0;
  AcquireSpinLock::Release((AcquireSpinLock *)&v21);
  while ( 1 )
  {
    v8 = v19;
    if ( v19 == (__int64 *)&v19 )
    {
      break;
    }
    if ( (__int64 **)v19[1] != &v19 )
    {
      goto LABEL_10;
    }
    v12 = (__int64 *)*v19;
    if ( *(__int64 **)(*v19 + 8) != v19 )
    {
      goto LABEL_10;
    }
    v19 = (__int64 *)*v19;
    v12[1] = (__int64)&v19;
    v13 = (__int64)(v8 - 34);
    *v8 = 0LL;
    v8[1] = 0LL;
    v14 = *(_QWORD *)(a2 + 264);
    switch ( *((_DWORD *)v8 - 56) )
    {
      case 2:
        memset(v24, 0, sizeof(v24));
        LODWORD(v24[0]) = 895576406;
        LODWORD(v24[6]) = 5;
        v24[11] = v14;
        if ( *(_BYTE *)(v13 + 28) )
        {
          v17 = *(_QWORD *)(*(_QWORD *)(v13 + 304) + 32LL);
        }
        else
        {
          v17 = *(_QWORD *)(v13 + 80);
        }
        v24[127] = v17;
        v24[95] = v13;
        HIDWORD(v24[94]) = 1;
        VidSchiCompleteSignalCommmand(a1, (__int64)v24, 0);
        break;
      case 4:
      case 5:
        if ( *(_BYTE *)(*(_QWORD *)(v13 + 304) + 48LL) )
        {
          _VIDSCH_SYNC_OBJECT::SetToAlwaysSignaled((_VIDSCH_SYNC_OBJECT *)v13, a1, 0LL);
        }
        else
        {
          VidSchiUnwaitMonitoredFences(a1, a2, 0LL);
        }
        break;
      case 6:
        if ( *(_BYTE *)(*(_QWORD *)(v13 + 304) + 48LL) )
        {
          _VIDSCH_SYNC_OBJECT::SetToAlwaysSignaled((_VIDSCH_SYNC_OBJECT *)v13, a1, 0LL);
          if ( !g_NativeFenceDebugTest )
          {
            v16 = *(_QWORD *)(v13 + 160);
            LODWORD(v18) = 1;
            VidSchiUpdateNativeFenceCurrentValue(a2, v16, 0xFFFFFFFFLL, (int *)&v18, v18);
          }
        }
        else
        {
          if ( !g_NativeFenceDebugTest )
          {
            v15 = *(_QWORD *)(v13 + 160);
            LODWORD(v18) = 2;
            VidSchiUpdateNativeFenceCurrentValue(a2, v15, 0LL, (int *)&v18, v18);
          }
          VidSchiUnwaitNativeFenceWaiters(a1, v13, v7, 0LL);
        }
        break;
    }
  }
  if ( v6 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 2512LL) & 0x800) != 0 && !g_NativeFenceDebugTest )
    {
      LODWORD(v18) = 2;
      VidSchiUpdateNativeFenceCurrentValue(a2, 0LL, 0LL, (int *)&v18, v18);
    }
    VidSchiUnwaitMonitoredFences(a1, a2, 0LL);
  }
}
