/*
 * XREFs of KiSuspendThread
 * Callers:
 *     KeSuspendThread
 *     KeSuspendThreadOld
 *     KiAdjustThreadTimer
 *     KiFreezeSingleThread
 * Callees:
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiCancelTimer
 *     KiDecrementProcessStackCount
 *     KiInsertQueueApc
 *     KiRequestApcInterruptSynchronously
 *     KiSignalThread
 *     KiSignalThreadForApc
 */

char __fastcall KiSuspendThread(__int64 a1, __int64 a2, char a3)
{
  char v4; // di
  char v7; // r14
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rsi
  volatile signed __int32 *v15; // rbp
  __int64 v16; // rcx
  _QWORD *v17; // rax
  unsigned __int64 v18; // rcx
  char v19; // al
  char result; // al
  int v21; // [rsp+50h] [rbp+8h] BYREF
  int v22; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v21 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v21);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x4000) != 0 )
  {
    v4 = 1;
    if ( *(_DWORD *)(a1 + 740) )
    {
      *(_DWORD *)(a1 + 740) = 0;
      v7 = 0;
      if ( !*(_BYTE *)(a1 + 730) )
      {
        *(_BYTE *)(a1 + 730) = 1;
        v7 = 1;
        KiInsertQueueApc(a1 + 648);
      }
      if ( KiDisableLightWeightSuspend
        || *(_BYTE *)(a1 + 388) != 5
        || (*(_BYTE *)(a1 + 112) & 7) != 1
        || *(_DWORD *)(a1 + 484)
        || *(_BYTE *)(a1 + 390)
        || *(_BYTE *)(a1 + 192)
        || *(_BYTE *)(a1 + 586)
        || *(_BYTE *)(*(_QWORD *)(a1 + 208) + 17LL) != 5 && *(_BYTE *)(*(_QWORD *)(a1 + 208) + 16LL) != 1 )
      {
        if ( v7 )
        {
          KiSignalThreadForApc(a2, a1 + 648, 2, a3 != 0 ? 2 : 0);
        }
      }
      else
      {
        v8 = *(_DWORD *)(a1 + 116);
        v9 = v8 ^ (*(char *)(a1 + 391) << 18);
        *(_BYTE *)(a1 + 112) = 3;
        *(_BYTE *)(a1 + 193) = 1;
        v10 = v8 ^ v9 & 0x40000;
        v11 = *(unsigned __int8 *)(a1 + 587);
        *(_DWORD *)(a1 + 116) = v10;
        v12 = *(_QWORD *)(a1 + 208);
        *(_QWORD *)(a1 + 64) = 0LL;
        v13 = v12 + 48 * v11;
        v14 = v12 + 17;
        do
        {
          if ( *(_BYTE *)v14 < 5u )
          {
            v15 = *(volatile signed __int32 **)(v14 + 15);
            KiAcquireKobjectLockSafe(v15);
            if ( *(_BYTE *)v14 == 4 )
            {
              v16 = *(_QWORD *)(v14 - 17);
              if ( *(_QWORD *)(v16 + 8) != v14 - 17 || (v17 = *(_QWORD **)(v14 - 9), *v17 != v14 - 17) )
              {
                __fastfail(3u);
              }
              *v17 = v16;
              *(_QWORD *)(v16 + 8) = v17;
            }
            _InterlockedAnd(v15, 0xFFFFFF7F);
            *(_BYTE *)v14 = 6;
          }
          v14 += 48LL;
        }
        while ( v14 - 17 != v13 );
        if ( (*(_DWORD *)(a1 + 116) & 0x200) != 0 )
        {
          if ( (unsigned __int8)KiCancelTimer(a1 + 256, 1) )
          {
            v18 = *(_QWORD *)(a1 + 280);
            if ( v18 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
            {
              if ( (*(_BYTE *)(a1 + 257) & 1) != 0 )
              {
                *(_QWORD *)(a1 + 280) = *(_QWORD *)&SharedUserData.SystemTime.LowPart
                                      + *(_QWORD *)(a1 + 280)
                                      - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              }
              else
              {
                *(_QWORD *)(a1 + 280) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v18;
              }
            }
            else
            {
              *(_QWORD *)(a1 + 280) = 0LL;
            }
          }
          else
          {
            *(_QWORD *)(a1 + 280) = 0LL;
            *(_BYTE *)(a1 + 481) = 4;
            *(_QWORD *)(a1 + 264) = a1 + 464;
            *(_QWORD *)(a1 + 272) = a1 + 464;
          }
        }
        if ( (*(_DWORD *)(a1 + 120) & 0x4000) != 0
          && !_interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0x14u) )
        {
          KiDecrementProcessStackCount(*(_QWORD *)(a1 + 184));
        }
        v22 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v22);
          }
          while ( *(_QWORD *)(a1 + 64) );
        }
        v19 = *(_BYTE *)(a1 + 112) & 0xF8 | 4;
        *(_DWORD *)(a1 + 116) = (*(_DWORD *)(a1 + 116) & 0xFFFDFFFF ^ ((*(_DWORD *)(a1 + 116) & 0x200) << 8)) & 0xFFFFFDFF;
        *(_BYTE *)(a1 + 112) = v19;
        if ( (v19 & 0x20) != 0 )
        {
          KiSignalThread(a2, a1, 256LL, 0LL);
        }
      }
    }
    else if ( (unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline()
           && a3
           && KeGetCurrentThread() != (struct _KTHREAD *)a1
           && *(_BYTE *)(a1 + 388) == 2 )
    {
      KiRequestApcInterruptSynchronously(*(_DWORD *)(a1 + 536) & 0x7FFFFFFF);
    }
  }
  result = v4;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
