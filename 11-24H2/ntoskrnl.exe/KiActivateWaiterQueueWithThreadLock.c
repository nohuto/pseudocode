/*
 * XREFs of KiActivateWaiterQueueWithThreadLock
 * Callers:
 *     KiCommitThreadWait
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterKQueue
 *     KiAttemptFastRemovePriQueue
 *     KiWakePriQueueWaiter
 *     KiWakeQueueWaiter
 */

void __fastcall KiActivateWaiterQueueWithThreadLock(__int64 a1, ULONG_PTR a2)
{
  volatile signed __int32 *v4; // rax
  _DWORD *v5; // rcx
  char v6; // al
  _QWORD *v7; // rsi
  ULONG_PTR v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rsi
  ULONG_PTR v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  LONG *v17; // rbx
  ULONG_PTR v18; // rsi
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rdi
  ULONG_PTR v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // [rsp+40h] [rbp+8h] BYREF
  int v26; // [rsp+48h] [rbp+10h] BYREF

  _m_prefetchw((const void *)a2);
  if ( (*(_BYTE *)a2 & 0x7F) == 0x15 )
  {
    v16 = (unsigned __int8)*(_DWORD *)(a1 + 540);
    *(_DWORD *)(a1 + 540) = (unsigned __int8)*(_DWORD *)(a1 + 540) | 0x100;
    v5 = (_DWORD *)(a2 + 40);
    v4 = (volatile signed __int32 *)(a2 + 536 + 4 * v16);
  }
  else
  {
    v4 = (volatile signed __int32 *)(a2 + 40);
    v5 = (_DWORD *)(a2 + 40);
  }
  _InterlockedDecrement(v4);
  if ( _interlockedbittestandset((volatile signed __int32 *)a2, 7u) )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v6 )
  {
    if ( (*(_BYTE *)a2 & 0x7F) == 0x15 )
    {
      v25 = 0;
      if ( *(_QWORD *)(a2 + 8) != a2 + 8 )
      {
        if ( *(_DWORD *)(a2 + 4) )
        {
          v9 = KiAttemptFastRemovePriQueue(a2, &v25, -1);
          v10 = v9;
          if ( v9 )
          {
            v11 = v25;
            if ( !(unsigned __int8)KiWakePriQueueWaiter((__int64)KeGetCurrentPrcb(), a2, (__int64)v9, v25) )
            {
              ++*(_DWORD *)(a2 + 4);
              v12 = a2 + 16 * v11 + 24;
              v13 = *(_QWORD *)v12;
              if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
              {
                goto LABEL_20;
              }
              *v10 = v13;
              v10[1] = v12;
              *(_QWORD *)(v13 + 8) = v10;
              *(_QWORD *)v12 = v10;
            }
          }
        }
      }
    }
    else if ( *v5 < *(_DWORD *)(a2 + 44) )
    {
      v7 = *(_QWORD **)(a2 + 24);
      v8 = a2 + 24;
      if ( v7 != (_QWORD *)(a2 + 24) && *(_QWORD *)(a2 + 8) != a2 + 8 )
      {
        v14 = *v7;
        v15 = (_QWORD *)v7[1];
        if ( *(_QWORD **)(*v7 + 8LL) != v7 || (_QWORD *)*v15 != v7 )
        {
LABEL_20:
          __fastfail(3u);
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        *v7 = 0LL;
        if ( KiWakeQueueWaiter((__int64)KeGetCurrentPrcb(), a2, (__int64)v7) )
        {
          --*(_DWORD *)(a2 + 4);
        }
        else
        {
          v24 = *(_QWORD *)v8;
          if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 )
          {
            goto LABEL_20;
          }
          *v7 = v24;
          v7[1] = v8;
          *(_QWORD *)(v24 + 8) = v7;
          *(_QWORD *)v8 = v7;
        }
      }
    }
    _InterlockedAnd((volatile signed __int32 *)a2, 0xFFFFFF7F);
  }
  else
  {
    v17 = &KiObjectRundownLocks[16 * ((a2 >> 4) & 0x3F)];
    ExAcquireSpinLockSharedAtDpcLevel(v17);
    v18 = *(_QWORD *)(a1 + 232);
    if ( !v18 || (KiAcquireKobjectLockSafe(*(volatile signed __int32 **)(a1 + 232)), *(_QWORD *)(a1 + 232)) )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v17);
      if ( v18 )
      {
        if ( (*(_BYTE *)v18 & 0x7F) == 0x15 )
        {
          v26 = 0;
          if ( *(_QWORD *)(v18 + 8) != v18 + 8 )
          {
            if ( *(_DWORD *)(v18 + 4) )
            {
              v19 = KiAttemptFastRemovePriQueue(v18, &v26, -1);
              v20 = v19;
              if ( v19 )
              {
                v21 = v26;
                if ( !(unsigned __int8)KiWakePriQueueWaiter((__int64)KeGetCurrentPrcb(), v18, (__int64)v19, v26) )
                {
                  ++*(_DWORD *)(v18 + 4);
                  v22 = v18 + 16 * v21 + 24;
                  v23 = *(_QWORD *)v22;
                  if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
                  {
                    goto LABEL_20;
                  }
                  *v20 = v23;
                  v20[1] = v22;
                  *(_QWORD *)(v23 + 8) = v20;
                  *(_QWORD *)v22 = v20;
                }
              }
            }
          }
          _InterlockedAnd((volatile signed __int32 *)v18, 0xFFFFFF7F);
        }
        else
        {
          KiActivateWaiterKQueue(v18);
        }
      }
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)v18, 0xFFFFFF7F);
      ExReleaseSpinLockSharedFromDpcLevel(v17);
    }
  }
}
