/*
 * XREFs of MiGetLargePageChain
 * Callers:
 *     MiGetLargePoolPages
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToHeatList
 *     MiFreeLargePageChain
 *     MiGetLargePageDemoteAsNeeded
 *     MiInsertPageChainHead
 *     MiIsFreeZeroPfnCold
 *     MiIssuePageHeatList
 *     MiSetFreeZeroPfnCold
 *     MiUnlockPage
 */

char __fastcall MiGetLargePageChain(unsigned int a1, unsigned __int64 a2, unsigned __int8 a3, ULONG64 *a4, __int64 *a5)
{
  __int64 v7; // rbx
  unsigned __int64 v9; // rdx
  _QWORD *v10; // r8
  unsigned __int64 v11; // r9
  __int64 LargePageDemoteAsNeeded; // rax
  unsigned __int64 v13; // r15
  unsigned int v14; // ebx
  unsigned __int64 i; // rsi
  __int64 v16; // rdi
  int v17; // edx
  unsigned __int8 CurrentIrql; // cl
  _DWORD v20[4]; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v21; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v22[128]; // [rsp+50h] [rbp-C8h] BYREF

  v7 = a1;
  memset_0(v22, 0, sizeof(v22));
  *(_OWORD *)a5 = 0LL;
  a5[2] = 0LL;
  LOBYTE(LargePageDemoteAsNeeded) = qword_140E38E90;
  if ( *(_QWORD *)(57216 * v7 + qword_140E38E90 + 14976)
    || (LOBYTE(LargePageDemoteAsNeeded) = MiFlags, (MiFlags & 0x30) == 0) )
  {
    v13 = a2 >> 9;
    v21 = 0LL;
    LODWORD(v21) = 129;
    v14 = (v7 & 0x3F | 0x280) << 9;
    for ( i = 0LL; i < v13; ++i )
    {
      LargePageDemoteAsNeeded = MiGetLargePageDemoteAsNeeded(&MiSystemPartition, v14, a3 == 2, 1u, 0LL, a4);
      v16 = LargePageDemoteAsNeeded;
      if ( LargePageDemoteAsNeeded )
      {
        if ( (unsigned int)MiIsFreeZeroPfnCold(LargePageDemoteAsNeeded) && (HvlEnlightenments & 0x200000) != 0 )
        {
          MiAddPageToHeatList((unsigned int *)&v21, 0xAAAAAAAAAAAAAAABuLL * ((v16 + 0x220000000000LL) >> 4), 1);
          if ( a3 != 2 )
          {
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              LOBYTE(v17) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v17);
            }
          }
          v20[0] = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(v20);
            }
            while ( *(__int64 *)(v16 + 24) < 0 );
          }
          MiSetFreeZeroPfnCold(v16, 0);
          MiUnlockPage(v16, a3);
        }
        LOBYTE(LargePageDemoteAsNeeded) = MiInsertPageChainHead(a5, (__int64 *)v16);
      }
      else
      {
        if ( (v14 & 0x8000) != 0 || BugCheckParameter3 > 0x110000 )
        {
          LOBYTE(LargePageDemoteAsNeeded) = (unsigned __int8)MiFreeLargePageChain((__int64)a5, a3);
          break;
        }
        v14 |= 0x8000u;
        --i;
      }
    }
    if ( DWORD1(v21) )
    {
      LOBYTE(LargePageDemoteAsNeeded) = MiIssuePageHeatList(&v21, v9, v10, v11);
    }
  }
  return LargePageDemoteAsNeeded;
}
