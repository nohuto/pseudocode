/*
 * XREFs of ?Lock2@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 * Callers:
 *     VidMmLock
 * Callees:
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::Lock2(VIDMM_GLOBAL *this, __int64 **a2, __int64 a3, void **a4)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8

  if ( (_DWORD)a3 )
  {
    v5 = (unsigned int)a3;
    WdLogSingleEntry2(1LL, (unsigned int)a3, 0LL);
    WdLogGlobalForLineNumber = 22087;
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"Call to lock specified invalid or reserved flags. Flags:0x%x, Valid Flags:0x%x",
      v5,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  else
  {
    LODWORD(a3) = 1;
    return VIDMM_GLOBAL::LockCommon(this, a2, a3, 0LL, a4);
  }
}
