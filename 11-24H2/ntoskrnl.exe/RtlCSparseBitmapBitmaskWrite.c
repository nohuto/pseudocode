/*
 * XREFs of RtlCSparseBitmapBitmaskWrite
 * Callers:
 *     RtlpHpSegSegmentAllocate
 * Callees:
 *     KeLeaveGuardedRegion
 *     KiLowerIrqlProcessIrqlFlags
 *     RtlCSparseBitmapBitsClear
 *     RtlpCSparseBitmapPageCommit
 *     RtlpCSparseBitmapUnlock
 */

__int64 __fastcall RtlCSparseBitmapBitmaskWrite(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  char v11; // di
  unsigned __int64 v12; // r8
  __int64 v13; // rbp
  signed __int64 v14; // rdx
  __int64 v15; // rcx
  signed __int64 i; // rax
  __int64 v17; // rdx
  __int128 v18; // [rsp+20h] [rbp-28h] BYREF
  __int128 v19; // [rsp+30h] [rbp-18h] BYREF

  BYTE8(v18) = 0;
  *(_QWORD *)&v18 = 0LL;
  v19 = 0LL;
  if ( a4 )
  {
    v7 = RtlpCSparseBitmapPageCommit(a1, a2 >> 15, (__int64)&v19, &v18);
    if ( v7 >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 8);
      v10 = a2;
      v11 = a2 & 0x3F;
      v12 = v10 >> 6;
      v13 = a4 << v11;
      v14 = *(_QWORD *)(v9 + 8 * v12);
      v15 = v14 & ~(3LL << v11);
      for ( i = v14; ; v15 = i & ~(3LL << v11) )
      {
        i = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8 * v12), v13 | v15, i);
        if ( v14 == i )
        {
          break;
        }
        v14 = i;
      }
      v7 = 0;
      RtlpCSparseBitmapUnlock((int *)&v19);
      if ( *(_BYTE *)(*((_QWORD *)&v18 + 1) + 48LL) )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v17) = v18;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
        }
        __writecr8((unsigned __int8)v18);
      }
      else
      {
        KeLeaveGuardedRegion();
      }
    }
    return (unsigned int)v7;
  }
  else
  {
    RtlCSparseBitmapBitsClear(a1, a2, 2LL);
    return 0LL;
  }
}
