/*
 * XREFs of RtlpHpLfhSubsegmentFree
 * Callers:
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhOwnerCleanup
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpHpSegFreeInternal
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpHpLfhSubsegmentFree(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // r10
  void (__fastcall *v7)(__int64, unsigned __int64); // rax
  unsigned __int64 v8; // rdx
  char v9; // cl
  unsigned __int64 v10; // r8
  __int64 v11; // r8
  unsigned __int64 v12; // r9

  _InterlockedDecrement64((volatile signed __int64 *)(a3 + 64));
  _InterlockedAdd64((volatile signed __int64 *)(a3 + 56), -*(__int16 *)(a2 + 34));
  v5 = RtlpHpLfhSubsegmentCountEmptyUnits(a2);
  if ( v5 )
  {
    RtlpHpLfhContextUpdateFreeCommitCount(
      a1,
      a2,
      -(__int64)((unsigned __int64)(unsigned int)(v5 << 12 << *(_BYTE *)(a2 + 38)) >> 12));
  }
  v6 = *(_QWORD *)a1;
  v7 = (void (__fastcall *)(__int64, unsigned __int64))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 16));
  if ( v7 == RtlpHpSegLfhVsFree )
  {
    v8 = *(_QWORD *)v6 & a2;
    if ( (v8 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v8 + 0x10)) == v6 )
    {
      v9 = *(_BYTE *)(v6 + 8);
      v10 = v8 + 32 * ((unsigned __int64)(unsigned int)(a2 - v8) >> v9);
      v11 = -32LL * *(unsigned __int8 *)(v10 + 26) + v10;
      v12 = v8 + ((__int64)(v11 - v8) >> 5 << v9);
      if ( *(_BYTE *)(v11 + 24) + (v12 == a2) == 11 )
      {
        RtlpHpLfhContextFree(*(_QWORD *)(v6 + 24), v12, a2);
      }
      else
      {
        RtlpHpSegFreeInternal(*(_QWORD *)a1, a2, v11, 0LL);
      }
    }
    else
    {
      RtlpLogHeapFailure(9, *(_QWORD *)(v6 + 56), a2, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    ((void (__fastcall *)(_QWORD, unsigned __int64, _QWORD))v7)(
      *(_QWORD *)a1,
      a2,
      HIBYTE(*(unsigned __int16 *)(a2 + 38)) << 12 << *(_WORD *)(a2 + 38));
  }
}
