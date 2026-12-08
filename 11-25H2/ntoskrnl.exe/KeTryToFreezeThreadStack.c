/*
 * XREFs of KeTryToFreezeThreadStack
 * Callers:
 *     MiSwapStackPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiIsKernelStackSwappable
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KeTryToFreezeThreadStack(__int64 a1, _QWORD *a2)
{
  char result; // al
  unsigned int v5; // edi
  unsigned __int8 v6; // r14
  struct _KPRCB *v7; // rdi
  volatile __int64 *v8; // r15
  __int64 v9; // rsi
  char v10; // al
  unsigned __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rdx
  unsigned __int8 v17; // dl
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+30h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  if ( *(_UNKNOWN **)(a1 + 544) == &KiInitialProcess )
  {
    return 0;
  }
  v5 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      if ( (++v5 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v5);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = *(_BYTE *)(a1 + 388);
        v7 = 0LL;
        v8 = 0LL;
        if ( v6 == 1 )
        {
          break;
        }
        switch ( *(_BYTE *)(a1 + 388) )
        {
          case 2:
LABEL_30:
            v12 = *(unsigned int *)(a1 + 536);
            if ( (int)v12 >= 0 )
            {
              v7 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v12);
              KiAcquirePrcbLocksForIsolationUnit(v7, 0, (unsigned __int64 *)&v19);
              if ( (_KTHREAD *)a1 == v7->CurrentThread )
              {
                goto LABEL_19;
              }
              if ( *(_BYTE *)(a1 + 388) == 2 && *(_DWORD *)(a1 + 536) == (_DWORD)v12 )
              {
                __fastfail(0x4Au);
              }
              goto LABEL_38;
            }
            break;
          case 3:
            v9 = *(unsigned int *)(a1 + 536);
            if ( (int)v9 >= 0 )
            {
              v7 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v9);
              KiAcquirePrcbLocksForIsolationUnit(v7, 0, (unsigned __int64 *)&v19);
              if ( (_KTHREAD *)a1 == v7->NextThread )
              {
                goto LABEL_19;
              }
              if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v9 )
              {
                __fastfail(0x1Eu);
              }
              goto LABEL_38;
            }
            break;
          case 5:
            v10 = *(_BYTE *)(a1 + 112) & 7;
            if ( v10 == 1 || (unsigned __int8)(v10 - 3) <= 3u )
            {
              goto LABEL_19;
            }
            v6 = 2;
            goto LABEL_30;
          default:
            goto LABEL_19;
        }
      }
      v13 = *(unsigned int *)(a1 + 536);
      if ( (int)v13 < 0 )
      {
        break;
      }
      v7 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v13);
      KiAcquirePrcbLocksForIsolationUnit(v7, 0, (unsigned __int64 *)&v19);
      if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v13 )
      {
        goto LABEL_19;
      }
LABEL_38:
      KiReleasePrcbLocksForIsolationUnit(&v19);
    }
    v15 = (unsigned int)v13;
    LODWORD(v15) = v13 & 0x7FFFFFFF;
    v8 = *(volatile __int64 **)(*((_QWORD *)&KiProcessorBlock + v15) + 36424LL);
    *((_QWORD *)&v18 + 1) = v8;
    *(_QWORD *)&v18 = 0LL;
    v16 = (_QWORD *)_InterlockedExchange64(v8, (__int64)&v18);
    if ( v16 )
    {
      KxWaitForLockOwnerShip((__int64)&v18, v16);
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v13 )
    {
      break;
    }
    _m_prefetchw(&v18);
    v14 = v18;
    if ( (_QWORD)v18 )
    {
LABEL_53:
      *(_QWORD *)&v18 = 0LL;
      v17 = BYTE8(v18);
      if ( ((v17 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v14 + 8), *((__int64 *)&v18 + 1))) & 4) != 0 )
      {
        KeWakeAddressAll(v14 + 8);
      }
    }
    else if ( (__int128 *)_InterlockedCompareExchange64(
                            *((volatile signed __int64 **)&v18 + 1),
                            0LL,
                            (signed __int64)&v18) != &v18 )
    {
      v14 = KxWaitForLockChainValid((__int64 *)&v18);
      goto LABEL_53;
    }
  }
LABEL_19:
  v11 = v6;
  if ( !v6
    || (v11 = (unsigned int)v6 - 1, v6 == 1)
    || (v11 = (unsigned int)v6 - 2, v6 == 2)
    || (v11 = (unsigned int)v6 - 3, v6 == 3)
    || (v11 = (unsigned int)v6 - 4, v6 == 4) )
  {
LABEL_27:
    KiReleaseThreadStateLock(v11, (__int64)v7, &v19, (__int64)v8, (volatile signed __int64 **)&v18);
    *(_QWORD *)(a1 + 64) = 0LL;
    return 0;
  }
  if ( v6 == 5 )
  {
    if ( KiIsKernelStackSwappable(a1) )
    {
      LOBYTE(v11) = *(_BYTE *)(a1 + 113);
      if ( !(_BYTE)v11 )
      {
        goto LABEL_52;
      }
    }
    goto LABEL_27;
  }
  v11 = (unsigned int)v6 - 7;
  if ( v6 == 7 || v6 == 9 )
  {
    goto LABEL_27;
  }
LABEL_52:
  result = 1;
  *a2 = v19;
  return result;
}
