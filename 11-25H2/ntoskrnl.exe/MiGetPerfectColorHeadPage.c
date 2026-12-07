/*
 * XREFs of MiGetPerfectColorHeadPage
 * Callers:
 *     MiGetPage
 *     MiGetPerfectFreeOrZeroPage
 *     MiRemovePageAnyColor
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToHeatList
 *     MiColorHasSlists
 *     MiGetColorHeadBase
 *     MiIsFreeZeroPfnCold
 *     MiIssuePageHeatList
 *     MiReplenishPageSlist
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlockPage
 */

__int64 __fastcall MiGetPerfectColorHeadPage(__int64 a1)
{
  __int64 v2; // r14
  unsigned int v3; // edi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r13
  unsigned __int64 v7; // r15
  __int64 v8; // rdi
  unsigned __int8 CurrentIrql; // si
  unsigned int v10; // ebp
  unsigned int v11; // r14d
  LONG *v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  unsigned __int64 v16; // rdx
  _QWORD *v17; // r8
  unsigned __int64 v18; // r9
  int v19; // [rsp+20h] [rbp-E8h]
  __int64 v20; // [rsp+28h] [rbp-E0h]
  unsigned int v22[36]; // [rsp+40h] [rbp-C8h] BYREF

  memset_0(v22, 0, sizeof(v22));
  v2 = *(_QWORD *)a1;
  v3 = *(_DWORD *)(a1 + 28);
  v4 = *(_DWORD *)(a1 + 32);
  v19 = **(_DWORD **)(a1 + 16);
  v20 = *(_QWORD *)a1;
  v6 = 88LL * (unsigned __int8)v3 + MiGetColorHeadBase(*(_QWORD *)a1, v3, v19, (v3 >> 18) & 3);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = *(_QWORD *)(v6 + 16);
        if ( v7 == 0x3FFFFFFFFFLL )
        {
          return 0LL;
        }
        v8 = 48 * v7 - 0x220000000000LL;
        if ( (v4 & 2) != 0 )
        {
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
          {
            return 0LL;
          }
          CurrentIrql = 17;
          v10 = v4 >> 4;
          goto LABEL_20;
        }
        if ( (v4 & 1) != 0 )
        {
          CurrentIrql = 17;
          break;
        }
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v5) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
        }
        if ( v7 <= qword_140E2DE60 && (*(_QWORD *)(v8 + 40) & 0x40000000000000LL) != 0 )
        {
          break;
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v5) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
        }
        __writecr8(CurrentIrql);
      }
      v10 = v4 >> 4;
      if ( (v4 & 0x440) != 0 )
      {
        v11 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v11 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v11);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v8 + 24) < 0 );
        }
        v2 = v20;
      }
      else if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
      {
        if ( CurrentIrql != 17 )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v5) = CurrentIrql;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
          }
          __writecr8(CurrentIrql);
        }
        return 0LL;
      }
LABEL_20:
      if ( (*(_BYTE *)(v8 + 34) & 7) == v19 )
      {
        v5 = *(_QWORD *)(v2 + 14984);
        if ( *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)) == v5 )
        {
          break;
        }
      }
      if ( (v4 & 2) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        MiUnlockPage(48 * v7 - 0x220000000000LL, CurrentIrql);
      }
    }
    v12 = (LONG *)(v6 + 32);
    if ( (((unsigned __int8)v4 | (unsigned __int8)v10) & 0x40) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v12);
    }
    else if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel(v12) )
    {
      if ( (v4 & 2) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        MiUnlockPage(48 * v7 - 0x220000000000LL, CurrentIrql);
      }
      return 0LL;
    }
    if ( v7 == *(_QWORD *)(v6 + 16) )
    {
      break;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 32));
    if ( (v4 & 2) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      MiUnlockPage(48 * v7 - 0x220000000000LL, CurrentIrql);
    }
    v2 = v20;
  }
  v13 = v4 | 0x100;
  if ( (unsigned int)MiUnlinkFreeOrZeroedPage(v7, v6, v13) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v13 & 2) == 0 && MiColorHasSlists(*(_DWORD *)(a1 + 28)) && *(_QWORD *)(v6 + 16) != 0x3FFFFFFFFFLL )
    {
      *(_OWORD *)v22 = 0LL;
      v22[0] = 129;
      if ( (HvlEnlightenments & 0x200000) != 0 && (unsigned int)MiIsFreeZeroPfnCold(48 * v7 - 0x220000000000LL) )
      {
        MiAddPageToHeatList(v22, v7, 3);
      }
      MiReplenishPageSlist(v20, v19, *(_DWORD *)(a1 + 28), v22);
      if ( v22[1] )
      {
        MiIssuePageHeatList(v22, v16, v17, v18);
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 32));
    if ( CurrentIrql != 17 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v14) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
      }
      __writecr8(CurrentIrql);
    }
    return 48 * v7 - 0x220000000000LL;
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 32));
    if ( (v13 & 2) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      MiUnlockPage(48 * v7 - 0x220000000000LL, CurrentIrql);
    }
    return 2LL;
  }
}
