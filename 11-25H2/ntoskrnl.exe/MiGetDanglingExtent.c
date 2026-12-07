/*
 * XREFs of MiGetDanglingExtent
 * Callers:
 *     MiRemovePhysicalMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReleaseSpinLockExclusive
 *     MiUnlinkPageChainHead
 */

unsigned __int64 __fastcall MiGetDanglingExtent(_QWORD *a1)
{
  __int64 v2; // r14
  __int64 *v3; // rdi
  __int64 *v4; // rax
  unsigned __int8 v5; // r8
  __int64 *v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int8 CurrentIrql; // r15
  unsigned __int128 v10; // rax
  volatile signed __int32 *v11; // rsi
  unsigned __int64 v12; // rdi
  int v13; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  ExAcquireSpinLockExclusive(dword_140E3AA20);
  do
  {
    v4 = MiUnlinkPageChainHead((__int64)&qword_140E2D828);
    if ( !v4 )
    {
      break;
    }
    if ( !v2 )
    {
      v3 = v4;
    }
    ++v2;
  }
  while ( (__int64 *)qword_140E2D828 == v4 - 6 );
  MiReleaseSpinLockExclusive(dword_140E3AA20, v5);
  if ( !v2 )
  {
    return -1LL;
  }
  v7 = &v3[-6 * v2];
  v8 = (unsigned __int64)(v7 + 6);
  CurrentIrql = KeGetCurrentIrql();
  *((_QWORD *)&v10 + 1) = 2LL;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( v8 <= (unsigned __int64)v3 )
  {
    v11 = (volatile signed __int32 *)(v7 + 9);
    v10 = ((unsigned __int64)v3 - v8) * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL;
    v12 = ((unsigned __int64)v3 - v8) / 0x30 + 1;
    do
    {
      v13 = 0;
      while ( _interlockedbittestandset64(v11, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v13);
        }
        while ( *(__int64 *)v11 < 0 );
      }
      _InterlockedAnd64((volatile signed __int64 *)v11, 0x7FFFFFFFFFFFFFFFuLL);
      v11 += 12;
      --v12;
    }
    while ( v12 );
  }
  if ( KiIrqlFlags )
  {
    BYTE8(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), *((_QWORD *)&v10 + 1));
  }
  __writecr8(CurrentIrql);
  *a1 = v2;
  return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v7 + 0x44000000006LL) >> 4);
}
