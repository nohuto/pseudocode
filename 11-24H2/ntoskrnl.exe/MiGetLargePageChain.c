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

__int64 __fastcall MiGetLargePageChain(
        unsigned int a1,
        unsigned __int64 a2,
        unsigned __int8 a3,
        ULONG64 *a4,
        __int64 *a5)
{
  __int64 v7; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 result; // rax
  unsigned __int64 v12; // r15
  unsigned int v13; // ebx
  unsigned __int64 i; // rsi
  __int64 v15; // rdi
  int v16; // edx
  unsigned __int8 CurrentIrql; // cl
  _DWORD v18[4]; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v19; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v20[128]; // [rsp+50h] [rbp-C8h] BYREF

  v7 = a1;
  memset_0(v20, 0, sizeof(v20));
  *(_OWORD *)a5 = 0LL;
  a5[2] = 0LL;
  result = qword_140E38D90;
  if ( *(_QWORD *)(57216 * v7 + qword_140E38D90 + 14976) || (result = MiFlags, (MiFlags & 0x30) == 0) )
  {
    v12 = a2 >> 9;
    v19 = 0LL;
    LODWORD(v19) = 129;
    v13 = (v7 & 0x3F | 0x280) << 9;
    for ( i = 0LL; i < v12; ++i )
    {
      result = MiGetLargePageDemoteAsNeeded(&MiSystemPartition, v13, a3 == 2, 1u, 0LL, a4);
      v15 = result;
      if ( result )
      {
        if ( (unsigned int)MiIsFreeZeroPfnCold(result) && (HvlEnlightenments & 0x200000) != 0 )
        {
          MiAddPageToHeatList(&v19, 0xAAAAAAAAAAAAAAABuLL * ((v15 + 0x220000000000LL) >> 4), 1LL);
          if ( a3 != 2 )
          {
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              LOBYTE(v16) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v16);
            }
          }
          v18[0] = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(v18);
            }
            while ( *(__int64 *)(v15 + 24) < 0 );
          }
          MiSetFreeZeroPfnCold(v15, 0);
          MiUnlockPage(v15, a3);
        }
        result = MiInsertPageChainHead(a5, (__int64 *)v15);
      }
      else
      {
        if ( (v13 & 0x8000) != 0 || BugCheckParameter3 > 0x110000 )
        {
          result = (__int64)MiFreeLargePageChain((__int64)a5, a3);
          break;
        }
        v13 |= 0x8000u;
        --i;
      }
    }
    if ( DWORD1(v19) )
    {
      return MiIssuePageHeatList(&v19, v9, v10);
    }
  }
  return result;
}
