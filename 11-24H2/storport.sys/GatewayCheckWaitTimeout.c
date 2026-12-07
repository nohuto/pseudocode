/*
 * XREFs of GatewayCheckWaitTimeout
 * Callers:
 *     RaidAdapterCheckWaitTimeout
 * Callees:
 *     StorGetPendingIoCount
 */

__int64 __fastcall GatewayCheckWaitTimeout(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r15
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v6; // rbx
  unsigned int v7; // ebp
  char v8; // r12
  unsigned int PendingIoCount; // r14d
  __int64 i; // rdx
  _QWORD *v11; // rcx
  __int64 j; // rsi
  __int64 v13; // rdi
  _QWORD **v14; // r15
  _QWORD *v15; // r11
  __int64 v16; // rdx
  ULONGLONG v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  bool v23; // zf
  _QWORD *v24; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  ULONGLONG v29; // [rsp+98h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = a1;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v6 = *(_QWORD *)(v4 + 48);
  v7 = 0;
  v29 = UnbiasedInterruptTime;
  v8 = 0;
  PendingIoCount = 0;
  if ( (unsigned int)StorGetPendingIoCount(v6) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v6 + 968); i = (unsigned int)(i + 1) )
    {
      v11 = (_QWORD *)(*(_QWORD *)(v6 + 960) + 264LL + 320 * i);
      if ( (_QWORD *)*v11 != v11 )
      {
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(*(_QWORD *)(v4 + 48) + 968LL); j = (unsigned int)(j + 1) )
        {
          v13 = v4 + 320 * j;
          v14 = (_QWORD **)(v13 + 264);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13, &LockHandle);
          v15 = *(_QWORD **)(v13 + 264);
          do
          {
            if ( v15 == v14 )
            {
              break;
            }
            v16 = v15[3];
            if ( (*(_BYTE *)(v16 + 506) & 2) == 0 )
            {
              v17 = *(v15 - 2);
              if ( v17 == -1LL || v17 >= v29 )
              {
                break;
              }
            }
            if ( (*(_BYTE *)(v16 + 506) & 2) == 0 && !v8 )
            {
              v6 = *(_QWORD *)(v16 + 24);
              v8 = 1;
              PendingIoCount = StorGetPendingIoCount(v6);
            }
            v18 = *v15;
            if ( *(_QWORD **)(*v15 + 8LL) != v15 )
            {
              goto LABEL_27;
            }
            v19 = (_QWORD *)v15[1];
            if ( (_QWORD *)*v19 != v15 )
            {
              goto LABEL_27;
            }
            *v19 = v18;
            *(_QWORD *)(v18 + 8) = v19;
            v20 = v15[2] + 120LL;
            v21 = *(_QWORD *)v20;
            if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
            {
              goto LABEL_27;
            }
            v22 = *(_QWORD **)(v15[2] + 128LL);
            if ( *v22 != v20 )
            {
              goto LABEL_27;
            }
            v23 = FeatureFixKcsanRacyAccessV2 == 0;
            *v22 = v21;
            *(_QWORD *)(v21 + 8) = v22;
            if ( v23 )
            {
              --*(_DWORD *)(v13 + 24);
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v13 + 24));
            }
            v24 = *(_QWORD **)(a3 + 8);
            if ( *v24 != a3 )
            {
LABEL_27:
              __fastfail(3u);
            }
            *v15 = a3;
            ++v7;
            v15[1] = v24;
            *v24 = v15;
            *(_QWORD *)(a3 + 8) = v15;
            v15 = *v14;
          }
          while ( v7 != a2 );
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( v7 == a2 )
          {
            break;
          }
          v4 = a1;
        }
        if ( v8 )
        {
          if ( PendingIoCount > *(_DWORD *)(v6 + 5348) )
          {
            *(_DWORD *)(v6 + 5348) = PendingIoCount;
          }
        }
        return v7;
      }
    }
  }
  return 0LL;
}
