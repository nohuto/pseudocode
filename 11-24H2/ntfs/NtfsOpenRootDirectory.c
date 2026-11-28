/*
 * XREFs of NtfsOpenRootDirectory @ 0x140218E7C
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateRootFcb @ 0x140218FE4 (NtfsCreateRootFcb.c)
 */

__int64 __fastcall NtfsOpenRootDirectory(__int64 a1, __int64 a2)
{
  __int64 RootFcb; // rsi
  __int64 v5; // r11
  unsigned __int16 *v6; // rdx
  int v7; // r8d
  unsigned __int16 *i; // r10
  __int64 v9; // rax
  char v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  RootFcb = NtfsCreateRootFcb(a2);
  *(_QWORD *)(a2 + 32) = NtfsCreateScb(a1, RootFcb, 160, &NtfsFileNameIndex, 0, 0LL, &v11);
  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 664LL) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2uLL, 0x6F4D744Eu);
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 656LL) = 2;
  *(_WORD *)(*(_QWORD *)(a2 + 32) + 658LL) = 2;
  **(_WORD **)(*(_QWORD *)(a2 + 32) + 664LL) = 92;
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 672LL) = 0;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = *(unsigned __int16 **)(v5 + 664);
  v7 = *(_DWORD *)(v5 + 672);
  for ( i = v6 + 1; v6 < i; v7 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 784) + 2 * v9) + 37 * v7 )
    v9 = *v6++;
  *(_DWORD *)(v5 + 672) = v7;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 32), 0);
  *(_DWORD *)(*(_QWORD *)(a2 + 32) + 512LL) |= 0x100000u;
  NtfsUpdateFcbInfoFromDisk(a1, 1, 0, RootFcb, 0LL, 0LL);
  return NtfsUpdateIndexScbFromAttribute(a1, *(_QWORD *)(a2 + 32), 0LL, 48);
}
