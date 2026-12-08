/*
 * XREFs of PopSleepDeviceList
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     PoDelistPowerStateTransitionBlocker
 *     PopIsNotifyForDirectedPowerTransition
 *     PopIssueDirectedPowerTransition
 *     PopNotifyDevice
 *     PopPushPowerStateTransitionRecordWithCallback
 */

void __fastcall PopSleepDeviceList(__int64 a1, __int64 a2)
{
  int v2; // r15d
  int v5; // ebx
  int v6; // esi
  int v7; // r12d
  _QWORD *v8; // r14
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int16 v13; // [rsp+48h] [rbp-49h] BYREF
  char v14; // [rsp+4Ah] [rbp-47h]
  char v15; // [rsp+4Bh] [rbp-46h]
  int v16; // [rsp+4Ch] [rbp-45h]
  _QWORD v17[2]; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v18[4]; // [rsp+60h] [rbp-31h] BYREF
  int v19; // [rsp+64h] [rbp-2Dh]
  _QWORD v20[2]; // [rsp+68h] [rbp-29h] BYREF
  int v21; // [rsp+78h] [rbp-19h]
  int v22; // [rsp+7Ch] [rbp-15h]
  _BYTE v23[4]; // [rsp+80h] [rbp-11h] BYREF
  int v24; // [rsp+84h] [rbp-Dh]
  _QWORD v25[2]; // [rsp+88h] [rbp-9h] BYREF
  int v26; // [rsp+98h] [rbp+7h]
  int v27; // [rsp+9Ch] [rbp+Bh]
  PVOID Object[2]; // [rsp+A0h] [rbp+Fh] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp+1Fh] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  v15 = 0;
  v18[1] = 0;
  v18[3] = 0;
  v22 = 0;
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v23[1] = 0;
  v23[3] = 0;
  v27 = 0;
  if ( (DWORD1(PopCurrentBroadcast) & 0x800000) != 0 )
  {
    v7 = -1073741779;
  }
  else
  {
    v7 = PopPushPowerStateTransitionRecordWithCallback(
           (__int64)KeGetCurrentThread()->ApcState.Process,
           (__int64)KeGetCurrentThread(),
           a1,
           2,
           (__int64)PopBroadcastBlameBugcheckCallback);
  }
  v8 = (_QWORD *)(a2 + 24);
  v9 = (_QWORD *)*v8;
  while ( v9 != v8 )
  {
    v9 = (_QWORD *)*v9;
    ++v6;
  }
  v13 = 1;
  v17[1] = v17;
  v17[0] = v17;
  v25[1] = v25;
  v25[0] = v25;
  v20[1] = v20;
  v20[0] = v20;
  *(_QWORD *)(a1 + 24) = &v13;
  *(_QWORD *)(a1 + 32) = v23;
  *(_QWORD *)(a1 + 40) = v18;
  Object[0] = &v13;
  Object[1] = v23;
  v14 = 6;
  v16 = 0;
  v23[0] = 5;
  v23[2] = 8;
  v24 = v6;
  v26 = v2;
  v18[0] = 5;
  v18[2] = 8;
  v19 = 0;
  v21 = v2;
  while ( v2 > 0 )
  {
    KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
    if ( *(int *)(a1 + 448) < 0 )
    {
      break;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140F0C4B0 + 1, &LockHandle);
    v10 = (_QWORD *)*v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8
      || (v11 = *v10, *(_QWORD **)(*v10 + 8LL) != v10)
      || (*v8 = v11, *(_QWORD *)(v11 + 8) = v8, v12 = *(_QWORD **)(a1 + 440), *v12 != a1 + 432) )
    {
      __fastfail(3u);
    }
    v10[1] = v12;
    *v10 = a1 + 432;
    *v12 = v10;
    *(_QWORD *)(a1 + 440) = v10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    --v2;
    ++v5;
    if ( PopIsNotifyForDirectedPowerTransition((__int64)v10) )
    {
      PopIssueDirectedPowerTransition(a1, (__int64)v10);
    }
    else
    {
      PopNotifyDevice(a1, (__int64)v10);
    }
    if ( (PopSimulate & 0x80000) != 0 )
    {
      while ( v5 > 0 )
      {
        KeWaitForSingleObject(v18, Executive, 0, 0, 0LL);
        --v5;
      }
    }
  }
  while ( v5 > 0 )
  {
    KeWaitForSingleObject(v18, Executive, 0, 0, 0LL);
    --v5;
  }
  if ( v7 >= 0 )
  {
    PoDelistPowerStateTransitionBlocker();
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
}
