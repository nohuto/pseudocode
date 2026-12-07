/*
 * XREFs of MiChangePageAttributeBatch
 * Callers:
 *     MiChangeAwePageAttributes
 *     MiChangePageAttributeAndZeroBatch
 *     MiConvertContiguousPages
 *     MiFreeSlabEntry
 *     MiGetPageChain
 *     MiPerformFinalZeroing
 *     MiSwitchToTransition
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeInvalidateAllCaches
 *     KeInvalidateRangeAllCachesNoIpi
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAbortCombineScan
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetPteLink
 *     MiLockPageInline
 *     MiMapPageInHyperSpaceWorker
 *     MiUnlockPage
 */

void __fastcall MiChangePageAttributeBatch(unsigned __int64 *a1, int a2, __int64 a3, int a4)
{
  unsigned __int64 v4; // rsi
  char i; // r12
  unsigned __int64 PteLink; // r14
  unsigned __int64 v7; // r15
  int v8; // r13d
  __int64 v9; // rdi
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // edi
  unsigned __int64 v14; // r12
  __int64 v15; // r14
  unsigned int v16; // ebp
  __int64 v17; // rbp
  __int64 v18; // r9
  int v19; // r11d
  int v20; // r8d
  char v21; // dl
  int v22; // r10d
  int v23; // r8d
  unsigned __int64 v24; // rdi
  __int64 v25; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  _QWORD *MmInternal; // rdx
  int v28; // [rsp+28h] [rbp-60h]
  unsigned __int64 v29; // [rsp+30h] [rbp-58h]
  unsigned __int8 v30; // [rsp+90h] [rbp+8h]

  v4 = *a1;
  v29 = *a1;
  for ( i = 17; v4 != 0x7FFFFFFFFFLL; i = v30 )
  {
    PteLink = v4;
    v7 = 0LL;
    v8 = 1;
    do
    {
      v9 = 48 * PteLink - 0x220000000000LL;
      PteLink = MiGetPteLink(*(_QWORD *)(v9 + 16));
      if ( v7 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
        {
          break;
        }
      }
      else if ( a4 )
      {
        v16 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v16 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v16);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v9 + 24) < 0 );
        }
      }
      else
      {
        i = MiLockPageInline(v9);
      }
      if ( (HIWORD(*(_DWORD *)(v9 + 32)) & 0xC0) != 0xC0 )
      {
        v8 = 0;
      }
      MiAbortCombineScan(v9);
      ++v7;
      if ( (unsigned __int8)i < 2u && (v7 & 0x3F) == 0 && KeShouldYieldProcessor() )
      {
        break;
      }
      v11 = 0xFFFFDE0000000000uLL;
    }
    while ( PteLink != 0x7FFFFFFFFFLL );
    v4 = v29;
    v30 = i;
    if ( v8 )
    {
      v13 = a2;
    }
    else
    {
      MiFlushEntireTbDueToAttributeChange(v11, v10, v12);
      v13 = a2;
      if ( v7 >= (unsigned int)dword_140E2DDDC && a2 != 1 )
      {
        ++dword_140E2DDD4;
        KeInvalidateAllCaches();
        v15 = 0LL;
        v14 = v29;
        goto LABEL_21;
      }
    }
    v14 = v29;
    v15 = 0LL;
    if ( v29 == 0x7FFFFFFFFFLL )
    {
      break;
    }
    while ( 1 )
    {
LABEL_21:
      v29 = v4;
      v17 = 48 * v14 - 0x220000000000LL;
      v14 = MiGetPteLink(*(_QWORD *)(v17 + 16));
      v28 = *(_DWORD *)(v17 + 32);
      v20 = BYTE2(v28) >> 6;
      BYTE2(v28) = v21 | BYTE2(v28) & 0x3F;
      *(_DWORD *)(v17 + 32) = v28;
      if ( !v22 && !v8 && v20 == 1 && v13 != 1 )
      {
        ++dword_140E2DDD8;
        v23 = 2;
        if ( v13 != 2 )
        {
          v23 = v19;
        }
        v24 = MiMapPageInHyperSpaceWorker(0xAAAAAAAAAAAAAAABuLL * (v18 >> 4), 0LL, v23 | 0xC0000000);
        KeInvalidateRangeAllCachesNoIpi(v24, 0x1000u);
        CurrentPrcb = KeGetCurrentPrcb();
        MmInternal = CurrentPrcb->MmInternal;
        *MmInternal = 0LL;
        *(_QWORD *)(((v24 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
        v13 = a2;
        if ( a2 == 3 )
        {
          MiFlushEntireTbDueToAttributeChange(CurrentPrcb, MmInternal, v25);
        }
      }
      *(_QWORD *)(v17 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
      if ( a3 != -1 )
      {
        *(_QWORD *)(v17 + 16) = a3;
      }
      if ( ++v15 == v7 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v14 == 0x7FFFFFFFFFLL )
      {
        goto LABEL_33;
      }
    }
    MiUnlockPage(v17, v30);
    v4 = v14;
    v29 = v14;
LABEL_33:
    ;
  }
}
