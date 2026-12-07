/*
 * XREFs of ?EnsureLockedPages@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1@Z
 * Callers:
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1EE@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::EnsureLockedPages(
        VIDMM_GLOBAL *this,
        struct VIDMM_LOCAL_ALLOC *a2,
        LARGE_INTEGER a3,
        ULONG_PTR a4)
{
  VIDMM_GLOBAL *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  PRKPROCESS *v11; // rcx
  void **v12; // rax
  void *v13; // rcx
  VIDMM_GLOBAL **v14; // rcx
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-68h] BYREF

  v8 = (VIDMM_GLOBAL *)operator new(0x20uLL, 0x39356956u, POOL_FLAG_PAGED);
  if ( v8 )
  {
    v11 = (PRKPROCESS *)*((_QWORD *)a2 + 1);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*v11, &ApcState);
    *((_QWORD *)v8 + 2) = VidMmiProbeAndLockAllocation(
                            *(struct VIDMM_GLOBAL_ALLOC **)a2,
                            a3,
                            a4,
                            IoModifyAccess,
                            0LL,
                            a2);
    KeUnstackDetachProcess(&ApcState);
    v12 = (void **)*((_QWORD *)a2 + 1);
    v13 = *v12;
    *((_QWORD *)v8 + 3) = *v12;
    ObfReferenceObject(v13);
    if ( *((_QWORD *)v8 + 2) )
    {
      goto LABEL_6;
    }
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 23127;
  }
  else
  {
    _InterlockedIncrement(&dword_1400827FC);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 23106;
    DxgkLogInternalTriageEvent(
      v9,
      262145LL,
      v10,
      (__int64)L"Failed to allocate VIDMM_DEFERRED_UNLOCK",
      23106LL,
      0LL,
      0LL,
      0LL);
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 270LL, 55LL, 0LL, 0LL, 0LL);
  WdLogGlobalForLineNumber = 195;
LABEL_6:
  v14 = (VIDMM_GLOBAL **)*((_QWORD *)this + 4993);
  if ( *v14 != (VIDMM_GLOBAL *)((char *)this + 39936) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v8 = (char *)this + 39936;
  *((_QWORD *)v8 + 1) = v14;
  *v14 = v8;
  *((_QWORD *)this + 4993) = v8;
}
