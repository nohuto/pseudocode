/*
 * XREFs of KiSetSystemTimeDpc
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAdjustInterruptTime
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiAdjustTimerDueTimes
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiHaltOnAddress
 *     KiUpdateSystemTime
 */

void __fastcall KiSetSystemTimeDpc(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4)
{
  signed __int32 v6; // eax
  unsigned int v7; // edi
  volatile signed __int32 v8; // eax
  unsigned int v9; // r14d
  char v10; // r15
  struct _KPRCB *CurrentPrcb; // r12
  __int64 p_TimerTable; // r15
  int v13; // edx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  signed __int32 v17; // eax
  unsigned int v18; // edi
  unsigned int v19; // r14d
  char v20; // r12
  signed __int32 v21; // eax
  unsigned int v22; // edi
  unsigned int v23; // esi
  char v24; // r15
  signed __int32 v25; // ecx
  unsigned int v26; // eax
  signed __int32 v27; // edx
  signed __int32 v28; // r8d
  signed __int32 v29; // ecx
  unsigned int v30; // eax
  signed __int32 v31; // edx
  signed __int32 v32; // r8d
  signed __int32 v33; // ecx
  unsigned int v34; // eax
  signed __int32 v35; // edx
  signed __int32 v36; // r8d
  int v37; // esi
  __int64 v38; // rax
  int v39; // esi
  int v40; // r14d
  __int32 v41; // [rsp+30h] [rbp-20h] BYREF
  struct _KPRCB *v42; // [rsp+38h] [rbp-18h]
  __int32 v43; // [rsp+98h] [rbp+48h] BYREF
  volatile signed __int32 *v44; // [rsp+A0h] [rbp+50h]
  __int32 v45; // [rsp+A8h] [rbp+58h] BYREF

  v44 = a3;
  v6 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v7 = ~v6 & 0x80000000;
  if ( (v6 & 0x3FFFFFFF) != 0 )
  {
    v8 = *(_DWORD *)a4;
    v9 = 0;
    v10 = 0;
    while ( (v8 & 0x80000000) != v7 )
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v10;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v10 & 7) == 0 )
        {
          v25 = *(_DWORD *)a4;
          v26 = *(_DWORD *)a4 & 0x80000000;
          v43 = *(_DWORD *)a4;
          if ( v26 != v7 )
          {
            v27 = v25;
            v28 = v25;
            do
            {
              v37 = v25 | 0x40000000;
              v25 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v25 | 0x40000000, v27);
              if ( v25 == v28 )
              {
                v43 = v37;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v43, 4LL);
                  v25 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v37 );
              }
              v43 = v25;
              v27 = v25;
              v28 = v25;
            }
            while ( (v25 & 0x80000000) != v7 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v9);
        }
      }
      else
      {
        _mm_pause();
      }
      v8 = *(_DWORD *)a4;
    }
  }
  else
  {
    v43 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v7);
    if ( (v43 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v42 = CurrentPrcb;
  if ( KiSerializeTimerExpiration )
  {
    if ( !CurrentPrcb->ClockOwner )
    {
      p_TimerTable = 0LL;
      goto LABEL_20;
    }
    p_TimerTable = *(_QWORD *)&KiProcessorBlock + 16640LL;
  }
  else
  {
    p_TimerTable = (__int64)&CurrentPrcb->TimerTable;
    if ( !CurrentPrcb->ClockOwner )
    {
      goto LABEL_20;
    }
  }
  **(_QWORD **)(a2 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v13 = *(_DWORD *)(a2 + 4);
  v14 = **(_QWORD **)(a2 + 8);
  v15 = *(_QWORD **)(a2 + 16);
  *(_QWORD *)(a2 + 24) = v14;
  v16 = v14 - *v15;
  *(_QWORD *)(a2 + 24) = v16;
  if ( (v13 & 1) != 0 )
  {
    if ( KeAdjustInterruptTime(v16, (v13 & 2) != 0) )
    {
      v38 = -*(_QWORD *)(a2 + 24);
      *(_BYTE *)a2 = 1;
      *(_QWORD *)(a2 + 24) = v38;
    }
  }
  else
  {
    KiUpdateSystemTime(v16, 0LL, v13);
  }
LABEL_20:
  v17 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v18 = ~v17 & 0x80000000;
  if ( (v17 & 0x3FFFFFFF) != 0 )
  {
    v19 = 0;
    v20 = 0;
    while ( (*(_DWORD *)a4 & 0x80000000) != v18 )
    {
      if ( (++v19 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v20;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v20 & 7) == 0 )
        {
          v29 = *(_DWORD *)a4;
          v30 = *(_DWORD *)a4 & 0x80000000;
          v45 = *(_DWORD *)a4;
          if ( v30 != v18 )
          {
            v31 = v29;
            v32 = v29;
            do
            {
              v39 = v29 | 0x40000000;
              v29 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v29 | 0x40000000, v31);
              if ( v29 == v32 )
              {
                v45 = v39;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v45, 4LL);
                  v29 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v39 );
              }
              v45 = v29;
              v31 = v29;
              v32 = v29;
            }
            while ( (v29 & 0x80000000) != v18 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v19);
        }
      }
      else
      {
        _mm_pause();
      }
    }
    CurrentPrcb = v42;
  }
  else
  {
    v45 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v18);
    if ( (v45 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
  }
  if ( *(_QWORD *)(a2 + 24) )
  {
    if ( p_TimerTable )
    {
      KiAdjustTimerDueTimes((__int64)CurrentPrcb, p_TimerTable, a2);
    }
    v21 = _InterlockedDecrement((volatile signed __int32 *)a4);
    v22 = ~v21 & 0x80000000;
    if ( (v21 & 0x3FFFFFFF) != 0 )
    {
      v23 = 0;
      v24 = 0;
      while ( (*(_DWORD *)a4 & 0x80000000) != v22 )
      {
        if ( (++v23 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v24;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v24 & 7) == 0 )
          {
            v33 = *(_DWORD *)a4;
            v34 = *(_DWORD *)a4 & 0x80000000;
            v41 = *(_DWORD *)a4;
            if ( v34 != v22 )
            {
              v35 = v33;
              v36 = v33;
              do
              {
                v40 = v33 | 0x40000000;
                v33 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v33 | 0x40000000, v35);
                if ( v33 == v36 )
                {
                  v41 = v40;
                  do
                  {
                    KiHaltOnAddress((_BYTE *)a4, &v41, 4LL);
                    v33 = *(_DWORD *)a4;
                  }
                  while ( *(_DWORD *)a4 == v40 );
                }
                v41 = v33;
                v35 = v33;
                v36 = v33;
              }
              while ( (v33 & 0x80000000) != v22 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v23);
          }
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      v41 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v22);
      if ( (v41 & 0x40000000) != 0 )
      {
        KeWakeAddressAll(a4);
      }
    }
  }
  _InterlockedDecrement(v44);
  KiExitDispatcher((unsigned __int64)CurrentPrcb, 0, 1, 0, 2u);
}
