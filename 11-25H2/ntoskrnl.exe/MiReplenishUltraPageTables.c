/*
 * XREFs of MiReplenishUltraPageTables
 * Callers:
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiReassessZeroThreads
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MI_NODE_FROM_PFN
 *     MiChargeCommit
 *     MiChargeResident
 *     MiGetUltraPage
 *     MiInitializePageColorBase
 *     MiReleaseFreshPage
 *     MiReleaseNonPagedResources
 *     MiReleaseSpinLockExclusive
 *     MiReturnCommit
 */

void __fastcall MiReplenishUltraPageTables(unsigned int a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbp
  LONG *v6; // rdi
  KIRQL v7; // r14
  __int64 UltraPage; // rax
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  _OWORD v11[3]; // [rsp+20h] [rbp-38h] BYREF

  v2 = a1;
  v11[0] = 0LL;
  MiInitializePageColorBase(0LL, 3, a1 + 1, (__int64)v11);
  v4 = *(_QWORD *)(384 * v2 + qword_140E2DD78 + 376);
  v5 = v4 + 776;
  if ( *(_QWORD *)(v4 + 792) < 0x100uLL )
  {
    v6 = (LONG *)(v4 + 808);
    if ( (a2 & 4) != 0 )
    {
      v7 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v6);
    }
    else
    {
      v7 = ExAcquireSpinLockExclusive(v6);
    }
    while ( 1 )
    {
      if ( *(_QWORD *)(v5 + 16) >= 0x100uLL )
      {
        MiReleaseSpinLockExclusive(v6, v7);
        return;
      }
      MiReleaseSpinLockExclusive(v6, v7);
      if ( !(unsigned int)MiChargeCommit((__int64)&MiSystemPartition, 1uLL, 0) )
      {
        return;
      }
      if ( !(unsigned int)MiChargeResident(&MiSystemPartition, 1uLL, 0LL) )
      {
        MiReturnCommit((__int64)&MiSystemPartition, 1uLL, 0);
        return;
      }
      UltraPage = MiGetUltraPage((__int64)v11, a2);
      if ( UltraPage == -1 )
      {
        break;
      }
      v9 = (_QWORD *)(48 * UltraPage - 0x220000000000LL);
      if ( (unsigned int)MI_NODE_FROM_PFN((__int64)v9) != (_DWORD)v2 )
      {
        MiReleaseFreshPage((__int64)v9);
        break;
      }
      if ( v7 == 17 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(v6);
      }
      else
      {
        ExAcquireSpinLockExclusive(v6);
      }
      v10 = *(_QWORD **)(v5 + 8);
      if ( *v10 != v5 )
      {
        __fastfail(3u);
      }
      *v9 = v5;
      v9[1] = v10;
      *v10 = v9;
      *(_QWORD *)(v5 + 8) = v9;
      ++*(_QWORD *)(v5 + 16);
    }
    MiReleaseNonPagedResources((__int64)&MiSystemPartition, 1uLL);
  }
}
