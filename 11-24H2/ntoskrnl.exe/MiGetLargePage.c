/*
 * XREFs of MiGetLargePage
 * Callers:
 *     MiGetClusterPage
 *     MiGetLargePagesForChain
 *     MiIdealClusterPage
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToHeatList
 *     MiAssignDefaultChannel
 *     MiGetPage
 *     MiIsFreeZeroPfnCold
 *     MiIssuePageHeatList
 *     MiLockPageInline
 *     MiPerformOnDemandLargePageCoalesce
 *     MiSetFreeZeroPfnCold
 *     MiZeroLargePage
 */

__int64 __fastcall MiGetLargePage(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        ULONG64 *a7,
        __int64 a8)
{
  __int64 v10; // r12
  __int64 v11; // rbp
  unsigned int v12; // r15d
  unsigned int v13; // ebx
  unsigned int v14; // r9d
  unsigned __int8 v15; // al
  char v16; // r9
  __int64 v17; // r10
  unsigned int v18; // r11d
  volatile signed __int32 *v19; // rcx
  unsigned int v20; // edi
  __int64 Page; // rax
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  _DWORD *v26; // rbp
  unsigned __int8 v27; // bl
  int v28; // eax
  int v30; // r14d
  __int64 v31; // rdx
  __int64 v32; // r8
  int v33; // [rsp+30h] [rbp-118h]
  int v34; // [rsp+34h] [rbp-114h] BYREF
  ULONG64 *v35; // [rsp+38h] [rbp-110h]
  __int64 v36; // [rsp+40h] [rbp-108h]
  __int128 v37; // [rsp+48h] [rbp-100h]
  _DWORD v38[36]; // [rsp+60h] [rbp-E8h] BYREF

  v36 = a8;
  v10 = a3;
  v35 = a7;
  v11 = a4;
  memset_0(v38, 0, sizeof(v38));
  v12 = 0;
  v34 = 0;
  v33 = 0;
  v13 = (a6 & 0x10 | 0x334000) >> 4;
  v37 = 0LL;
  if ( (a6 & 2) != 0 || (a6 & 4) == 0 )
  {
    v13 |= 0x10u;
  }
  if ( (_DWORD)v11 == -1 )
  {
    v14 = *(_DWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 34644);
  }
  else
  {
    v14 = v11;
  }
  v15 = MiAssignDefaultChannel(v14);
  DWORD2(v37) = ((2 * (v16 & 0x3F | ((v10 & 3 | (4 * (a5 & 3u))) << 7))) | v15 & 1) << 8;
  if ( a2 )
  {
    v19 = &v34;
    v34 = a2 / (v17 << 12);
  }
  else
  {
    v19 = (volatile signed __int32 *)(a1[2] + 1280 * v10 + 57216 * v11);
  }
  *(_QWORD *)&v37 = v19;
  v18 = ((2 * (v16 & 0x3F | ((v10 & 3 | (4 * (a5 & 3u))) << 7))) | v15 & 1) << 8;
  v20 = v18 | (unsigned __int8)(_InterlockedExchangeAdd(v19, 1u)
                              % (unsigned int)dword_140E2DD40[((unsigned __int64)v18 >> 16) & 3]);
  while ( 1 )
  {
    Page = MiGetPage((__int64)a1, v20, v13);
    if ( Page != -1 )
    {
      break;
    }
    v30 = (v20 >> 15) & 1;
    if ( v35 && !v33 && (unsigned int)MiPerformOnDemandLargePageCoalesce(a1, v10, v11, v30, v35) )
    {
      v33 = 1;
    }
    else
    {
      if ( v30 || (a6 & 1) != 0 )
      {
        return 0LL;
      }
      v20 |= 0x8000u;
    }
  }
  v22 = 48 * Page - 0x220000000000LL;
  if ( (unsigned int)MiIsFreeZeroPfnCold(v22) && (HvlEnlightenments & 0x200000) != 0 )
  {
    v26 = v38;
    v38[0] = 129;
    if ( v36 )
    {
      v26 = (_DWORD *)v36;
    }
    MiAddPageToHeatList(v26, v25, (unsigned int)v10);
    if ( v26[1] && v26 == v38 )
    {
      MiIssuePageHeatList(v26, v31, v32);
    }
    MiSetFreeZeroPfnCold(v22, 0);
  }
  else
  {
    v38[0] = 129;
    v26 = v38;
  }
  if ( (a6 & 4) == 0 && (*(_QWORD *)(v22 + 16) & 0x3E0LL) != 0 )
  {
    if ( v26[1] )
    {
      MiIssuePageHeatList(v26, v23, v24);
    }
    MiZeroLargePage(0, v22, v10, a5, (a6 >> 4) & 1);
    *(_QWORD *)(v22 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
  }
  if ( (v13 & 1) != 0 )
  {
    v27 = 17;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 24), 0x3FuLL) )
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
      while ( *(__int64 *)(v22 + 24) < 0 );
    }
  }
  else
  {
    v27 = MiLockPageInline(v22);
  }
  *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 24) & 0xC000000000000000uLL | 1;
  v28 = *(_DWORD *)(v22 + 32);
  LOWORD(v28) = 2;
  *(_DWORD *)(v22 + 32) = v28;
  _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v27 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v27);
    }
    __writecr8(v27);
  }
  return v22;
}
