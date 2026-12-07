/*
 * XREFs of MiPfnReferenceCountIsZero
 * Callers:
 *     MiAddPageToInsertList
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiHardFaultPageRelease
 *     MiInsertProtectedStandbyPage
 *     MiMarkFileOnlyPfnGood
 *     MiMirrorPerformBrownWrites
 *     MiNoPagesLastChance
 *     MiPurgeBadFileOnlyPages
 *     MiSwapHardFaultPage
 *     MiWalkEntireImage
 *     MiWriteCompletePfn
 * Callees:
 *     KeBugCheckEx
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiReleasePageFileInfo
 */

void __fastcall MiPfnReferenceCountIsZero(ULONG_PTR a1, ULONG_PTR a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // edx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r10
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // [rsp+40h] [rbp+8h]
  int v13; // [rsp+40h] [rbp+8h]

  if ( (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
  {
    KeBugCheckEx(0x4Eu, 7uLL, a2, *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL, 0LL);
  }
  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 35) & 0x10) != 0 && !_bittest64((const signed __int64 *)(a1 + 40), 0x35u) )
    {
      v13 = *(_DWORD *)(a1 + 32);
      HIBYTE(v13) &= ~0x10u;
      *(_DWORD *)(a1 + 32) = v13;
    }
    v12 = *(_QWORD *)(a1 + 16);
    if ( (v12 & 0x400) == 0 && ((v12 & 4) != 0 || (v12 & 2) != 0) && v12 )
    {
      MiReleasePageFileInfo(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)), v12, 1);
    }
    MiInsertPageInFreeOrZeroedList(a2);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 16);
    v5 = a1 + 16;
    if ( a1 + 16 >= 0xFFFFF6FB7DBED000uLL
      && v5 <= 0xFFFFF6FB7DBED7F8uLL
      && (v4 & 1) != 0
      && ((v4 & 0x42) == 0 || (v4 & 0x20) == 0)
      && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v10 = *(_QWORD *)(KernelWaitTime + 8 * ((v5 >> 3) & 0x1FF));
          if ( (v10 & 0x20) != 0 )
          {
            v4 |= 0x20uLL;
          }
          v11 = v4;
          v4 |= 0x42uLL;
          if ( (v10 & 0x42) == 0 )
          {
            v4 = v11;
          }
        }
      }
    }
    v6 = -9LL;
    if ( (v4 & 0x400) != 0 )
    {
      v6 = -2049LL;
    }
    *(_QWORD *)v5 = v4 & v6;
    if ( (*(_BYTE *)(a1 + 34) & 0x10) != 0 )
    {
      v7 = 8;
    }
    else
    {
      v7 = 4;
    }
    MiInsertPageInList(a1, v7);
  }
}
