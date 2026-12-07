/*
 * XREFs of ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 * Callers:
 *     ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX_KPEAUVIDMM_PARTITION@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_SEGMENT::DecrementBytesCommitted(VIDMM_SEGMENT *this, struct VIDMM_PARTITION *a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8

  if ( *((_QWORD *)this + 32) < (unsigned __int64)(*((_QWORD *)this + 32) - a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 374;
    DxgkLogInternalTriageEvent(v6, 0x40000LL, v7, (__int64)L"Underflow encountered.\n", 374LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)this + 32) -= a3;
  v8 = *((_QWORD *)this + 3);
  v9 = *((unsigned __int16 *)this + 210);
  v10 = *((int *)this + 129);
  v11 = *(_QWORD *)(*(_QWORD *)(v8 + 40232) + 8 * v9);
  if ( (*(_BYTE *)(v11 + 24 * v10 + 552) & 1) != 0 )
  {
    v12 = *(_QWORD *)(384LL * *(unsigned int *)(*(_QWORD *)(v8 + 24) + 240LL) + *((_QWORD *)a2 + 5) + 24) + 344 * v9;
  }
  else
  {
    v12 = v11 + 344 * v10 + 584;
  }
  if ( *(_QWORD *)(v12 + 120) < (unsigned __int64)(*(_QWORD *)(v12 + 120) - a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 384;
    DxgkLogInternalTriageEvent(v13, 0x40000LL, v14, (__int64)L"Underflow encountered.\n", 384LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)(v12 + 120) -= a3;
}
