/*
 * XREFs of NtfsPerformDismountOnVcbNonpaged @ 0x140011EF0
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1401887D0 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

void __fastcall NtfsPerformDismountOnVcbNonpaged(__int64 a1, __int64 a2, _QWORD *a3)
{
  volatile signed __int32 *v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 Irql; // [rsp+40h] [rbp+8h] BYREF

  Irql = a1;
  LOBYTE(Irql) = 0;
  IoAcquireVpbSpinLock((PKIRQL)&Irql);
  v5 = (volatile signed __int32 *)(a2 + 4);
  SetFlagInterlocked(a2 + 4, 2048LL);
  v6 = a2 + 248;
  if ( (*(_DWORD *)(a2 + 260) || *(_DWORD *)(*(_QWORD *)v6 + 28LL)) && (v7 = *(_QWORD *)(a2 + 4912)) != 0 )
  {
    *(_QWORD *)(a2 + 4912) = 0LL;
    memset((void *)(v7 + 4), 0, 0x5CuLL);
    *(_DWORD *)v7 = 6291466;
    v8 = *(_QWORD *)(*(_QWORD *)v6 + 16LL);
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = v8;
    *(_WORD *)(v7 + 4) = *(_WORD *)(*(_QWORD *)v6 + 4LL) & 8 | 0x80;
    SetFlagInterlocked(a2 + 4, 1024LL);
    *(_WORD *)(*(_QWORD *)v6 + 4LL) |= 4u;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 16LL) + 56LL) = v7;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)v6 + 8LL) = 0LL;
    *(_WORD *)(*(_QWORD *)v6 + 4LL) &= ~1u;
    *(_WORD *)(*(_QWORD *)v6 + 4LL) |= 0x80u;
    *(_QWORD *)v6 = 0LL;
    if ( (*v5 & 0x400) != 0 )
      _InterlockedAnd(v5, 0xFFFFFBFF);
    v7 = 0LL;
  }
  IoReleaseVpbSpinLock(Irql);
  if ( a3 )
    *a3 = v7;
}
