/*
 * XREFs of ?SplitBlock@VIDMM_LINEAR_POOL@@IEAAJPEAU_VIDMM_POOL_BLOCK@@_K1PEAXPEAPEAU2@E@Z
 * Callers:
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 * Callees:
 *     ?AllocateBlock@VIDMM_LINEAR_POOL@@IEAAPEAU_VIDMM_POOL_BLOCK@@XZ
 *     ?FreeBlock@VIDMM_LINEAR_POOL@@IEAAXPEAU_VIDMM_POOL_BLOCK@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_LINEAR_POOL::SplitBlock(
        VIDMM_LINEAR_POOL *this,
        struct _VIDMM_POOL_BLOCK *a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        struct _VIDMM_POOL_BLOCK **a6)
{
  VIDMM_LINEAR_POOL *v9; // r15
  struct _VIDMM_POOL_BLOCK *v10; // rdi
  struct _VIDMM_POOL_BLOCK *v11; // rsi
  _QWORD *v12; // rax
  __int64 v13; // r14
  __int64 v14; // rbp
  struct _VIDMM_POOL_BLOCK *v15; // rax
  _QWORD *v16; // rax
  char *v17; // rcx
  char **v18; // rax
  char *v19; // rdx
  struct _VIDMM_POOL_BLOCK *v20; // rdi
  char *v21; // rax
  struct _VIDMM_POOL_BLOCK **v22; // rdx
  __int64 v23; // r8
  char **v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // r8
  struct _VIDMM_POOL_BLOCK *Block; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rdx
  __int64 v34; // r8
  _QWORD *v35; // rdx
  _QWORD *v36; // rsi
  __int64 v37; // rdx

  v9 = this;
  v10 = 0LL;
  v11 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v12[3] = a2;
    v12[4] = *(_QWORD *)a2;
    v12[5] = *(_QWORD *)a2 + *((_QWORD *)a2 + 1);
    v12[6] = a3;
    v12[7] = a4;
    WdLogGlobalForLineNumber = 1560;
  }
  v13 = a3 - *(_QWORD *)a2;
  if ( a3 != *(_QWORD *)a2 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(this);
      WdLogGlobalForLineNumber = 1570;
    }
    Block = VIDMM_LINEAR_POOL::AllocateBlock(v9);
    v10 = Block;
    if ( !Block )
    {
      _InterlockedIncrement(&dword_140082738);
      WdLogSingleEntry0(6LL);
      v30 = 1592LL;
LABEL_22:
      WdLogGlobalForLineNumber = v30;
      DxgkLogInternalTriageEvent(
        v28,
        262145LL,
        v29,
        (__int64)L"Couldn't allocate memory for pool block.\n",
        v30,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    memset(Block, 0, 0x40uLL);
    *((_BYTE *)v10 + 56) = 2;
    *(_QWORD *)v10 = *(_QWORD *)a2;
    this = *(VIDMM_LINEAR_POOL **)&g_IsInternalReleaseOrDbg;
    *((_QWORD *)v10 + 1) = v13;
    if ( g_IsInternalReleaseOrDbg )
    {
      v32 = (_QWORD *)WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
      v32[3] = v10;
      v32[4] = *(_QWORD *)v10;
      this = (VIDMM_LINEAR_POOL *)(*((_QWORD *)v10 + 1) + *(_QWORD *)v10);
      v32[5] = this;
      WdLogGlobalForLineNumber = 1587;
    }
  }
  v14 = *((_QWORD *)a2 + 1) + *(_QWORD *)a2 - a4;
  if ( !v14 )
  {
    goto LABEL_10;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(this);
    WdLogGlobalForLineNumber = 1605;
  }
  v15 = VIDMM_LINEAR_POOL::AllocateBlock(v9);
  v11 = v15;
  if ( !v15 )
  {
    if ( v10 )
    {
      VIDMM_LINEAR_POOL::FreeBlock(v9, v10);
    }
    _InterlockedIncrement(&dword_140082738);
    WdLogSingleEntry0(6LL);
    v30 = 1632LL;
    goto LABEL_22;
  }
  memset(v15, 0, 0x40uLL);
  *((_BYTE *)v11 + 56) = 2;
  *(_QWORD *)v11 = a4;
  *((_QWORD *)v11 + 1) = v14;
  if ( g_IsInternalReleaseOrDbg )
  {
    v16 = (_QWORD *)WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
    v16[3] = v11;
    v16[4] = *(_QWORD *)v11;
    v16[5] = *((_QWORD *)v11 + 1) + *(_QWORD *)v11;
    WdLogGlobalForLineNumber = 1622;
  }
LABEL_10:
  v17 = (char *)a2 + 24;
  if ( v10 )
  {
    v18 = (char **)*((_QWORD *)a2 + 4);
    v19 = (char *)v10 + 24;
    if ( *v18 != v17 )
    {
      goto LABEL_17;
    }
    *((_QWORD *)v10 + 4) = v18;
    v20 = (struct _VIDMM_POOL_BLOCK *)((char *)v10 + 40);
    *(_QWORD *)v19 = v17;
    *v18 = v19;
    v21 = (char *)a2 + 40;
    *((_QWORD *)a2 + 4) = v19;
    v22 = (struct _VIDMM_POOL_BLOCK **)*((_QWORD *)a2 + 6);
    if ( *v22 != (struct _VIDMM_POOL_BLOCK *)((char *)a2 + 40) )
    {
      goto LABEL_17;
    }
    *(_QWORD *)v20 = v21;
    *((_QWORD *)v20 + 1) = v22;
    *v22 = v20;
    *((_QWORD *)a2 + 6) = v20;
    *((_QWORD *)a2 + 1) -= v13;
    *(_QWORD *)a2 = a3;
  }
  else
  {
    v21 = (char *)a2 + 40;
  }
  v33 = (_QWORD *)((char *)a2 + 24);
  if ( !v11 )
  {
    goto LABEL_14;
  }
  v34 = *(_QWORD *)v17;
  v35 = (_QWORD *)((char *)v11 + 24);
  if ( *(char **)(*(_QWORD *)v17 + 8LL) != v17
    || (*v35 = v34,
        v36 = (_QWORD *)((char *)v11 + 40),
        v35[1] = v17,
        *(_QWORD *)(v34 + 8) = v35,
        *(_QWORD *)v17 = v35,
        v37 = *(_QWORD *)v21,
        *(char **)(*(_QWORD *)v21 + 8LL) != v21) )
  {
LABEL_17:
    __fastfail(3u);
  }
  *v36 = v37;
  v36[1] = v21;
  *(_QWORD *)(v37 + 8) = v36;
  v33 = (_QWORD *)((char *)a2 + 24);
  *(_QWORD *)v21 = v36;
  *((_QWORD *)a2 + 1) -= v14;
LABEL_14:
  *((_QWORD *)a2 + 2) = a5;
  *((_BYTE *)a2 + 56) = 3;
  v23 = *(_QWORD *)v17;
  if ( *(char **)(*(_QWORD *)v17 + 8LL) != v17 )
  {
    goto LABEL_17;
  }
  v24 = (char **)*((_QWORD *)a2 + 4);
  if ( *v24 != v17 )
  {
    goto LABEL_17;
  }
  *v24 = (char *)v23;
  *(_QWORD *)(v23 + 8) = v24;
  v25 = (_QWORD *)((char *)v9 + 64);
  v26 = *((_QWORD *)v9 + 8);
  if ( *(VIDMM_LINEAR_POOL **)(v26 + 8) != (VIDMM_LINEAR_POOL *)((char *)v9 + 64) )
  {
    goto LABEL_17;
  }
  *((_QWORD *)a2 + 4) = v25;
  *v33 = v26;
  *(_QWORD *)(v26 + 8) = v33;
  *v25 = v33;
  *a6 = a2;
  return 0LL;
}
