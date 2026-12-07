/*
 * XREFs of ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX_KPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?FreeBlock@VIDMM_LINEAR_POOL@@IEAAXPEAU_VIDMM_POOL_BLOCK@@@Z
 *     ?NotifyMemorySegmentIdle@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::ReleaseResource(
        VIDMM_SEGMENT *this,
        struct VIDMM_PARTITION ***a2,
        _QWORD *a3,
        unsigned __int64 a4,
        struct VIDMM_PARTITION *a5)
{
  VIDMM_SEGMENT *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // r15
  char *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  char *v14; // r14
  __int64 v15; // r12
  char **v16; // rax
  __int64 v17; // rdx
  _QWORD **v18; // rdx
  void **v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rdi
  __int64 *v22; // rdi
  __int64 v23; // rax
  __int64 **v24; // r14
  __int64 v25; // rdx
  int v26; // edi
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r10
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdi
  struct VIDMM_PARTITION **v34; // rax
  _QWORD *v35; // rax
  unsigned __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 *v42; // r15
  _QWORD *v43; // rdi
  __int64 v44; // rax
  __int64 v45; // rax
  char **v46; // rcx
  VIDMM_SEGMENT *v47; // r8
  VIDMM_SEGMENT *v48; // rax
  char v49; // dl
  char v50; // dl
  __int64 v51; // rdx
  __int64 v52; // rdx
  _QWORD *v53; // rcx
  __int64 v54; // rdx
  _QWORD *v55; // rcx
  __int64 v56; // rdx
  bool v57; // zf
  char *v58; // rax
  __int64 **v59; // rax
  __int64 v60; // r12
  VIDMM_SEGMENT *v61; // rdx
  struct VIDMM_PARTITION **v62; // r14
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rax
  __int64 **v66; // r15
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // [rsp+20h] [rbp-58h]

  v8 = this;
  if ( g_IsInternalReleaseOrDbg )
  {
    v9 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v9[3] = a2;
    v9[4] = a3;
    v9[5] = a4;
    WdLogGlobalForLineNumber = 2153;
  }
  if ( a2 )
  {
    if ( *((_DWORD *)a2 + 18) != 1 )
    {
      v62 = *a2;
      VIDMM_SEGMENT::DecrementBytesCommitted(v8, *a2[47], (__int64)(*a2)[2]);
      --*((_DWORD *)v8 + 90);
      if ( (*((_DWORD *)v8 + 26) & 0x1001) != 0 )
      {
        this = (VIDMM_SEGMENT *)a2[48];
        if ( !this || _InterlockedExchangeAdd((volatile signed __int32 *)this + 11, 0xFFFFFFFF) == 1 )
        {
          this = *a2[47];
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)this + 7, -(__int64)v62[2]) < (unsigned __int64)v62[2] )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2168;
            DxgkLogInternalTriageEvent(v63, 0x40000LL, v64, (__int64)L"Underflow encountered.\n", 2168LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
  if ( !a3 )
  {
    *((_DWORD *)a2 + 7) &= ~0x400u;
    return;
  }
  if ( (*((_DWORD *)v8 + 26) & 0x1000) != 0 )
  {
    goto LABEL_37;
  }
  v10 = *((_QWORD *)v8 + 26);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a3;
    WdLogGlobalForLineNumber = 1730;
  }
  v11 = (char *)(a3 + 3);
  if ( *((_BYTE *)a3 + 56) == 4 )
  {
    v12 = *(_QWORD *)v11;
    v13 = a3[4];
    v14 = (char *)(v13 - 24);
    if ( v13 == v10 + 48 )
    {
      v14 = 0LL;
    }
    this = 0LL;
    v15 = v12 - 24;
    if ( v12 == v10 + 48 )
    {
      v15 = 0LL;
    }
    if ( *(char **)(v12 + 8) == v11 )
    {
      v16 = (char **)a3[4];
      if ( *v16 == v11 )
      {
        *v16 = (char *)v12;
        *(_QWORD *)(v12 + 8) = v16;
        *(_QWORD *)v11 = 0LL;
        a3[4] = 0LL;
        if ( !*(_DWORD *)(v10 + 16) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1757;
          DxgkLogInternalTriageEvent(
            v67,
            0x40000LL,
            v68,
            (__int64)L"Trying to decrement beyond 0.",
            1757LL,
            0LL,
            0LL,
            0LL);
        }
        --*(_DWORD *)(v10 + 16);
        goto LABEL_19;
      }
    }
    goto LABEL_26;
  }
  v45 = *(_QWORD *)v11;
  if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11 )
  {
    goto LABEL_26;
  }
  v46 = (char **)a3[4];
  if ( *v46 != v11 )
  {
    goto LABEL_26;
  }
  *v46 = (char *)v45;
  v47 = (VIDMM_SEGMENT *)(v10 + 80);
  *(_QWORD *)(v45 + 8) = v46;
  *(_QWORD *)v11 = 0LL;
  a3[4] = 0LL;
  v48 = (VIDMM_SEGMENT *)a3[5];
  this = (VIDMM_SEGMENT *)a3[6];
  while ( 1 )
  {
    if ( v48 == v47 || this == v47 )
    {
      v14 = 0LL;
      v61 = (VIDMM_SEGMENT *)(v10 + 48);
      if ( v48 == v47 )
      {
        this = *(VIDMM_SEGMENT **)(v10 + 56);
        v15 = 0LL;
        v57 = this == v61;
        v58 = (char *)this - 24;
        goto LABEL_94;
      }
      if ( *(VIDMM_SEGMENT **)v61 == v61 )
      {
        *((_BYTE *)a3 + 56) = 2;
        a3[2] = 0LL;
        v22 = a3 + 3;
        goto LABEL_110;
      }
      v15 = *(_QWORD *)v61 - 24LL;
LABEL_29:
      if ( v15 )
      {
        v40 = a3[1];
        this = (VIDMM_SEGMENT *)(v40 + *a3);
        if ( *(VIDMM_SEGMENT **)v15 == this && *(_BYTE *)(v15 + 56) == 2 )
        {
          *(_QWORD *)(v15 + 8) += v40;
          *(_QWORD *)v15 = *a3;
          v41 = a3[5];
          if ( *(_QWORD **)(v41 + 8) != a3 + 5 )
          {
            goto LABEL_26;
          }
          this = (VIDMM_SEGMENT *)a3[6];
          if ( *(_QWORD **)this != a3 + 5 )
          {
            goto LABEL_26;
          }
          *(_QWORD *)this = v41;
          *(_QWORD *)(v41 + 8) = this;
          if ( !*(_BYTE *)v10 )
          {
            ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)(v10 + 192), a3);
            goto LABEL_37;
          }
          *((_BYTE *)a3 + 56) = 1;
          v42 = (__int64 *)(v10 + 96);
          v43 = a3 + 3;
          v44 = *v42;
          if ( *(__int64 **)(*v42 + 8) != v42 )
          {
            goto LABEL_26;
          }
          *v43 = v44;
          v43[1] = v42;
          *(_QWORD *)(v44 + 8) = v43;
          *v42 = (__int64)v43;
          goto LABEL_37;
        }
      }
      *((_BYTE *)a3 + 56) = 2;
      a3[2] = 0LL;
      v22 = a3 + 3;
      if ( v14 )
      {
        v23 = *((_QWORD *)v14 + 3);
        v24 = (__int64 **)(v14 + 24);
        if ( *(__int64 ***)(v23 + 8) != v24 )
        {
          goto LABEL_26;
        }
        *v22 = v23;
        v22[1] = (__int64)v24;
        *(_QWORD *)(v23 + 8) = v22;
        *v24 = v22;
        goto LABEL_37;
      }
      if ( v15 )
      {
        v59 = *(__int64 ***)(v15 + 32);
        v60 = v15 + 24;
        if ( *v59 == (__int64 *)v60 )
        {
          *v22 = v60;
          v22[1] = (__int64)v59;
          *v59 = v22;
          *(_QWORD *)(v60 + 8) = v22;
          goto LABEL_37;
        }
        goto LABEL_26;
      }
LABEL_110:
      v65 = *(_QWORD *)(v10 + 48);
      v66 = (__int64 **)(v10 + 48);
      if ( *(__int64 ***)(v65 + 8) == v66 )
      {
        *v22 = v65;
        v22[1] = (__int64)v66;
        *(_QWORD *)(v65 + 8) = v22;
        *v66 = v22;
        goto LABEL_37;
      }
      goto LABEL_26;
    }
    v49 = *((_BYTE *)v48 + 16);
    v15 = (__int64)v48 - 40;
    v48 = *(VIDMM_SEGMENT **)v48;
    v14 = (char *)this - 40;
    this = (VIDMM_SEGMENT *)*((_QWORD *)this + 1);
    if ( v49 != 3 && (unsigned __int8)(v49 - 5) > 2u )
    {
      break;
    }
    v50 = v14[56];
    if ( v50 != 3 && (unsigned __int8)(v50 - 5) > 2u )
    {
      v51 = *((_QWORD *)v14 + 3);
      this = (VIDMM_SEGMENT *)(v10 + 48);
      v15 = 0LL;
      if ( v51 != v10 + 48 )
      {
        v15 = v51 - 24;
      }
      goto LABEL_19;
    }
  }
  v56 = *(_QWORD *)(v15 + 32);
  this = (VIDMM_SEGMENT *)(v10 + 48);
  v14 = 0LL;
  v57 = v56 == v10 + 48;
  v58 = (char *)(v56 - 24);
LABEL_94:
  if ( !v57 )
  {
    v14 = v58;
  }
LABEL_19:
  if ( !v14 )
  {
    goto LABEL_29;
  }
  v17 = *((_QWORD *)v14 + 1);
  this = (VIDMM_SEGMENT *)(v17 + *(_QWORD *)v14);
  if ( this != (VIDMM_SEGMENT *)*a3 || v14[56] != 2 )
  {
    goto LABEL_29;
  }
  *((_QWORD *)v14 + 1) = v17 + a3[1];
  v18 = (_QWORD **)a3[5];
  if ( v18[1] != a3 + 5 )
  {
    goto LABEL_26;
  }
  v19 = (void **)a3[6];
  if ( *v19 != a3 + 5 )
  {
    goto LABEL_26;
  }
  *v19 = v18;
  v18[1] = v19;
  if ( *(_BYTE *)v10 )
  {
    *((_BYTE *)a3 + 56) = 1;
    v20 = (_QWORD *)(v10 + 96);
    this = *(VIDMM_SEGMENT **)(v10 + 96);
    v21 = a3 + 3;
    if ( *((_QWORD *)this + 1) != v10 + 96 )
    {
      goto LABEL_26;
    }
    *v21 = this;
    v21[1] = v20;
    *((_QWORD *)this + 1) = v21;
    *v20 = v21;
  }
  else
  {
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)(v10 + 192), a3);
  }
  if ( v15 )
  {
    v25 = *((_QWORD *)v14 + 1);
    this = (VIDMM_SEGMENT *)(v25 + *(_QWORD *)v14);
    if ( *(VIDMM_SEGMENT **)v15 == this && *(_BYTE *)(v15 + 56) == 2 )
    {
      *((_QWORD *)v14 + 1) = v25 + *(_QWORD *)(v15 + 8);
      v52 = *(_QWORD *)(v15 + 24);
      if ( *(_QWORD *)(v52 + 8) == v15 + 24 )
      {
        v53 = *(_QWORD **)(v15 + 32);
        if ( *v53 == v15 + 24 )
        {
          *v53 = v52;
          *(_QWORD *)(v52 + 8) = v53;
          v54 = *(_QWORD *)(v15 + 40);
          if ( *(_QWORD *)(v54 + 8) == v15 + 40 )
          {
            v55 = *(_QWORD **)(v15 + 48);
            if ( *v55 == v15 + 40 )
            {
              *v55 = v54;
              *(_QWORD *)(v54 + 8) = v55;
              VIDMM_LINEAR_POOL::FreeBlock((VIDMM_LINEAR_POOL *)v10, (struct _VIDMM_POOL_BLOCK *)v15);
              goto LABEL_37;
            }
          }
        }
      }
LABEL_26:
      __fastfail(3u);
    }
  }
LABEL_37:
  --*((_DWORD *)v8 + 91);
  if ( !a2 || (*((_DWORD *)a2 + 7) & 0x400) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v35 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
      v35[3] = a4;
      v35[4] = *((_QWORD *)v8 + 60);
      v35[5] = a2;
      WdLogGlobalForLineNumber = 2201;
    }
    *((_QWORD *)v8 + 60) -= a4;
    if ( a2 )
    {
      *((_DWORD *)a2 + 7) &= ~0x400u;
      *((_BYTE *)v8 + 488) = 0;
      goto LABEL_39;
    }
    *((_BYTE *)v8 + 488) = 0;
    LOBYTE(v26) = 0;
  }
  else
  {
LABEL_39:
    v26 = (*((_DWORD *)a2 + 6) >> 9) & 1;
  }
  if ( *((_QWORD *)v8 + 33) < *((_QWORD *)v8 + 33) - a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 453;
    DxgkLogInternalTriageEvent(v27, 0x40000LL, v28, (__int64)L"Underflow encountered.\n", 453LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)v8 + 33) -= a4;
  if ( *((_DWORD *)v8 + 102) != -1 && !(_BYTE)v26 )
  {
    v36 = *((_QWORD *)v8 + 34);
    if ( v36 < v36 - a4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 464;
      DxgkLogInternalTriageEvent(v37, 0x40000LL, v38, (__int64)L"Underflow encountered.\n", 464LL, 0LL, 0LL, 0LL);
    }
    v39 = *((_QWORD *)v8 + 34) - a4;
    *((_QWORD *)v8 + 34) = v39;
    if ( v39 <= qword_140082578 && v36 > qword_140082578 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)v8 + 3) + 40032LL))(
        *(_QWORD *)(*((_QWORD *)v8 + 3) + 40080LL),
        *((unsigned int *)v8 + 102));
    }
    if ( !*((_QWORD *)v8 + 34) )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentIdle(*((VIDMM_GLOBAL **)v8 + 3), v8);
    }
  }
  v29 = *((_QWORD *)v8 + 3);
  v30 = *((unsigned __int16 *)v8 + 210);
  v31 = *((int *)v8 + 129);
  v32 = *(_QWORD *)(*(_QWORD *)(v29 + 40232) + 8 * v30);
  if ( (*(_BYTE *)(v32 + 24 * v31 + 552) & 1) != 0 )
  {
    v33 = *(_QWORD *)(384LL * *(unsigned int *)(*(_QWORD *)(v29 + 24) + 240LL) + *((_QWORD *)a5 + 5) + 24) + 344 * v30;
  }
  else
  {
    v33 = v32 + 344 * v31 + 584;
  }
  if ( *(_QWORD *)(v33 + 128) < *(_QWORD *)(v33 + 128) - a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 491;
    DxgkLogInternalTriageEvent(v69, 0x40000LL, v70, (__int64)L"Underflow encountered.\n", 491LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)(v33 + 128) -= a4;
  if ( (byte_140082201 & 1) != 0 )
  {
    LODWORD(v73) = (unsigned __int16)(*((_WORD *)v8 + 20) + 1);
    McTemplateK0pqx_EtwWriteTransfer(
      (unsigned __int16)(*((_WORD *)v8 + 20) + 1),
      &TotalBytesResidentInSegment,
      v32,
      *(_QWORD *)(*((_QWORD *)v8 + 3) + 24LL),
      v73,
      *((_QWORD *)v8 + 33));
  }
  if ( (*((_DWORD *)v8 + 26) & 0x1001) != 0 )
  {
    v34 = a2[48];
    if ( (!v34 || _InterlockedExchangeAdd((volatile signed __int32 *)v34 + 10, 0xFFFFFFFF) == 1)
      && _InterlockedExchangeAdd64((volatile signed __int64 *)*a2[47] + 8, -(__int64)a4) < a4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2233;
      DxgkLogInternalTriageEvent(v71, 0x40000LL, v72, (__int64)L"Underflow encountered.\n", 2233LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(*((_QWORD *)v8 + 3) + 40216LL) -= a4;
  }
}
