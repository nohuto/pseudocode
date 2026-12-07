/*
 * XREFs of KxWaitForLockOwnerShipWithIrql
 * Callers:
 *     KiAcquireQueuedSpinLockInstrumented
 * Callees:
 *     HalProcessorIdle
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KiAddHaltBlockToWaitList
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiWakeAddressAll
 */

__int64 __fastcall KxWaitForLockOwnerShipWithIrql(__int64 a1, _QWORD *a2, unsigned __int8 *a3)
{
  volatile signed __int64 *v3; // rbx
  bool v5; // al
  int v6; // edi
  int v7; // esi
  unsigned int v8; // edi
  int v10; // esi
  signed __int64 v11; // rax
  signed __int64 v12; // rcx
  signed __int64 v13; // rtt
  unsigned __int64 v14; // rdx
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v18; // eax
  __int64 v19; // rdx
  unsigned __int32 v20; // ett
  _QWORD v21[3]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h]
  __int128 v23; // [rsp+40h] [rbp-30h]
  __int128 v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+60h] [rbp-10h]

  v3 = (volatile signed __int64 *)(a1 + 8);
  v25 = 0LL;
  v5 = (*(_QWORD *)(a1 + 8) & 4) != 0;
  *(_QWORD *)(a1 + 8) |= 1uLL;
  BYTE1(v25) = v5;
  v23 = 0LL;
  v24 = 0LL;
  *a2 = a1;
  if ( a3 )
  {
    v14 = *a3;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(v14);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
    }
    *a3 = CurrentIrql;
    _enable();
  }
  v6 = 0;
  v7 = 0;
  DWORD1(v23) = 0;
  while ( 1 )
  {
    v8 = v6 + 1;
    LODWORD(v23) = v8;
    if ( (v8 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      v10 = v7 + 1;
      DWORD1(v23) = v10;
      if ( (KiVelocityFlags & 0x10000) != 0 && KeCanUseHaltOnAddress() && (v10 & 7) == 0 )
      {
        v11 = *v3;
        for ( *((_QWORD *)&v24 + 1) = v11; (v11 & 1) != 0; *((_QWORD *)&v24 + 1) = v11 )
        {
          if ( BYTE1(v25) )
          {
            v12 = v11 & 0xFFFFFFFFFFFFFFFBuLL;
          }
          else
          {
            v12 = v11 | 4;
          }
          *((_QWORD *)&v23 + 1) = v12;
          v13 = v11;
          v11 = _InterlockedCompareExchange64(v3, v12, v11);
          *(_QWORD *)&v24 = v11;
          if ( v13 == v11 )
          {
            do
            {
              v22 = 0LL;
              v21[0] = v3;
              v21[2] = 0LL;
              v21[1] = KeGetCurrentPrcb();
              KiAddHaltBlockToWaitList((__int64)&KiHaltOnAddressHashTable, (signed __int64)v21);
              if ( *v3 != *((_QWORD *)&v23 + 1) )
              {
                KiWakeAddressAll((__int64)v3);
              }
              _disable();
              if ( (_DWORD)v22 != 1 )
              {
                HalProcessorIdle();
              }
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
              if ( SchedulerAssist )
              {
                _m_prefetchw(SchedulerAssist);
                v18 = *SchedulerAssist;
                do
                {
                  v19 = v18;
                  LODWORD(v19) = v18 & 0xFFDFFFFF;
                  v20 = v18;
                  v18 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v18 & 0xFFDFFFFF, v18);
                }
                while ( v20 != v18 );
                if ( (v18 & 0x200000) != 0 )
                {
                  KiRemoveSystemWorkPriorityKick(CurrentPrcb, v19, SchedulerAssist);
                }
              }
              _enable();
              v11 = *v3;
              *(_QWORD *)&v24 = v11;
            }
            while ( v11 == *((_QWORD *)&v23 + 1) );
          }
        }
      }
      else
      {
        HvlNotifyLongSpinWait(v8);
      }
    }
    else
    {
      _mm_pause();
    }
    if ( (*v3 & 1) == 0 )
    {
      break;
    }
    v7 = DWORD1(v23);
    v6 = v23;
  }
  return (unsigned int)v23;
}
