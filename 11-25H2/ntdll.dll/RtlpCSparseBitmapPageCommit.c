/*
 * XREFs of RtlpCSparseBitmapPageCommit
 * Callers:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlSparseArrayElementAllocate
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpCSparseBitmapUnlock
 *     RtlpHpEnvAllocVA
 *     RtlpWaitOnAddress
 */

__int64 __fastcall RtlpCSparseBitmapPageCommit(__int64 a1, unsigned __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned __int64 v5; // r15
  unsigned __int64 v7; // rsi
  int v9; // edi
  int v11; // [rsp+28h] [rbp-48h]
  unsigned __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  __int128 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+A0h] [rbp+30h] BYREF
  unsigned __int64 v15; // [rsp+A8h] [rbp+38h] BYREF

  v15 = a2;
  v12 = 0LL;
  v14 = 0LL;
  v5 = a2 >> 15;
  v7 = a2;
  if ( !_bittest64((const signed __int64 *)(a1 + 56), a2 >> 15) )
  {
    v14 = 4096LL;
    v12 = *(_QWORD *)a1 + (v5 << 12);
    v9 = RtlpHpEnvAllocVA((__int64)&v12, (__int64)&v14, 0LL, 1073745920, 4, v11, *(unsigned __int8 *)(a1 + 50), 0LL);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    _interlockedbittestandset64((volatile signed __int32 *)(a1 + 56), v5);
    v7 = v15;
  }
  v13 = 0LL;
  *a4 = 0LL;
  while ( 1 )
  {
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 24));
    *(_DWORD *)a3 = 0;
    *(_BYTE *)(a3 + 4) = -1;
    *(_QWORD *)(a3 + 8) = a1;
    if ( *(_QWORD *)(a1 + 32) != v7 )
    {
      break;
    }
    RtlpCSparseBitmapUnlock(a3);
    RtlpWaitOnAddress(a1 + 32, &v15, 8LL, 0LL, RtlpWaitOnAddressSpinCycleCount, 0LL);
  }
  if ( !_bittest64(*(const signed __int64 **)a1, v7) )
  {
    v14 = 4096LL;
    v12 = *(_QWORD *)(a1 + 8) + (v7 << 12);
    v9 = RtlpHpEnvAllocVA((__int64)&v12, (__int64)&v14, 0LL, 1073745920, 4, v11, *(unsigned __int8 *)(a1 + 50), 0LL);
    if ( v9 < 0 )
    {
      RtlpCSparseBitmapUnlock(a3);
      return (unsigned int)v9;
    }
    _interlockedbittestandset64(*(volatile signed __int32 **)a1, v7);
  }
  return 0;
}
