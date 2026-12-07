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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD v11[46]; // [rsp+0h] [rbp-1C8h] BYREF
  _QWORD v12[16]; // [rsp+140h] [rbp-88h] BYREF

  v12[13] = v11;
  memset_0(v12, 0, 0x60uLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v11[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v12[11] = a3;
    v12[8] = __ROL8__(a2, a3);
    v12[3] = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine7(a2, v8, v9, v10);
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)a2) == 1 )
  {
    ExQueueWorkItem(&ExpTimeRefreshWorkItem, DelayedWorkQueue);
  }
}
