/*
 * XREFs of ?ReferencePrimaryAllocationForSubmission@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     VidMmReferencePrimaryAllocationForSubmission
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::ReferencePrimaryAllocationForSubmission(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_MULTI_ALLOC *a3,
        struct VIDMM_ALLOC **a4)
{
  __int64 v6; // rdi
  int *v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  v6 = **(_QWORD **)a3;
  if ( !*(_BYTE *)(v6 + 41) )
  {
    v7 = *(int **)(v6 + 416);
    if ( (*v7 & 0x40000100) != 0 || *v7 < 0 )
    {
      if ( v7[4] )
      {
        if ( *((struct VIDMM_DEVICE **)a3 + 1) == a2 )
        {
          _InterlockedIncrement((volatile signed __int32 *)a3 + 26);
          *a4 = a3;
          return 0LL;
        }
        else
        {
          WdLogSingleEntry3(1LL, (__int64)a2, (__int64)a3, *((_QWORD *)a3 + 1));
          v13 = *((_QWORD *)a3 + 1);
          WdLogGlobalForLineNumber = 8717;
          DxgkLogInternalTriageEvent(
            v11,
            0x40000LL,
            v12,
            (__int64)L"VidMmDevice 0x%I64x Trying to reference a primaryallocation 0x%I64x belonging to VidMmDevice 0x%I64x",
            (__int64)a2,
            (__int64)a3,
            v13,
            0LL);
          return 3223191829LL;
        }
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v7) + 24) = v6;
        WdLogGlobalForLineNumber = 8704;
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, **(_QWORD **)a3);
      WdLogGlobalForLineNumber = 8694;
      DxgkLogInternalTriageEvent(
        v9,
        0x40000LL,
        v10,
        (__int64)L"Referencing an non-primary allocation, rejecting it. GlobalAlloc=0x%p",
        v6,
        0LL,
        0LL,
        0LL);
    }
    return 3221225485LL;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = v6;
    WdLogGlobalForLineNumber = 8682;
  }
  return 3223191814LL;
}
