/*
 * XREFs of ?InvalidateCache@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAUVIDMM_MULTI_ALLOC@@_K3@Z
 * Callers:
 *     VidMmInvalidateCache
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     VidMmFlushCpuCacheWorker
 */

__int64 __fastcall VIDMM_GLOBAL::InvalidateCache(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS *a2,
        struct VIDMM_MULTI_GLOBAL_ALLOC *a3,
        struct VIDMM_MULTI_GLOBAL_ALLOC ***a4,
        unsigned __int64 a5,
        unsigned __int64 Length)
{
  unsigned int v6; // ebx
  struct VIDMM_MULTI_GLOBAL_ALLOC *v8; // rdi
  struct VIDMM_MULTI_GLOBAL_ALLOC **v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  const wchar_t *v21; // r9
  _QWORD *i; // rax
  unsigned __int64 v23; // rbp
  _QWORD *v24; // rax
  unsigned __int64 v25; // rdx
  struct VIDMM_MULTI_GLOBAL_ALLOC *v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  VIDMM_PROCESS *v30; // rcx
  __int64 v31; // r8
  _BYTE v32[16]; // [rsp+50h] [rbp-88h] BYREF
  struct _KAPC_STATE v33; // [rsp+60h] [rbp-78h] BYREF
  PRKPROCESS *v34; // [rsp+90h] [rbp-48h]

  v6 = 0;
  v8 = a3;
  v10 = 0LL;
  if ( !*((_BYTE *)this + 7018) && (!a2 || (*(_DWORD *)(*((_QWORD *)a2 + 4) + 408LL) & 0x1000) == 0) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 25803;
    DxgkLogInternalTriageEvent(
      v11,
      0x40000LL,
      v12,
      (__int64)L"Invalidate cache is called when there are only cache coherent segments",
      25803LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  if ( a4 )
  {
    v10 = *a4;
    v8 = **a4;
  }
  else if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 25812;
    DxgkLogInternalTriageEvent(
      v14,
      0x40000LL,
      v15,
      (__int64)L"Both pAlloc and pGlobalAlloc null in InvalidateCache",
      25812LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v16 = *(_QWORD *)v8;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v32, (struct VIDMM_MULTI_GLOBAL_ALLOC *)((char *)v8 + 136), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v32);
  if ( !a4 )
  {
    if ( !a2 )
    {
      WdLogSingleEntry0(1LL);
      v20 = 25835LL;
      v21 = L"pProcess is NULL when pAlloc is NULL in InvalidateCache";
LABEL_13:
      WdLogGlobalForLineNumber = v20;
LABEL_14:
      DxgkLogInternalTriageEvent(v18, 0x40000LL, v19, (__int64)v21, v20, 0LL, 0LL, 0LL);
      DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v32);
      return 3221225485LL;
    }
    for ( i = (_QWORD *)*((_QWORD *)v8 + 14); i != (_QWORD *)((char *)v8 + 112); i = (_QWORD *)*i )
    {
      if ( (struct VIDMM_PROCESS *)*(i - 5) == a2 )
      {
        v10 = (struct VIDMM_MULTI_GLOBAL_ALLOC **)(i - 6);
        break;
      }
    }
    if ( !v10 )
    {
      WdLogSingleEntry0(1LL);
      v20 = 25855LL;
      v21 = L"unable to find local allocation in InvalidateCache";
      goto LABEL_13;
    }
  }
  v23 = Length;
  if ( g_IsInternalReleaseOrDbg )
  {
    v24 = (_QWORD *)WdLogNewEntry5_WdTrace(v17);
    v24[3] = a4;
    v24[4] = a5;
    v24[5] = Length;
    WdLogGlobalForLineNumber = 25861;
  }
  if ( !Length )
  {
    v23 = *(_QWORD *)(v16 + 16);
  }
  v25 = *(_QWORD *)(v16 + 16);
  if ( a5 >= v25 )
  {
    WdLogSingleEntry1(1LL, v25);
    v20 = *(_QWORD *)(v16 + 16);
    v21 = L"Offset passed to InvalidateCache must not overflow the allocation. SizeInSegment=%I64d";
    WdLogGlobalForLineNumber = 25874;
    goto LABEL_14;
  }
  if ( v23 > v25 - a5 )
  {
    WdLogSingleEntry1(1LL, v25);
    v20 = *(_QWORD *)(v16 + 16);
    v21 = L"Length passed to InvalidateCache must not overflow the allocation. SizeInSegment=%I64d";
    WdLogGlobalForLineNumber = 25882;
    goto LABEL_14;
  }
  if ( (*((_DWORD *)v8 + 7) & 0x14000) != 0 )
  {
    v27 = *((_QWORD *)v8 + 54);
    if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
    {
      v26 = *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(v27 + 24);
    }
    else
    {
      v26 = (struct VIDMM_MULTI_GLOBAL_ALLOC *)MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000010u);
    }
  }
  else if ( (**((_DWORD **)v8 + 52) & 8) != 0 )
  {
    v26 = (struct VIDMM_MULTI_GLOBAL_ALLOC *)*((_QWORD *)v8 + 29);
  }
  else
  {
    v26 = v10[2];
  }
  if ( v26 )
  {
    v34 = (PRKPROCESS *)v10[1];
    VIDMM_PROCESS::SafeAttach(v34, &v33);
    if ( *((_DWORD *)v8 + 18) == 2 && (*(_DWORD *)(v16 + 56) & 4) != 0 || (*((_DWORD *)v8 + 7) & 0x200000) != 0 )
    {
      v6 = VidMmFlushCpuCacheWorker((__int64)v26 + a5, v23, v31);
    }
    VIDMM_PROCESS::SafeDetach(v30, &v33);
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 25910;
    DxgkLogInternalTriageEvent(
      v28,
      0x40000LL,
      v29,
      (__int64)L"The allocation is not CPU visible",
      25910LL,
      0LL,
      0LL,
      0LL);
    v6 = -1073741811;
  }
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v32);
  return v6;
}
