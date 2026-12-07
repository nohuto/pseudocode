/*
 * XREFs of ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 * Callers:
 *     ??1VIDMM_LINEAR_POOL@@QEAA@XZ
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEE@Z
 *     ?FreeMemoryBlocks@VIDMM_LINEAR_POOL@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     ?FreePhysical@VIDMM_GLOBAL@@CAXPEAX@Z
 *     ?FreeScratchRange@VIDMM_MEMORY_SEGMENT@@UEAAXPEAX@Z
 *     ?FreeSmallAllocation@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_ALLOC@@@Z
 *     ?FreeVPRReserve@VIDMM_SEGMENT@@QEAAXXZ
 *     ?ReleaseTemporaryResource@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_TEMPORARY_RESOURCE@@@Z
 *     ?ReserveOutsideRangeCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@Z
 *     ?ReserveOutsideRangeNoDisplayingCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@Z
 * Callees:
 *     ?FreeBlock@VIDMM_LINEAR_POOL@@IEAAXPEAU_VIDMM_POOL_BLOCK@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_LINEAR_POOL::Free(VIDMM_LINEAR_POOL *this, _QWORD *Entry)
{
  char *v4; // rbx
  char *v5; // rcx
  char *v6; // r15
  VIDMM_LINEAR_POOL *v7; // rax
  __int64 v8; // rdi
  char *v9; // r14
  char **v10; // r12
  char **v11; // rax
  _QWORD *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  _QWORD *v15; // rax
  char **v16; // rax
  __int64 v17; // rcx
  char **v18; // r9
  char *v19; // r8
  char *v20; // r14
  __int64 v21; // rax
  __int64 v22; // r10
  __int64 v23; // rcx
  _QWORD *v24; // rax
  char *v25; // rbp
  __int64 v26; // rax
  char *v27; // rax
  char **v28; // rcx
  char *v29; // r9
  char *v30; // rax
  __int64 v31; // r8
  char v32; // cl
  char v33; // cl
  VIDMM_LINEAR_POOL *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  char *v40; // rcx
  char **v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rax

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = Entry;
    WdLogGlobalForLineNumber = 1730;
  }
  v4 = (char *)(Entry + 3);
  if ( *((_BYTE *)Entry + 56) == 4 )
  {
    v5 = *(char **)v4;
    v6 = (char *)this + 48;
    v7 = (VIDMM_LINEAR_POOL *)Entry[4];
    v8 = *(_QWORD *)v4 - 24LL;
    v9 = (char *)v7 - 24;
    if ( v7 == (VIDMM_LINEAR_POOL *)((char *)this + 48) )
    {
      v9 = 0LL;
    }
    if ( v5 == v6 )
    {
      v8 = 0LL;
    }
    if ( *((char **)v5 + 1) == v4 )
    {
      v10 = (char **)(Entry + 4);
      v11 = (char **)Entry[4];
      if ( *v11 == v4 )
      {
        *v11 = v5;
        *((_QWORD *)v5 + 1) = v11;
        *(_QWORD *)v4 = 0LL;
        *v10 = 0LL;
        if ( !*((_DWORD *)this + 4) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1757;
          DxgkLogInternalTriageEvent(
            v43,
            0x40000LL,
            v44,
            (__int64)L"Trying to decrement beyond 0.",
            1757LL,
            0LL,
            0LL,
            0LL);
        }
        --*((_DWORD *)this + 4);
        v12 = Entry + 5;
        goto LABEL_13;
      }
    }
    goto LABEL_20;
  }
  v27 = *(char **)v4;
  if ( *(char **)(*(_QWORD *)v4 + 8LL) != v4 )
  {
    goto LABEL_20;
  }
  v10 = (char **)(Entry + 4);
  v28 = (char **)Entry[4];
  if ( *v28 != v4 )
  {
    goto LABEL_20;
  }
  *v28 = v27;
  v12 = Entry + 5;
  *((_QWORD *)v27 + 1) = v28;
  v29 = (char *)this + 80;
  *(_QWORD *)v4 = 0LL;
  *v10 = 0LL;
  v30 = (char *)Entry[5];
  v31 = Entry[6];
  while ( 1 )
  {
    if ( v30 == v29 || (char *)v31 == v29 )
    {
      v6 = (char *)this + 48;
      if ( v30 == v29 )
      {
        v40 = (char *)*((_QWORD *)this + 7);
        v8 = 0LL;
        goto LABEL_57;
      }
      v9 = 0LL;
      if ( *(char **)v6 != v6 )
      {
        v8 = *(_QWORD *)v6 - 24LL;
        goto LABEL_23;
      }
      v8 = 0LL;
      v18 = (char **)(Entry + 4);
      v19 = (char *)this + 48;
LABEL_24:
      *((_BYTE *)Entry + 56) = 2;
      Entry[2] = 0LL;
      if ( v9 )
      {
        v20 = v9 + 24;
        v21 = *(_QWORD *)v20;
        if ( *(char **)(*(_QWORD *)v20 + 8LL) == v20 )
        {
          *(_QWORD *)v4 = v21;
          *v18 = v20;
          *(_QWORD *)(v21 + 8) = v4;
          *(_QWORD *)v20 = v4;
          return;
        }
        goto LABEL_20;
      }
      if ( v8 )
      {
        v41 = *(char ***)(v8 + 32);
        v42 = v8 + 24;
        if ( *v41 != (char *)v42 )
        {
          goto LABEL_20;
        }
        *(_QWORD *)v4 = v42;
        *v18 = (char *)v41;
        *v41 = v4;
        *(_QWORD *)(v42 + 8) = v4;
      }
      else
      {
        v45 = *(_QWORD *)v19;
        if ( *(char **)(*(_QWORD *)v19 + 8LL) != v19 )
        {
          goto LABEL_20;
        }
        *(_QWORD *)v4 = v45;
        *v18 = v19;
        *(_QWORD *)(v45 + 8) = v4;
        *(_QWORD *)v19 = v4;
      }
      return;
    }
    v8 = (__int64)(v30 - 40);
    v30 = *(char **)v30;
    v32 = *(_BYTE *)(v8 + 56);
    v9 = (char *)(v31 - 40);
    v31 = *(_QWORD *)(v31 + 8);
    if ( v32 != 3 && (unsigned __int8)(v32 - 5) > 2u )
    {
      break;
    }
    v33 = v9[56];
    if ( v33 != 3 && (unsigned __int8)(v33 - 5) > 2u )
    {
      v34 = (VIDMM_LINEAR_POOL *)*((_QWORD *)v9 + 3);
      v6 = (char *)this + 48;
      v8 = 0LL;
      if ( v34 != (VIDMM_LINEAR_POOL *)((char *)this + 48) )
      {
        v8 = (__int64)v34 - 24;
      }
      goto LABEL_13;
    }
  }
  v40 = *(char **)(v8 + 32);
  v6 = (char *)this + 48;
LABEL_57:
  v9 = 0LL;
  if ( v40 != v6 )
  {
    v9 = v40 - 24;
  }
LABEL_13:
  if ( v9 )
  {
    v13 = *((_QWORD *)v9 + 1);
    if ( v13 + *(_QWORD *)v9 == *Entry && v9[56] == 2 )
    {
      *((_QWORD *)v9 + 1) = v13 + Entry[1];
      v14 = *v12;
      if ( *(_QWORD **)(*v12 + 8LL) != v12 )
      {
        goto LABEL_20;
      }
      v15 = (_QWORD *)v12[1];
      if ( (_QWORD *)*v15 != v12 )
      {
        goto LABEL_20;
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      if ( *(_BYTE *)this )
      {
        v16 = (char **)((char *)this + 96);
        *((_BYTE *)Entry + 56) = 1;
        v17 = *((_QWORD *)this + 12);
        if ( *(VIDMM_LINEAR_POOL **)(v17 + 8) != (VIDMM_LINEAR_POOL *)((char *)this + 96) )
        {
          goto LABEL_20;
        }
        *(_QWORD *)v4 = v17;
        Entry[4] = v16;
        *(_QWORD *)(v17 + 8) = v4;
        *v16 = v4;
      }
      else
      {
        ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 192), Entry);
      }
      if ( v8 )
      {
        v35 = *((_QWORD *)v9 + 1);
        if ( *(_QWORD *)v8 == v35 + *(_QWORD *)v9 && *(_BYTE *)(v8 + 56) == 2 )
        {
          *((_QWORD *)v9 + 1) = v35 + *(_QWORD *)(v8 + 8);
          v36 = *(_QWORD *)(v8 + 24);
          if ( *(_QWORD *)(v36 + 8) == v8 + 24 )
          {
            v37 = *(_QWORD **)(v8 + 32);
            if ( *v37 == v8 + 24 )
            {
              *v37 = v36;
              *(_QWORD *)(v36 + 8) = v37;
              v38 = *(_QWORD *)(v8 + 40);
              if ( *(_QWORD *)(v38 + 8) == v8 + 40 )
              {
                v39 = *(_QWORD **)(v8 + 48);
                if ( *v39 == v8 + 40 )
                {
                  *v39 = v38;
                  *(_QWORD *)(v38 + 8) = v39;
                  VIDMM_LINEAR_POOL::FreeBlock(this, (struct _VIDMM_POOL_BLOCK *)v8);
                  return;
                }
              }
            }
          }
LABEL_20:
          __fastfail(3u);
        }
      }
      return;
    }
  }
LABEL_23:
  v18 = v10;
  v19 = v6;
  if ( !v8 )
  {
    goto LABEL_24;
  }
  v22 = Entry[1];
  if ( *(_QWORD *)v8 != v22 + *Entry || *(_BYTE *)(v8 + 56) != 2 )
  {
    goto LABEL_24;
  }
  *(_QWORD *)(v8 + 8) += v22;
  *(_QWORD *)v8 = *Entry;
  v23 = *v12;
  if ( *(_QWORD **)(*v12 + 8LL) != v12 )
  {
    goto LABEL_20;
  }
  v24 = (_QWORD *)v12[1];
  if ( (_QWORD *)*v24 != v12 )
  {
    goto LABEL_20;
  }
  *v24 = v23;
  *(_QWORD *)(v23 + 8) = v24;
  if ( *(_BYTE *)this )
  {
    v25 = (char *)this + 96;
    *((_BYTE *)Entry + 56) = 1;
    v26 = *(_QWORD *)v25;
    if ( *(char **)(*(_QWORD *)v25 + 8LL) == v25 )
    {
      *(_QWORD *)v4 = v26;
      Entry[4] = v25;
      *(_QWORD *)(v26 + 8) = v4;
      *(_QWORD *)v25 = v4;
      return;
    }
    goto LABEL_20;
  }
  ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 192), Entry);
}
