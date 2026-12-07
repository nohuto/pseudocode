/*
 * XREFs of KeQueryValuesThread
 * Callers:
 *     ExpGetProcessInformation
 *     NtQueryInformationThread
 *     PsQueryStatisticsProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KeQueryValuesThread(__int64 a1, __int64 a2)
{
  char v3; // di
  __int64 CurrentIrql; // rsi
  unsigned int v6; // ebx
  int v7; // r12d
  __int64 result; // rax
  __int64 v9; // rbx
  volatile __int64 *v10; // r13
  __int64 v11; // rsi
  unsigned int v12; // edi
  char v13; // al
  char v14; // al
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rdx
  unsigned __int64 *v20; // r8
  int v21; // edx
  unsigned __int64 v22; // r9
  __int64 v23; // rax
  unsigned __int8 v24; // dl
  __int64 v25; // rsi
  unsigned int v26; // edi
  __int64 v27; // rdi
  __int64 v28; // rax
  _QWORD *v29; // rdx
  unsigned __int64 *v30; // r8
  unsigned __int64 v31; // r9
  int v32; // edx
  __int64 v33; // rax
  unsigned __int8 v34; // dl
  __int128 v35; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v36; // [rsp+80h] [rbp+38h] BYREF
  __int64 v37; // [rsp+88h] [rbp+40h]
  unsigned __int64 v38; // [rsp+90h] [rbp+48h] BYREF
  unsigned __int64 v39; // [rsp+98h] [rbp+50h] BYREF

  v36 = 0LL;
  v3 = 0;
  *(_DWORD *)a2 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v37 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  if ( *(_UNKNOWN **)(a1 + 544) == &KiInitialProcess )
  {
    LOBYTE(v7) = *(_BYTE *)(a1 + 388);
    *(_BYTE *)(a2 + 10) = 1;
    goto LABEL_11;
  }
  v35 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = *(unsigned __int8 *)(a1 + 388);
        v9 = 0LL;
        v10 = 0LL;
        if ( v7 != 3 )
        {
          break;
        }
        v11 = *(unsigned int *)(a1 + 536);
        if ( (int)v11 >= 0 )
        {
          v9 = *((_QWORD *)&KiProcessorBlock + v11);
          v12 = 0;
          v36 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 48), 0LL) )
          {
            do
            {
              if ( (++v12 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v12);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v9 + 48) );
          }
          if ( a1 == *(_QWORD *)(v9 + 16) )
          {
            goto LABEL_34;
          }
          if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v11 )
          {
            __fastfail(0x1Eu);
          }
          v30 = 0LL;
          v31 = v36 & 0xFFFFFFFFFFFFFFFEuLL;
          v32 = 0;
          v38 = v36 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( (v36 & 1) == 0 )
          {
            v30 = &v38;
            v32 = 1;
            do
            {
LABEL_89:
              _InterlockedAnd64((volatile signed __int64 *)(v30[--v32] + 48), 0LL);
            }
            while ( v32 );
            goto LABEL_90;
          }
          if ( (v36 & 1) == 1 )
          {
            v30 = (unsigned __int64 *)(*(_QWORD *)(v31 + 36440) + 8LL);
            v32 = **(unsigned __int8 **)(v31 + 36440);
          }
          if ( v32 )
          {
            goto LABEL_89;
          }
LABEL_90:
          v36 = 0LL;
        }
      }
      if ( *(_BYTE *)(a1 + 388) == 1 )
      {
        break;
      }
      if ( *(_BYTE *)(a1 + 388) != 2 )
      {
        if ( *(_BYTE *)(a1 + 388) != 5 )
        {
          goto LABEL_34;
        }
        v13 = *(_BYTE *)(a1 + 112) & 7;
        if ( v13 == 1 || (unsigned __int8)(v13 - 3) <= 3u )
        {
          goto LABEL_34;
        }
        LOBYTE(v7) = 2;
      }
      v25 = *(unsigned int *)(a1 + 536);
      if ( (int)v25 >= 0 )
      {
        v9 = *((_QWORD *)&KiProcessorBlock + v25);
        v26 = 0;
        v36 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 48), 0LL) )
        {
          do
          {
            if ( (++v26 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v26);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v9 + 48) );
        }
        if ( a1 == *(_QWORD *)(v9 + 8) )
        {
          goto LABEL_34;
        }
        if ( *(_BYTE *)(a1 + 388) == 2 && *(_DWORD *)(a1 + 536) == (_DWORD)v25 )
        {
          __fastfail(0x4Au);
        }
LABEL_101:
        KiReleasePrcbLocksForIsolationUnit((__int64 *)&v36);
      }
    }
    v27 = *(unsigned int *)(a1 + 536);
    if ( (int)v27 >= 0 )
    {
      v9 = *((_QWORD *)&KiProcessorBlock + v27);
      KiAcquirePrcbLocksForIsolationUnit(v9, 0, &v36);
      if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v27 )
      {
        goto LABEL_34;
      }
      goto LABEL_101;
    }
    v28 = (unsigned int)v27;
    LODWORD(v28) = v27 & 0x7FFFFFFF;
    v10 = *(volatile __int64 **)(*((_QWORD *)&KiProcessorBlock + v28) + 36424LL);
    *((_QWORD *)&v35 + 1) = v10;
    *(_QWORD *)&v35 = 0LL;
    v29 = (_QWORD *)_InterlockedExchange64(v10, (__int64)&v35);
    if ( v29 )
    {
      KxWaitForLockOwnerShip((__int64)&v35, v29);
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v27 )
    {
      break;
    }
    _m_prefetchw(&v35);
    v33 = v35;
    if ( (_QWORD)v35 )
    {
LABEL_94:
      *(_QWORD *)&v35 = 0LL;
      v34 = BYTE8(v35);
      if ( ((v34 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v33 + 8), *((__int64 *)&v35 + 1))) & 4) != 0 )
      {
        KeWakeAddressAll(v33 + 8);
      }
    }
    else if ( (__int128 *)_InterlockedCompareExchange64(
                            *((volatile signed __int64 **)&v35 + 1),
                            0LL,
                            (signed __int64)&v35) != &v35 )
    {
      v33 = KxWaitForLockChainValid((__int64 *)&v35);
      goto LABEL_94;
    }
  }
  v9 = 0LL;
LABEL_34:
  *(_DWORD *)a2 = *(_DWORD *)(a1 + 436);
  v14 = *(_BYTE *)(a1 + 388);
  v15 = *(_DWORD *)(a1 + 132);
  if ( v14 == 1 || v14 == 7 && (*(_DWORD *)(a1 + 116) & 2) != 0 )
  {
    v15 += SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 436);
  }
  *(_DWORD *)(a2 + 4) = v15;
  v16 = *(_QWORD *)(a1 + 992);
  v17 = *(_QWORD *)(a1 + 1000);
  if ( *(_BYTE *)(a1 + 388) == 5 )
  {
    v18 = *(_BYTE *)(a1 + 112) & 7;
    if ( v18 == 1 || (unsigned __int8)(v18 - 3) <= 3u )
    {
      v19 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 436);
      if ( *(_BYTE *)(a1 + 391) )
      {
        v17 += v19;
      }
      else
      {
        v16 += v19;
      }
    }
  }
  *(_QWORD *)(a2 + 16) = v16;
  *(_QWORD *)(a2 + 24) = v17;
  if ( v9 )
  {
    v20 = 0LL;
    v21 = 0;
    v22 = v36 & 0xFFFFFFFFFFFFFFFEuLL;
    v39 = v36 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v36 & 1) == 0 )
    {
      v20 = &v39;
      v21 = 1;
      goto LABEL_45;
    }
    if ( (v36 & 1) == 1 )
    {
      v20 = (unsigned __int64 *)(*(_QWORD *)(v22 + 36440) + 8LL);
      v21 = **(unsigned __int8 **)(v22 + 36440);
    }
    while ( v21 )
    {
LABEL_45:
      _InterlockedAnd64((volatile signed __int64 *)(v20[--v21] + 48), 0LL);
    }
    v36 = 0LL;
  }
  if ( v10 )
  {
    _m_prefetchw(&v35);
    v23 = v35;
    if ( (_QWORD)v35 )
    {
LABEL_51:
      *(_QWORD *)&v35 = 0LL;
      v24 = BYTE8(v35);
      if ( ((v24 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v23 + 8), *((__int64 *)&v35 + 1))) & 4) != 0 )
      {
        KeWakeAddressAll(v23 + 8);
      }
    }
    else if ( (__int128 *)_InterlockedCompareExchange64(
                            *((volatile signed __int64 **)&v35 + 1),
                            0LL,
                            (signed __int64)&v35) != &v35 )
    {
      v23 = KxWaitForLockChainValid((__int64 *)&v35);
      goto LABEL_51;
    }
  }
  v3 = *(_BYTE *)(a1 + 643);
  LOBYTE(CurrentIrql) = v37;
  *(_BYTE *)(a2 + 10) = *(_BYTE *)(a1 + 195);
  if ( (_BYTE)v7 == 5 && (*(_BYTE *)(a1 + 112) & 7) == 4 )
  {
    v3 = 5;
  }
LABEL_11:
  *(_BYTE *)(a2 + 11) = *(_BYTE *)(a1 + 563);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
  }
  result = (unsigned __int8)CurrentIrql;
  __writecr8((unsigned __int8)CurrentIrql);
  *(_BYTE *)(a2 + 8) = v7;
  *(_BYTE *)(a2 + 9) = v3;
  return result;
}
