/*
 * XREFs of ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 * Callers:
 *     ?AllocateAt@VIDMM_LINEAR_POOL@@QEAAJT_LARGE_INTEGER@@_KPEAUVIDMM_PHYSICAL_ALLOC@@PEAPEAX@Z
 *     ?AllocateOutside@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?AllocatePhysical@VIDMM_GLOBAL@@CAPEAX_KKPEAPEAX@Z
 *     ?AllocateScratchRange@VIDMM_MEMORY_SEGMENT@@UEAAJKPEAPEAXPEA_K@Z
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEE@Z
 *     ?AttemptToGrowVPRForAllocation@VIDMM_SEGMENT@@QEAAJ_KPEAUVIDMM_PHYSICAL_ALLOC@@EE@Z
 *     ?ReAllocateOldResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@_N@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 *     ?ReserveTemporaryResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?ReserveVPRResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@EE@Z
 * Callees:
 *     ?FindBlockRun@VIDMM_LINEAR_POOL@@IEAAJ_KKE00W4VIDMM_BLOCK_RUN_CONSTRAINT@@PEAPEAU_VIDMM_POOL_BLOCK@@2PEA_K3@Z
 *     ?FreeBlock@VIDMM_LINEAR_POOL@@IEAAXPEAU_VIDMM_POOL_BLOCK@@@Z
 *     ?SplitBlock@VIDMM_LINEAR_POOL@@IEAAJPEAU_VIDMM_POOL_BLOCK@@_K1PEAXPEAPEAU2@E@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_LINEAR_POOL::Allocate(
        VIDMM_LINEAR_POOL *this,
        __int64 a2,
        int a3,
        char a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        char a7,
        char a8,
        struct VIDMM_PHYSICAL_ALLOC *a9,
        union _LARGE_INTEGER *a10,
        void **a11)
{
  int BlockRun; // eax
  __int64 v16; // rcx
  int v17; // ebx
  struct _VIDMM_POOL_BLOCK *v18; // rbx
  _QWORD *v19; // r14
  _QWORD *v20; // r12
  VIDMM_LINEAR_POOL *v21; // r14
  char *v22; // rcx
  char *v23; // rsi
  __int64 v24; // rcx
  struct _VIDMM_POOL_BLOCK *v25; // rdx
  struct _VIDMM_POOL_BLOCK *v27; // rsi
  _QWORD *v28; // r15
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rdx
  _QWORD *v35; // rcx
  _QWORD *v36; // rsi
  __int64 v37; // rax
  VIDMM_LINEAR_POOL *v38; // rcx
  VIDMM_LINEAR_POOL **v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  char *v43; // r14
  __int64 v44; // rcx
  char **v45; // rax
  _QWORD *v46; // rax
  __int64 v47; // rdx
  _QWORD *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  struct _VIDMM_POOL_BLOCK *v52; // [rsp+68h] [rbp-29h] BYREF
  __int64 v53; // [rsp+70h] [rbp-21h] BYREF
  unsigned __int64 v54; // [rsp+78h] [rbp-19h] BYREF
  unsigned __int64 v55; // [rsp+80h] [rbp-11h] BYREF
  struct _VIDMM_POOL_BLOCK *v56; // [rsp+88h] [rbp-9h] BYREF

  v52 = 0LL;
  v53 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  v56 = 0LL;
  if ( !a8 )
  {
    BlockRun = VIDMM_LINEAR_POOL::FindBlockRun((__int64)this, a2, a3, a4, a5, a6, 0, &v52, &v53, &v55, &v54);
    v16 = 0LL;
    v17 = BlockRun;
    if ( BlockRun >= 0 )
    {
      goto LABEL_3;
    }
    if ( a7 || !*((_DWORD *)this + 4) )
    {
      return (unsigned int)v17;
    }
  }
  if ( !*((_QWORD *)this + 5)
    || (int)VIDMM_LINEAR_POOL::FindBlockRun((__int64)this, a2, a3, a4, a5, a6, 1u, &v52, &v53, &v55, &v54) < 0 )
  {
    v17 = VIDMM_LINEAR_POOL::FindBlockRun((__int64)this, a2, a3, a4, a5, a6, 2u, &v52, &v53, &v55, &v54);
    if ( v17 < 0 )
    {
      return (unsigned int)v17;
    }
  }
LABEL_3:
  v18 = v52;
  v19 = (_QWORD *)((char *)v52 + 24);
  v20 = *(_QWORD **)(v53 + 24);
  while ( v19 != v20 )
  {
    v27 = (struct _VIDMM_POOL_BLOCK *)(v19 - 3);
    v28 = v19;
    v29 = *((_BYTE *)v19 + 32) == 4;
    v19 = (_QWORD *)*v19;
    if ( v29 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v16) + 24) = v27;
        WdLogGlobalForLineNumber = 542;
      }
      (*((void (__fastcall **)(_QWORD, _QWORD))this + 4))(*((_QWORD *)this + 3), *((_QWORD *)v27 + 2));
      *((_BYTE *)v27 + 56) = 2;
      *((_QWORD *)v27 + 2) = 0LL;
      if ( !*((_DWORD *)this + 4) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 545;
        DxgkLogInternalTriageEvent(v49, 0x40000LL, v50, (__int64)L"Trying to decrement beyond 0.", 545LL, 0LL, 0LL, 0LL);
      }
      --*((_DWORD *)this + 4);
    }
    if ( v18 != v27 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v30 = WdLogNewEntry5_WdTrace(v16);
        *(_QWORD *)(v30 + 24) = v27;
        *(_QWORD *)(v30 + 32) = v18;
        WdLogGlobalForLineNumber = 556;
      }
      *((_QWORD *)v18 + 1) += *((_QWORD *)v27 + 1);
      v31 = *v28;
      if ( *(_QWORD **)(*v28 + 8LL) != v28 )
      {
        goto LABEL_51;
      }
      v32 = (_QWORD *)v28[1];
      if ( (_QWORD *)*v32 != v28 )
      {
        goto LABEL_51;
      }
      *v32 = v31;
      *(_QWORD *)(v31 + 8) = v32;
      v33 = (_QWORD *)((char *)v27 + 40);
      *v28 = 0LL;
      v28[1] = 0LL;
      v34 = *((_QWORD *)v27 + 5);
      if ( *(struct _VIDMM_POOL_BLOCK **)(v34 + 8) != (struct _VIDMM_POOL_BLOCK *)((char *)v27 + 40) )
      {
        goto LABEL_51;
      }
      v35 = (_QWORD *)*((_QWORD *)v27 + 6);
      if ( (_QWORD *)*v35 != v33 )
      {
        goto LABEL_51;
      }
      *v35 = v34;
      *(_QWORD *)(v34 + 8) = v35;
      *v33 = 0LL;
      *((_QWORD *)v27 + 6) = 0LL;
      VIDMM_LINEAR_POOL::FreeBlock(this, v27);
    }
  }
  v21 = (VIDMM_LINEAR_POOL *)*((_QWORD *)v18 + 4);
  v22 = (char *)this + 48;
  if ( v21 != (VIDMM_LINEAR_POOL *)((char *)this + 48) )
  {
    v36 = (_QWORD *)((char *)v21 - 24);
    if ( *((_BYTE *)v21 + 32) == 2 && v36[1] + *v36 == *(_QWORD *)v18 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v37 = WdLogNewEntry5_WdTrace(v22);
        *(_QWORD *)(v37 + 24) = v18;
        *(_QWORD *)(v37 + 32) = v36;
        WdLogGlobalForLineNumber = 580;
      }
      *(_QWORD *)v18 = *v36;
      *((_QWORD *)v18 + 1) += v36[1];
      v38 = *(VIDMM_LINEAR_POOL **)v21;
      if ( *(VIDMM_LINEAR_POOL **)(*(_QWORD *)v21 + 8LL) != v21 )
      {
        goto LABEL_51;
      }
      v39 = (VIDMM_LINEAR_POOL **)*((_QWORD *)v21 + 1);
      if ( *v39 != v21 )
      {
        goto LABEL_51;
      }
      *v39 = v38;
      *((_QWORD *)v38 + 1) = v39;
      v40 = v36 + 5;
      *(_QWORD *)v21 = 0LL;
      *((_QWORD *)v21 + 1) = 0LL;
      v41 = v36[5];
      if ( *(_QWORD **)(v41 + 8) != v36 + 5 )
      {
        goto LABEL_51;
      }
      v42 = (_QWORD *)v36[6];
      if ( (_QWORD *)*v42 != v40 )
      {
        goto LABEL_51;
      }
      *v42 = v41;
      *(_QWORD *)(v41 + 8) = v42;
      *v40 = 0LL;
      v36[6] = 0LL;
      VIDMM_LINEAR_POOL::FreeBlock(this, (VIDMM_LINEAR_POOL *)((char *)v21 - 24));
      v22 = (char *)this + 48;
    }
  }
  v23 = (char *)*((_QWORD *)v18 + 3);
  if ( v23 != v22 )
  {
    v43 = v23 - 24;
    if ( v23[32] == 2 && *(_QWORD *)v43 == *(_QWORD *)v18 + *((_QWORD *)v18 + 1) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v51 = WdLogNewEntry5_WdTrace(v22);
        *(_QWORD *)(v51 + 24) = v18;
        *(_QWORD *)(v51 + 32) = v43;
        WdLogGlobalForLineNumber = 605;
      }
      *((_QWORD *)v18 + 1) += *((_QWORD *)v43 + 1);
      v44 = *(_QWORD *)v23;
      if ( *(char **)(*(_QWORD *)v23 + 8LL) == v23 )
      {
        v45 = (char **)*((_QWORD *)v23 + 1);
        if ( *v45 == v23 )
        {
          *v45 = (char *)v44;
          *(_QWORD *)(v44 + 8) = v45;
          v46 = v43 + 40;
          *(_QWORD *)v23 = 0LL;
          *((_QWORD *)v23 + 1) = 0LL;
          v47 = *((_QWORD *)v43 + 5);
          if ( *(char **)(v47 + 8) == v43 + 40 )
          {
            v48 = (_QWORD *)*((_QWORD *)v43 + 6);
            if ( (_QWORD *)*v48 == v46 )
            {
              *v48 = v47;
              *(_QWORD *)(v47 + 8) = v48;
              *v46 = 0LL;
              *((_QWORD *)v43 + 6) = 0LL;
              VIDMM_LINEAR_POOL::FreeBlock(this, (struct _VIDMM_POOL_BLOCK *)(v23 - 24));
              goto LABEL_7;
            }
          }
        }
      }
LABEL_51:
      __fastfail(3u);
    }
  }
LABEL_7:
  v17 = VIDMM_LINEAR_POOL::SplitBlock(this, v18, v55, v54, a9, &v56);
  if ( v17 < 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v24);
      WdLogGlobalForLineNumber = 634;
    }
  }
  else
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v24);
      WdLogGlobalForLineNumber = 621;
    }
    v25 = v56;
    *a10 = *(union _LARGE_INTEGER *)v56;
    *a11 = v25;
  }
  return (unsigned int)v17;
}
