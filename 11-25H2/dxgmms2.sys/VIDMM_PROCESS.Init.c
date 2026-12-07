/*
 * XREFs of ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 * Callers:
 *     VidMmCreateProcess
 * Callees:
 *     ??0VIDMM_PROCESS_FENCE_STORAGE@@QEAA@PEAVVIDMM_PROCESS@@@Z
 *     ??0VIDMM_PROCESS_HEAP@@QEAA@XZ
 *     ??0VIDMM_RECYCLE_HEAP_MGR@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?Init@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAVVIDMM_PROCESS@@@Z
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PROCESS::Init(VIDMM_RECYCLE_HEAP_MGR **this, struct DXGPROCESS *a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  VIDMM_RECYCLE_HEAP_MGR *v6; // rcx
  VIDMM_PROCESS_FENCE_STORAGE *v7; // rax
  VIDMM_PROCESS_FENCE_STORAGE *v8; // rax
  int v9; // eax
  char *v10; // rax
  VIDMM_RECYCLE_HEAP_MGR *v11; // rax
  _KPROCESS *v12; // rcx
  VIDMM_RECYCLE_HEAP_MGR *v13; // rcx
  __int64 (__fastcall *v14)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_PROCESS *); // rax
  int v15; // eax
  int v16; // ebp
  DXGGLOBAL *Global; // rax
  SIZE_T v18; // rax
  unsigned __int64 MaximumGlobalAdapterCount; // kr00_8
  VIDMM_RECYCLE_HEAP_MGR *v20; // rax
  int v21; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  const wchar_t *v26; // r9
  __int64 v27; // rax
  __int64 v28; // rax
  VIDMM_PROCESS_HEAP *v29; // rax
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-48h] BYREF

  v2 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
    WdLogGlobalForLineNumber = 219;
  }
  v5 = *((_DWORD *)a2 + 102);
  if ( (v5 & 0x100) != 0 )
  {
    v6 = *(VIDMM_RECYCLE_HEAP_MGR **)(*((_QWORD *)a2 + 74) + 608LL);
  }
  else if ( (v5 & 0x80u) != 0 )
  {
    v6 = (VIDMM_RECYCLE_HEAP_MGR *)*((_QWORD *)a2 + 76);
  }
  else
  {
    v6 = (VIDMM_RECYCLE_HEAP_MGR *)*((_QWORD *)a2 + 7);
  }
  *this = v6;
  this[1] = (VIDMM_RECYCLE_HEAP_MGR *)DXGPROCESS::GetProcessID(a2);
  this[4] = a2;
  v7 = (VIDMM_PROCESS_FENCE_STORAGE *)operator new(0x88uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
  if ( v7 )
  {
    v8 = VIDMM_PROCESS_FENCE_STORAGE::VIDMM_PROCESS_FENCE_STORAGE(v7, (struct VIDMM_PROCESS *)this);
  }
  else
  {
    v8 = 0LL;
  }
  this[5] = v8;
  if ( !v8 )
  {
    _InterlockedIncrement(&dword_1400826E8);
    WdLogSingleEntry0(6LL);
    v25 = 237LL;
    v26 = L"Couldn't allocate process fence storage.";
    goto LABEL_26;
  }
  v9 = *((_DWORD *)a2 + 102);
  if ( (v9 & 0x100) != 0 )
  {
    v27 = *(_QWORD *)(*((_QWORD *)a2 + 74) + 64LL);
    if ( v27 )
    {
      v28 = *(_QWORD *)(v27 + 8);
    }
    else
    {
      v28 = 0LL;
    }
    this[3] = *(VIDMM_RECYCLE_HEAP_MGR **)(v28 + 24);
    goto LABEL_17;
  }
  if ( !dword_140082498 && (v9 & 0x80) == 0 )
  {
    v29 = (VIDMM_PROCESS_HEAP *)operator new(0x140uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
    if ( v29 )
    {
      v11 = VIDMM_PROCESS_HEAP::VIDMM_PROCESS_HEAP(v29);
      goto LABEL_13;
    }
    goto LABEL_27;
  }
  v10 = (char *)operator new(0x6A0uLL, 0x30316956u, POOL_FLAG_NON_PAGED);
  if ( !v10 )
  {
LABEL_27:
    v11 = 0LL;
    goto LABEL_13;
  }
  v11 = VIDMM_RECYCLE_HEAP_MGR::VIDMM_RECYCLE_HEAP_MGR(v10);
LABEL_13:
  this[3] = v11;
  if ( !v11 )
  {
    _InterlockedIncrement(dword_14008273C);
    WdLogSingleEntry0(6LL);
    v25 = 272LL;
    v26 = L"Couldn't allocate memory process heap manager.";
    goto LABEL_26;
  }
  v12 = *this;
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v12, &ApcState);
  v13 = this[3];
  v14 = *(__int64 (__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_PROCESS *))(*(_QWORD *)v13 + 8LL);
  if ( v14 == VIDMM_RECYCLE_HEAP_MGR::Init )
  {
    v15 = VIDMM_RECYCLE_HEAP_MGR::Init(v13, (struct VIDMM_PROCESS *)this);
  }
  else
  {
    v15 = v14(v13, (struct VIDMM_PROCESS *)this);
  }
  v16 = v15;
  KeUnstackDetachProcess(&ApcState);
  if ( v16 < 0 )
  {
    return (unsigned int)v16;
  }
LABEL_17:
  Global = DXGGLOBAL::GetGlobal();
  MaximumGlobalAdapterCount = (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global);
  v18 = 8 * MaximumGlobalAdapterCount;
  if ( !is_mul_ok(MaximumGlobalAdapterCount, 8uLL) )
  {
    v18 = -1LL;
  }
  v20 = (VIDMM_RECYCLE_HEAP_MGR *)operator new[](v18, 0x33316956u, POOL_FLAG_PAGED);
  this[2] = v20;
  if ( !v20 )
  {
    _InterlockedIncrement(&dword_1400826D8);
    WdLogSingleEntry0(6LL);
    v25 = 307LL;
    v26 = L"Couldn't allocate memory for adapter info array.";
LABEL_26:
    WdLogGlobalForLineNumber = v25;
    DxgkLogInternalTriageEvent(v23, 262145LL, v24, (__int64)v26, v25, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  if ( (*((_DWORD *)a2 + 102) & 2) != 0 )
  {
    *((_DWORD *)this + 24) |= 2u;
    g_pVidMmSystemProcess = (VIDMM_PROCESS *)this;
  }
  v21 = VidMmiOpenCurrentPartition((struct VIDMM_PROCESS *)this, this + 37);
  if ( v21 < 0 )
  {
    return (unsigned int)v21;
  }
  return v2;
}
