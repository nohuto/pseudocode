/*
 * XREFs of ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 * Callers:
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CommitLocalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAEPEAX@Z
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?TransferAllocationDecommit@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1EE@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_LOCAL_ALLOC *__fastcall VIDMM_GLOBAL::OpenLocalAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        struct VIDMM_PROCESS *a3,
        unsigned __int64 a4,
        unsigned __int8 *a5)
{
  __int64 v5; // rsi
  struct VIDMM_PROCESS *v7; // rbp
  struct VIDMM_GLOBAL_ALLOC *v10; // rdx
  VIDMM_GLOBAL *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  const wchar_t *v16; // r9
  _QWORD *v17; // rax
  __int64 v18; // rdi
  _QWORD *v19; // rax
  struct VIDMM_GLOBAL_ALLOC *v20; // rax
  struct VIDMM_GLOBAL_ALLOC **v21; // rdx
  __int64 v22; // rdx
  struct VIDMM_LOCAL_ALLOC *v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  char v32; // al
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // r9
  enum _LOCK_OPERATION v37; // [rsp+28h] [rbp-B0h]
  struct _KEVENT **v38; // [rsp+28h] [rbp-B0h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-88h] BYREF

  v5 = *(_QWORD *)a2;
  v7 = a3;
  if ( !a3 )
  {
    v7 = (struct VIDMM_PROCESS *)*((_QWORD *)this + 5048);
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 12405;
  }
  if ( !v7 )
  {
    WdLogSingleEntry0(1LL);
    v15 = 12416LL;
    v16 = L"Trying to open allocation on non graphics process.";
LABEL_27:
    v22 = 0x40000LL;
    goto LABEL_18;
  }
  v10 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 14);
  if ( v10 != (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 112) && (**((_DWORD **)a2 + 52) & 0x20000000) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v15 = 12426LL;
    v16 = L"Trying to open a non-shareable allocation more than once.\n";
    goto LABEL_27;
  }
  v11 = (VIDMM_GLOBAL *)(**((_DWORD **)a2 + 52) & 0x20000010);
  if ( (_DWORD)v11 == 536870928 )
  {
    v12 = *((_QWORD *)a2 + 6);
    if ( v12 )
    {
      if ( *(struct VIDMM_PROCESS **)(v12 + 8) != v7 )
      {
        if ( v7 == *((struct VIDMM_PROCESS **)this + 5048) )
        {
          return 0LL;
        }
        WdLogSingleEntry0(1LL);
        v15 = 12445LL;
        v16 = L"Trying to open Alloc backed by ExistingSysMem from non-owner's process.";
        goto LABEL_27;
      }
    }
  }
  while ( 1 )
  {
    if ( v10 == (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 112) )
    {
      v17 = operator new(0x60uLL, 0x32306956u, POOL_FLAG_PAGED);
      v18 = (__int64)v17;
      if ( !v17 )
      {
        _InterlockedIncrement(&dword_1400826B0);
        WdLogSingleEntry0(6LL);
        v15 = 12507LL;
        v16 = L"Couldn't allocate memory for local alloc object.";
        v22 = 262145LL;
LABEL_18:
        WdLogGlobalForLineNumber = v15;
        DxgkLogInternalTriageEvent(v13, v22, v14, (__int64)v16, v15, 0LL, 0LL, 0LL);
        return 0LL;
      }
      *v17 = a2;
      v11 = (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 112);
      v17[1] = v7;
      v19 = v17 + 4;
      v19[1] = v19;
      *v19 = v19;
      v20 = (struct VIDMM_GLOBAL_ALLOC *)(v18 + 48);
      ++*((_DWORD *)a2 + 32);
      v21 = (struct VIDMM_GLOBAL_ALLOC **)*((_QWORD *)a2 + 15);
      if ( *v21 == (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 112) )
      {
        *(_QWORD *)v20 = v11;
        *(_QWORD *)(v18 + 56) = v21;
        *v21 = v20;
        *((_QWORD *)a2 + 15) = v20;
        if ( (*((_DWORD *)a2 + 8) & 0x20) == 0
          || (int)VIDMM_GLOBAL::CommitLocalBackingStore(this, (struct VIDMM_LOCAL_ALLOC *)v18, a5, a4) >= 0 )
        {
          goto LABEL_22;
        }
        goto LABEL_36;
      }
LABEL_16:
      __fastfail(3u);
    }
    v18 = (__int64)v10 - 48;
    if ( *((struct VIDMM_PROCESS **)v10 - 5) == v7 )
    {
      break;
    }
    v10 = *(struct VIDMM_GLOBAL_ALLOC **)v10;
  }
  v32 = *(_BYTE *)(v18 + 24);
  if ( (v32 & 1) != 0 )
  {
    *(_BYTE *)(v18 + 24) = v32 & 0xFE;
    WdLogSingleEntry1(4LL, (__int64)v10 - 48);
    v35 = *((_QWORD *)a2 + 6);
    WdLogGlobalForLineNumber = 12467;
    if ( !v35 || (*(_BYTE *)(v35 + 24) & 1) != 0 )
    {
      *((_QWORD *)a2 + 6) = v18;
      v36 = *(_QWORD *)(v5 + 64);
      if ( v36 )
      {
        VidMmRecordAlloc((__int64)this, (__int64)a2, v18, v36, *(_QWORD *)(v5 + 16), 0);
      }
    }
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = v18;
    WdLogGlobalForLineNumber = 12487;
  }
LABEL_22:
  ++*(_DWORD *)(v18 + 28);
  if ( (**((_DWORD **)a2 + 52) & 0x20000000) == 0 )
  {
    *((_QWORD *)a2 + 6) = v18;
    goto LABEL_24;
  }
  v24 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)a2 + 6);
  if ( v24 && (*((_DWORD *)a2 + 8) & 4) == 0 )
  {
LABEL_34:
    *a5 = 1;
LABEL_24:
    if ( *((_DWORD *)a2 + 18) )
    {
      v29 = 304LL * (*((_WORD *)a2 + 12) & 0x3F);
      v30 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)) + 16LL);
      v31 = *(_QWORD *)(v5 + 16);
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 64) + 104LL) & 0x1001) != 0 )
      {
        *(_QWORD *)(v30 + v29 + 248) += v31;
      }
      else
      {
        *(_QWORD *)(v30 + v29 + 240) += v31;
      }
    }
    return (struct VIDMM_LOCAL_ALLOC *)v18;
  }
  if ( (*((_BYTE *)a2 + 32) & 0x60) == 0x60 )
  {
    VIDMM_GLOBAL::TransferAllocationDecommit(v11, a2, v24, (struct VIDMM_LOCAL_ALLOC *)v18);
  }
  *(_QWORD *)(v18 + 8) = v7;
  if ( !*((_QWORD *)a2 + 6) )
  {
LABEL_32:
    if ( (*((_DWORD *)a2 + 8) & 4) != 0 )
    {
      v34 = *(_QWORD *)(v5 + 64);
      if ( v34 )
      {
        VidMmRecordAlloc((__int64)this, (__int64)a2, v18, v34, *(_QWORD *)(v5 + 16), 0);
      }
    }
    *((_DWORD *)a2 + 8) &= ~4u;
    *((_QWORD *)a2 + 6) = v18;
    goto LABEL_34;
  }
  *(_QWORD *)v18 = a2;
  if ( *((int *)a2 + 47) <= 0 )
  {
LABEL_51:
    v33 = *((_QWORD *)a2 + 6);
    if ( (*(_BYTE *)(v33 + 24) & 1) == 0 )
    {
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess(**(PRKPROCESS **)(v33 + 8), &ApcState);
      VIDMM_GLOBAL::CloseOneAllocation(
        this,
        (struct VIDMM_ALLOC *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 32LL) - 40LL),
        0LL,
        0,
        0,
        0LL);
      KeUnstackDetachProcess(&ApcState);
    }
    goto LABEL_32;
  }
  if ( (int)VIDMM_GLOBAL::ProbeAndLockAllocation(
              this,
              (struct VIDMM_LOCAL_ALLOC *)v18,
              a2,
              0LL,
              *(_QWORD *)(v5 + 16),
              v37,
              *(struct VIDMM_SEGMENT **)(v5 + 64),
              0) >= 0 )
  {
    VIDMM_GLOBAL::UnlockAllocation(this, *((struct VIDMM_LOCAL_ALLOC **)a2 + 6), 0LL, *(_QWORD *)(v5 + 16), 0, 0);
    goto LABEL_51;
  }
  _InterlockedIncrement(&dword_1400826A4);
  WdLogSingleEntry2(6LL, (__int64)a2, *(_QWORD *)(v5 + 16));
  v38 = *(struct _KEVENT ***)(v5 + 16);
  WdLogGlobalForLineNumber = 12593;
  DxgkLogInternalTriageEvent(
    v25,
    262145LL,
    v26,
    (__int64)L"Failed to probe an allocation GlobalAllocation=0x%p, Size=%d\n",
    (__int64)a2,
    (__int64)v38,
    0LL,
    0LL);
LABEL_36:
  VIDMM_GLOBAL::UncommitLocalBackingStore(this, (struct VIDMM_LOCAL_ALLOC *)v18, 1);
  --*((_DWORD *)a2 + 32);
  v27 = *(_QWORD *)(v18 + 48);
  if ( *(_QWORD *)(v27 + 8) != v18 + 48 )
  {
    goto LABEL_16;
  }
  v28 = *(_QWORD **)(v18 + 56);
  if ( *v28 != v18 + 48 )
  {
    goto LABEL_16;
  }
  *v28 = v27;
  *(_QWORD *)(v27 + 8) = v28;
  operator delete((void *)v18);
  return 0LL;
}
