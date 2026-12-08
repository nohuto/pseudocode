/*
 * XREFs of PopWakeDeviceList
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForSingleObject
 *     PoDelistPowerStateTransitionBlocker
 *     PopIsNotifyForDirectedPowerTransition
 *     PopIssueDirectedPowerTransition
 *     PopNotifyDevice
 *     PopPushPowerStateTransitionRecordWithCallback
 */

void __fastcall PopWakeDeviceList(_QWORD *a1, _DWORD *a2)
{
  int v4; // r12d
  int v5; // ecx
  int v6; // r14d
  int v7; // ebx
  _QWORD *v8; // r15
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v14[4]; // [rsp+50h] [rbp-11h] BYREF
  int v15; // [rsp+54h] [rbp-Dh]
  _QWORD v16[2]; // [rsp+58h] [rbp-9h] BYREF
  int v17; // [rsp+68h] [rbp+7h]
  int v18; // [rsp+6Ch] [rbp+Bh]
  _BYTE Object[4]; // [rsp+70h] [rbp+Fh] BYREF
  int v20; // [rsp+74h] [rbp+13h]
  _QWORD v21[2]; // [rsp+78h] [rbp+17h] BYREF
  int v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+8Ch] [rbp+2Bh]

  v14[1] = 0;
  v14[3] = 0;
  v18 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Object[1] = 0;
  Object[3] = 0;
  v23 = 0;
  if ( (DWORD1(PopCurrentBroadcast) & 0x800000) != 0 )
  {
    v4 = -1073741779;
  }
  else
  {
    v4 = PopPushPowerStateTransitionRecordWithCallback(
           (__int64)KeGetCurrentThread()->ApcState.Process,
           (__int64)KeGetCurrentThread(),
           (__int64)a1,
           2,
           (__int64)PopBroadcastBlameBugcheckCallback);
  }
  v5 = 0;
  v6 = *a2 - a2[1];
  v7 = 0;
  v8 = a2 + 10;
  v9 = (_QWORD *)*v8;
  while ( v9 != v8 )
  {
    v9 = (_QWORD *)*v9;
    ++v5;
  }
  Object[0] = 5;
  v21[1] = v21;
  v21[0] = v21;
  v16[1] = v16;
  v16[0] = v16;
  a1[4] = Object;
  a1[5] = v14;
  Object[2] = 8;
  v20 = v5;
  v22 = v6;
  v14[0] = 5;
  v14[2] = 8;
  v15 = 0;
  v17 = v6;
  if ( v6 > 0 )
  {
    do
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140F0C2D0 + 1, &LockHandle);
      v10 = (_QWORD *)*v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8
        || (v11 = *v10, *(_QWORD **)(*v10 + 8LL) != v10)
        || (*v8 = v11, *(_QWORD *)(v11 + 8) = v8, v12 = (_QWORD *)a1[55], (_QWORD *)*v12 != a1 + 54) )
      {
        __fastfail(3u);
      }
      v10[1] = v12;
      *v10 = a1 + 54;
      *v12 = v10;
      a1[55] = v10;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      --v6;
      ++v7;
      if ( PopIsNotifyForDirectedPowerTransition((__int64)v10) )
      {
        PopIssueDirectedPowerTransition((__int64)a1, (__int64)v10);
      }
      else
      {
        PopNotifyDevice((__int64)a1, (__int64)v10);
      }
      if ( (PopSimulate & 0x80000) != 0 )
      {
        while ( v7 > 0 )
        {
          KeWaitForSingleObject(v14, Executive, 0, 0, 0LL);
          --v7;
        }
      }
    }
    while ( v6 > 0 );
    while ( v7 > 0 )
    {
      KeWaitForSingleObject(v14, Executive, 0, 0, 0LL);
      --v7;
    }
  }
  if ( v4 >= 0 )
  {
    PoDelistPowerStateTransitionBlocker();
  }
  a1[4] = 0LL;
  a1[5] = 0LL;
}
