/*
 * XREFs of MiDeletePartialVad
 * Callers:
 *     MiFreeVadRange
 * Callees:
 *     MiAllocateSplitVads
 *     MiComputeVadCharges
 *     MiDeleteVad
 *     MiPerformVadSplitting
 *     MiReturnResident
 *     MiUnmapVad
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiDeletePartialVad(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  struct _KTHREAD *CurrentThread; // r14
  bool v7; // zf
  __int64 Process; // rsi
  __int64 result; // rax
  unsigned __int64 v10; // rdi
  __int128 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h]
  _QWORD v13[2]; // [rsp+38h] [rbp-38h] BYREF
  int v14; // [rsp+48h] [rbp-28h]
  int v15; // [rsp+4Ch] [rbp-24h]
  __int64 v16; // [rsp+50h] [rbp-20h]
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  CurrentThread = KeGetCurrentThread();
  v13[0] = 0LL;
  v15 = 0;
  v18 = 0LL;
  v7 = (*(_DWORD *)(BugCheckParameter2 + 48) & 0x200000) == 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  v11 = 0LL;
  v12 = 0LL;
  if ( v7 && *(_QWORD *)(**(_QWORD **)(BugCheckParameter2 + 72) + 64LL) && *(__int64 *)(BugCheckParameter2 + 120) < 0 )
  {
    return 3221225505LL;
  }
  v14 = a4;
  v16 = a2;
  v17 = a3;
  v13[1] = BugCheckParameter2;
  result = MiAllocateSplitVads((__int64)v13);
  if ( (int)result >= 0 )
  {
    MiComputeVadCharges(BugCheckParameter2, (__int64)&v11);
    MiPerformVadSplitting((__int64)v13);
    v10 = v11;
    if ( (_QWORD)v11 )
    {
      v11 = 0LL;
      v12 = 0LL;
      MiComputeVadCharges(BugCheckParameter2, (__int64)&v11);
      v10 -= v11;
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x200000) != 0 )
    {
      MiDeleteVad(BugCheckParameter2, a5);
    }
    else
    {
      MiUnmapVad(BugCheckParameter2, a5);
    }
    if ( v10 )
    {
      MiReturnResident(*((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(Process + 1198)), v10);
    }
    return 0LL;
  }
  return result;
}
