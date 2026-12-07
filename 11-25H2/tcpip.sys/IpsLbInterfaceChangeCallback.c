/*
 * XREFs of IpsLbInterfaceChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     IpsLbHandleInitialInterfaceNotification
 *     IpsLbHandleInterfaceAddition
 *     RtlAcquireWriteLock
 */

void __fastcall IpsLbInterfaceChangeCallback(__int64 a1, __int64 **a2, __int64 a3, int a4)
{
  bool v4; // zf
  __int16 v5; // cx
  __int64 *v6; // rbx
  int v7; // r9d
  int v8; // r9d
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1 == qword_14022EC98;
  v5 = 2;
  v6 = *a2;
  if ( !v4 )
  {
    v5 = 23;
  }
  v7 = a4 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        IpsLbHandleInitialInterfaceNotification(v5);
      }
    }
    else
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      RtlAcquireWriteLock((__int64)&qword_14022ECA8, &LockHandle);
      if ( *v6 == *((_QWORD *)&xmmword_14022ECC0 + 1) )
      {
        xmmword_14022ECC0 = 0LL;
        dword_14022ECD0 = 0;
        word_14022ECD4 = 0;
      }
      else if ( *v6 == *((_QWORD *)&xmmword_14022ECD8 + 1) )
      {
        xmmword_14022ECD8 = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    IpsLbHandleInterfaceAddition(*a2);
  }
}
