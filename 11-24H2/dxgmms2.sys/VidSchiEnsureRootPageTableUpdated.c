/*
 * XREFs of VidSchiEnsureRootPageTableUpdated
 * Callers:
 *     VidSchiSuspendResumeHwContext
 *     VidSchSubmitCommandToHwQueue
 * Callees:
 *     ?DdiSetRootPageTable@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 *     ?VidMmRecordVaPagingHistorySetPageDirectory@@YAXPEAVVIDMM_GLOBAL@@PEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VidSchiEnsureRootPageTableUpdated(void *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // r14
  UINT v6; // r13d
  UINT64 SegmentOffset; // r15
  UINT v8; // r12d
  __int64 v9; // rax
  const struct VIDMM_PROCESS *v10; // rdi
  unsigned int v11; // edx
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  bool v18; // zf
  unsigned __int16 v19; // [rsp+50h] [rbp-58h]
  struct _DXGKARG_SETROOTPAGETABLE v20; // [rsp+58h] [rbp-50h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  v4 = *(_QWORD *)(v3 + 32);
  if ( (*(_DWORD *)(v1 + 12) & 0x10) != 0 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 + 41, 0);
    v5 = 0LL;
    v6 = 0;
    SegmentOffset = 0LL;
    v8 = 0;
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 40) + 8LL) + 64LL);
    if ( v9 )
    {
      v10 = *(const struct VIDMM_PROCESS **)(v9 + 8);
      if ( v10 )
      {
        v11 = *(unsigned __int16 *)(v1 + 6);
        v19 = *(_WORD *)(v1 + 6);
        v12 = *(_QWORD *)(*((_QWORD *)v10 + 2) + 8LL * *(unsigned int *)(*(_QWORD *)(v4 + 16) + 240LL));
        if ( v12 )
        {
          v13 = *(_QWORD *)(v12 + 184);
          if ( v13 )
          {
            v14 = v11;
            v15 = *(_QWORD *)(v13 + 120) + 32LL * v11;
            if ( v15
              && *(_QWORD *)v15
              && (v16 = *(_QWORD *)(*(_QWORD *)v15 + 16LL)) != 0
              && *(_QWORD *)(*(_QWORD *)v16 + 64LL) )
            {
              v5 = *(_QWORD *)(v15 + 8);
              v8 = *(_DWORD *)(v15 + 16);
              SegmentOffset = *(_QWORD *)(*(_QWORD *)v16 + 72LL);
              v6 = *(_DWORD *)(v15 + 24);
            }
            else
            {
              WdLogSingleEntry2(1LL, v13, v14);
              WdLogGlobalForLineNumber = 2989;
              DxgkLogInternalTriageEvent(
                v19,
                0x40000LL,
                v17,
                (__int64)L"The root page directory is not set. CVirtualAddressAllocator:0x%p, #GPU:%0xI64x",
                v13,
                v19,
                0LL,
                0LL);
            }
          }
        }
        if ( *((_QWORD *)a1 + 42) != v5 && v8 )
        {
          v18 = (*((_DWORD *)a1 + 14) & 0x1000) == 0;
          v20.hContext = (HANDLE)*((_QWORD *)a1 + 6);
          *((_QWORD *)a1 + 42) = v5;
          *(&v20.Address.SegmentId + 1) = 0;
          *(&v20.NumEntries + 1) = 0;
          v20.Address.SegmentId = v6;
          v20.Address.SegmentOffset = SegmentOffset;
          v20.NumEntries = v8;
          if ( v18 )
          {
            ADAPTER_RENDER::DdiSetRootPageTable(*(ADAPTER_RENDER **)(v4 + 8), &v20);
            SegmentOffset = v20.Address.SegmentOffset;
          }
          *((_QWORD *)a1 + 43) = SegmentOffset;
          VidMmRecordVaPagingHistorySetPageDirectory(
            *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v4 + 8) + 768LL),
            v10,
            &v20,
            a1);
        }
      }
    }
    ExReleasePushLockExclusiveEx((PULONG_PTR)a1 + 41, 0);
  }
}
