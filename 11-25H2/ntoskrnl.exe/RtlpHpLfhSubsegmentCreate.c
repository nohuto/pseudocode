/*
 * XREFs of RtlpHpLfhSubsegmentCreate
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpCalculateSubsegmentSizeIndex
 *     RtlpHpLfhBucketComputeNewSubsegmentBlockCount
 *     RtlpHpLfhSubsegmentComputeCommitUnit
 *     RtlpHpLfhSubsegmentInitialize
 *     RtlpHpSegLfhVsCommit
 *     RtlpHpSegLfhVsFree
 *     RtlpHpSegVsAllocate
 */

unsigned __int64 __fastcall RtlpHpLfhSubsegmentCreate(__int64 a1, unsigned __int8 *a2, int a3)
{
  __int64 v3; // rbx
  int v7; // r14d
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // edi
  unsigned int v14; // eax
  unsigned int v15; // r9d
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int64 v19; // rbp
  unsigned int v20; // r14d
  __int64 *v21; // rcx
  __int64 (__fastcall *v22)(__int64 *, __int64, unsigned int, _DWORD *); // rax
  int v23; // eax
  __int64 v24; // rcx
  signed __int32 v26[8]; // [rsp+0h] [rbp-78h] BYREF
  int v27; // [rsp+80h] [rbp+8h] BYREF
  int v28; // [rsp+88h] [rbp+10h] BYREF
  int v29; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0LL;
  v29 = 0;
  v27 = 0;
  v7 = (unsigned __int16)RtlpBucketBlockSizes[(*a2 >> 1) + 1];
  v8 = RtlpHpLfhBucketComputeNewSubsegmentBlockCount(a2, a3);
  v9 = (8 * (((unsigned __int64)v8 + 63) >> 6) + 79) & 0xFFFFFFF0;
  v10 = RtlpCalculateSubsegmentSizeIndex(v9 + 2 * ((v9 + v7 * v8 + 4095) >> 12) + v7 * v8);
  if ( v10 <= 0xC )
  {
    LOBYTE(v10) = 12;
  }
  v13 = 1 << v10;
  if ( v11 <= v12 >> 6 )
  {
    v14 = RtlpCalculateSubsegmentSizeIndex(v12);
    if ( v14 <= v15 )
    {
      LOBYTE(v14) = v15;
    }
    v16 = 1 << v14;
    if ( v13 > v16 )
    {
      v13 = v16;
    }
  }
  v17 = *(_QWORD *)a1;
  if ( (_OWORD *(__fastcall *)(__int64, unsigned int, _DWORD *, _DWORD *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 8)) == RtlpHpSegVsAllocate )
  {
    v18 = (__int64)RtlpHpSegVsAllocate(v17, v13, &v27, &v29);
  }
  else
  {
    v18 = guard_dispatch_icall_no_overrides(v17, v13, &v27, &v29);
  }
  v19 = v18;
  if ( v18 )
  {
    if ( a3 >= 1 || (v27 & 1) != 0 )
    {
      v20 = v13;
    }
    else
    {
      v20 = RtlpHpLfhSubsegmentComputeCommitUnit(v13, v7);
    }
    v21 = *(__int64 **)a1;
    v22 = (__int64 (__fastcall *)(__int64 *, __int64, unsigned int, _DWORD *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24));
    v28 = 0;
    if ( v22 == RtlpHpSegLfhVsCommit )
    {
      v23 = RtlpHpSegLfhVsCommit(v21, v19, v20, &v28);
    }
    else
    {
      v23 = guard_dispatch_icall_no_overrides((__int64)v21, v19, v20, &v28);
    }
    if ( v23 >= 0 )
    {
      RtlpHpLfhSubsegmentInitialize(v19, v13, v20, a3, a2, a1, v28 == 0);
      _InterlockedOr(v26, 0);
      _InterlockedAdd64((volatile signed __int64 *)a2 + 8, 1uLL);
      _InterlockedAdd64((volatile signed __int64 *)a2 + 7, *(unsigned __int16 *)(v19 + 34));
      return v19;
    }
    else
    {
      v24 = *(_QWORD *)a1;
      if ( (void (__fastcall *)(__int64, unsigned __int64, __int64))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 16)) == RtlpHpSegLfhVsFree )
      {
        RtlpHpSegLfhVsFree(v24, v19, v13);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v24, v19, v13);
      }
    }
  }
  return v3;
}
