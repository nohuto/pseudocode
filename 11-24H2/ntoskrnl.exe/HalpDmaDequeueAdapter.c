/*
 * XREFs of HalpDmaDequeueAdapter
 * Callers:
 *     HalpDmaProcessMapRegisterQueueV2
 *     HalpDmaProcessMapRegisterQueueV3
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

_QWORD *__fastcall HalpDmaDequeueAdapter(__int64 a1, char a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rdi
  _QWORD **v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  _QWORD **v9; // rcx
  _QWORD *v10; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( HalpDmaCvmConfiguration )
  {
    v6 = (_QWORD **)(a1 + (a2 != 0 ? 184LL : 168LL));
    if ( *v6 != v6 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 160), &LockHandle);
      v7 = *v6;
      if ( *v6 == v6 )
      {
LABEL_17:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return v3;
      }
      if ( (_QWORD **)v7[1] == v6 )
      {
        v8 = (_QWORD *)*v7;
        if ( *(_QWORD **)(*v7 + 8LL) == v7 )
        {
          *v6 = v8;
          v8[1] = v6;
LABEL_16:
          v3 = v7 - 21;
          goto LABEL_17;
        }
      }
      goto LABEL_18;
    }
  }
  else
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 128), &LockHandle);
    if ( a2 )
    {
      v9 = (_QWORD **)(a1 + 184);
    }
    else
    {
      v9 = (_QWORD **)(a1 + 168);
    }
    v7 = *v9;
    if ( *v9 != v9 )
    {
      if ( (_QWORD **)v7[1] == v9 )
      {
        v10 = (_QWORD *)*v7;
        if ( *(_QWORD **)(*v7 + 8LL) == v7 )
        {
          *v9 = v10;
          v10[1] = v9;
          goto LABEL_16;
        }
      }
LABEL_18:
      __fastfail(3u);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  return result;
}
