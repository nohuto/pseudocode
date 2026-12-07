/*
 * XREFs of FlpUninitializeDatapathContexts
 * Callers:
 *     FlpDetachFlsClientCompleteWorkerRoutine
 *     FlpInitializeDatapathContexts
 * Callees:
 *     BLUninitialize
 *     SegLibUninitialize
 */

void __fastcall FlpUninitializeDatapathContexts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 )
  {
    SegLibUninitialize(v2);
    ExFreePoolWithTag(*(PVOID *)(a1 + 120), 0);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 128);
  if ( v3 )
  {
    BLUninitialize(v3);
    ExFreePoolWithTag(*(PVOID *)(a1 + 128), 0);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
}
