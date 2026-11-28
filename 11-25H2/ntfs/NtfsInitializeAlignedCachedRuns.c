/*
 * XREFs of NtfsInitializeAlignedCachedRuns @ 0x1400C32A4
 * Callers:
 *     NtfsSetDaxAllocAlignmentHint @ 0x14028F4E8 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeCachedRuns @ 0x14017D61C (NtfsInitializeCachedRuns.c)
 */

char __fastcall NtfsInitializeAlignedCachedRuns(__int64 a1, __int64 a2, char a3)
{
  char v5; // r15
  char v6; // r14
  int v7; // esi
  _QWORD *i; // r14
  _BYTE *PoolWithTag; // rbx
  int v11; // [rsp+20h] [rbp-48h]
  unsigned __int16 v13; // [rsp+88h] [rbp+20h]

  v5 = 0;
  v6 = 0;
  v7 = 1 << a3;
  if ( (*(_DWORD *)(a2 + 568) & (1 << a3)) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    v5 = 1;
    LOBYTE(v11) = 1;
    if ( (*(_DWORD *)(a2 + 568) & v7) == 0 )
    {
      v13 = word_140099F30;
      for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)(a2 + 512); i = (_QWORD *)*i )
      {
        if ( !i[a3 + 20] )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x5243744Eu);
          NtfsInitializeCachedRuns(a1, i - 1, PoolWithTag, v13, v11, PoolWithTag);
          PoolWithTag[70] = a3;
          i[a3 + 20] = PoolWithTag;
        }
      }
      *(_DWORD *)(a2 + 568) |= v7;
      v6 = 1;
    }
  }
  if ( v5 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  return v6;
}
