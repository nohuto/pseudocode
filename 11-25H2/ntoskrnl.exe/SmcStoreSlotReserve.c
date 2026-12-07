/*
 * XREFs of SmcStoreSlotReserve
 * Callers:
 *     SmcStoreCreate
 * Callees:
 *     CmSiFreeMemory
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmAllocEx
 *     SmcStorePlacementGet
 *     SmcStoreSlotAbort
 */

unsigned __int64 __fastcall SmcStoreSlotReserve(__int64 a1, __int64 a2, ULONG a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  struct _PRIVILEGE_SET *v6; // rax
  struct _PRIVILEGE_SET *v7; // r14
  struct _PRIVILEGE_SET *p_Control; // rdx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v10; // rdi
  __int64 *v11; // rax
  __int64 *v12; // r15
  int v13; // eax

  v4 = ((unsigned __int64)*(unsigned int *)(a1 + 8) + 31) >> 5;
  v5 = 0LL;
  v6 = (struct _PRIVILEGE_SET *)SmAllocEx(4 * v4, 'rCms', 0xFFFFFFFF);
  v7 = v6;
  if ( !v6 )
  {
    return v5;
  }
  p_Control = v6;
  if ( v4 )
  {
    if ( ((unsigned __int8)v6 & 4) != 0 )
    {
      v6->PrivilegeCount = -1;
      if ( !--v4 )
      {
        goto LABEL_8;
      }
      p_Control = (struct _PRIVILEGE_SET *)&v6->Control;
    }
    memset(p_Control, 0xFFu, 8 * (v4 >> 1));
    if ( (v4 & 1) != 0 )
    {
      *((_DWORD *)p_Control + v4 - 1) = -1;
    }
  }
LABEL_8:
  CurrentThread = KeGetCurrentThread();
  v10 = a1 + 168;
  --CurrentThread->KernelApcDisable;
  v11 = KeAbPreAcquire(a1 + 160, 0LL, 0LL);
  v12 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 160), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 160), (char *)v11, a1 + 160);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 10) = 1;
  }
  while ( v10 < a1 + 552 )
  {
    if ( *(_DWORD *)v10 == -1 )
    {
      v13 = *(_DWORD *)(v10 + 4);
      if ( (v13 & 4) == 0 )
      {
        *(_QWORD *)(v10 + 8) = v7;
        *(_DWORD *)(v10 + 4) = v13 | 4;
        v7 = 0LL;
        if ( (int)SmcStorePlacementGet(a1, a3, v10) < 0 )
        {
          if ( v10 )
          {
            SmcStoreSlotAbort(a1, v10, 1LL);
            return v5;
          }
        }
        else
        {
          v5 = v10;
        }
        break;
      }
    }
    v10 += 24LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 160), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 160));
  }
  KeAbPostRelease(a1 + 160);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    CmSiFreeMemory(v7);
  }
  return v5;
}
