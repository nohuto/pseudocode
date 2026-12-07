/*
 * XREFs of MiLockPageAndSetDirty
 * Callers:
 *     MiCopyToUserVa
 *     MiInitializeBootShadowStackPage
 *     MiIssueHardFault
 *     MiMakeCombineCandidateClean
 *     MiMakePteClean
 *     MiRevertValidPte
 *     MiSetPageProtection
 *     MiValidFault
 *     NtLockVirtualMemory
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiClearPageFileReservation
 *     MiReleasePageFileInfo
 *     MiSafeLockPage
 */

void __fastcall MiLockPageAndSetDirty(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int8 v4; // bp
  unsigned int v5; // esi
  unsigned __int8 v6; // cl
  char v7; // r11
  __int64 v8; // rcx
  int v9; // [rsp+48h] [rbp+10h]
  unsigned __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    v4 = 17;
    v5 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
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
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  else
  {
    v4 = MiSafeLockPage(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4));
    if ( v4 == 17 )
    {
      return;
    }
  }
  v6 = *(_BYTE *)(a1 + 34);
  if ( (v6 & 0x10) != 0 )
  {
    goto LABEL_5;
  }
  if ( (!_bittest64((const signed __int64 *)(a1 + 16), 0xAu) & (unsigned __int8)~(v6 >> 3)) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    if ( (v10 & 4) != 0 )
    {
      *(_QWORD *)(a1 + 16) &= ~4uLL;
      MiClearPageFileReservation((__int64 *)&v10);
      v2 = v10;
    }
    else
    {
      v10 = 0LL;
    }
  }
  v9 = *(_DWORD *)(a1 + 32);
  v7 = BYTE2(v9);
  if ( (v9 & 0x80000) != 0
    && (unsigned int)MiCanPfnOriginalPteBeLost(a1)
    && (((*(_QWORD *)(a1 + 16) & 4) != 0) & (unsigned __int8)~(*(_BYTE *)(a1 + 34) >> 4)) != 0 )
  {
    *(_QWORD *)(a1 + 16) &= ~4uLL;
  }
  BYTE2(v9) = v7 | 0x10;
  *(_DWORD *)(a1 + 32) = v9;
  if ( !v2 )
  {
LABEL_5:
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v8 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiReleasePageFileInfo(v8, v2, 1);
  }
  if ( v4 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    __writecr8(v4);
  }
}
