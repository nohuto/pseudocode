/*
 * XREFs of ExpTimeRefreshDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     ExQueueWorkItem
 *     KiCustomAccessRoutine7
 *     memset_0
 *     RtlpComputeEpilogueOffset
 */

void __fastcall ExpTimeRefreshDpcRoutine(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4)
{
  _DWORD v8[46]; // [rsp+0h] [rbp-1C8h] BYREF
  _QWORD v9[16]; // [rsp+140h] [rbp-88h] BYREF

  v9[13] = v8;
  memset_0(v9, 0, 0x60uLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v8[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v9[11] = a3;
    v9[8] = __ROL8__(a2, a3);
    v9[3] = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine7(a2);
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)a2) == 1 )
  {
    ExQueueWorkItem(&ExpTimeRefreshWorkItem, DelayedWorkQueue);
  }
}
