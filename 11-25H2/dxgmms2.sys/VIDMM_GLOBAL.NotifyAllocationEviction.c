/*
 * XREFs of ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 * Callers:
 *     ?EvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?RemoveCommitment@VIDMM_PROCESS@@QEAAXPEAU_VIDMM_DEVICE_COMMITMENT_INFO@@KPEAVVIDMM_SEGMENT@@EPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::NotifyAllocationEviction(VIDMM_GLOBAL *this, __int64 **a2, char a3)
{
  const signed __int32 *v6; // rsi
  VIDMM_GLOBAL **v7; // rdi
  __int64 *v8; // r14
  VIDMM_PROCESS *v9; // r15
  __int64 v10; // rbp
  __int64 v11; // rax
  int v12; // edx
  struct VIDMM_SEGMENT *v13; // r9
  unsigned __int16 v14; // r8
  __int64 v15; // rax
  _QWORD *v16; // r8
  __int64 *v17; // rcx
  struct _VIDMM_DEVICE_COMMITMENT_INFO *v18; // r11
  __int64 *v19; // rax
  VIDMM_GLOBAL *v20; // rbp
  __int64 v21; // r15
  int v22; // r14d
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 **v25; // rdx
  __int64 **v26; // rcx
  __int64 *v27; // r14
  __int64 *v28; // rsi
  __int64 v29; // r15
  __int64 v30; // rdi
  __int64 v31; // rbp
  _QWORD *v32; // rax
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  __int64 *v35; // r10
  __int64 *v36; // rcx
  __int64 *v37; // rdx
  __int64 *v38; // r9
  char v39; // al
  __int64 *v40; // r8
  char v41; // al
  __int64 v42; // rdx
  _QWORD *v43; // rax
  __int64 *v44; // r8
  __int64 v45; // rcx
  __int64 *v46; // rax
  __int64 v47; // rbp
  __int64 v48; // rdi
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // r10
  __int64 v52; // rdx
  unsigned __int64 v53; // r8
  __int64 v54; // rdi
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 **v57; // rax
  __int64 v58; // rdx
  __int64 ***v59; // rcx
  __int64 *v60; // rsi
  __int64 **v61; // rcx
  unsigned __int64 v62; // rax
  __int64 *v63; // rdi
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 **v68; // [rsp+88h] [rbp+10h]

  v6 = (const signed __int32 *)**a2;
  v68 = *(__int64 ***)v6;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 12860;
  }
  v7 = (VIDMM_GLOBAL **)a2[1];
  v8 = (__int64 *)**a2;
  v9 = (VIDMM_PROCESS *)(*a2)[1];
  v10 = *v8;
  if ( g_IsInternalReleaseOrDbg )
  {
    v11 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v11 + 24) = a2;
    *(_QWORD *)(v11 + 32) = v7;
    WdLogGlobalForLineNumber = 1460;
  }
  v12 = *((_DWORD *)v8 + 6);
  if ( (v12 & 0x40000000) != 0 )
  {
    v14 = *((_WORD *)v8 + 14) & 0x1F;
    v13 = *(struct VIDMM_SEGMENT **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)*v7 + 5029) + 8LL * (v12 & 0x3F)) + 1648LL)
                                   + 8LL * v14);
  }
  else
  {
    v13 = *(struct VIDMM_SEGMENT **)(v10 + 64);
    v14 = *((_WORD *)v13 + 20);
  }
  v15 = v14;
  v16 = a2 + 7;
  v17 = a2[7];
  v18 = (struct _VIDMM_DEVICE_COMMITMENT_INFO *)(*(_QWORD *)(*((_QWORD *)v7[5] + (v8[3] & 0x3F)) + 16LL) + 56 * v15);
  if ( (__int64 **)v17[1] != a2 + 7 )
  {
    goto LABEL_17;
  }
  v19 = a2[8];
  if ( (_QWORD *)*v19 != v16 )
  {
    goto LABEL_17;
  }
  *v19 = (__int64)v17;
  v17[1] = (__int64)v19;
  --*(_DWORD *)v18;
  *((_QWORD *)v18 + 1) -= *(_QWORD *)(v10 + 16);
  *v16 = 0LL;
  a2[8] = 0LL;
  VIDMM_PROCESS::RemoveCommitment(
    v9,
    v18,
    *(_DWORD *)(*((_QWORD *)*v7 + 3) + 240LL),
    v13,
    *(_DWORD *)v18 == 0,
    (struct VIDMM_GLOBAL_ALLOC *)v8);
  --*((_DWORD *)v8 + 19);
  *((_DWORD *)a2 + 7) &= 0xFFFFFFEC;
  if ( dword_140082560 )
  {
    v20 = *v7;
    v21 = **a2;
    if ( *((_DWORD *)*v7 + 2) )
    {
      v22 = 1;
    }
    else
    {
      v22 = 0;
      VIDMM_GLOBAL::StartPreparation((__int64)v20, *(_DWORD *)(v21 + 24) & 0x3F, (__int64)v7, (__int64)a2, 0xDAu);
    }
    VIDMM_GLOBAL::MakeOneVirtualAddressRangeNotResident(v20, (struct VIDMM_ALLOC *)a2);
    if ( !v22 )
    {
      VIDMM_GLOBAL::EndPreparation(v20, *(_DWORD *)(v21 + 24) & 0x3F, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( a3 )
  {
    v23 = (__int64 *)(a2 + 7);
    v24 = (__int64)*v7 + 3712;
    v25 = (__int64 **)*((_QWORD *)*v7 + 465);
    if ( *v25 != (__int64 *)v24 )
    {
      goto LABEL_17;
    }
    *v23 = v24;
    a2[8] = (__int64 *)v25;
    *v25 = v23;
    *(_QWORD *)(v24 + 8) = v23;
  }
  if ( !v6[19] )
  {
    v26 = (__int64 **)*((_QWORD *)v6 + 52);
    if ( !_bittest((const signed __int32 *)v26, 0x1Eu)
      && !*((_DWORD *)v26 + 4)
      && (**((_DWORD **)v6 + 52) & 0x20000) == 0
      && !_bittest(v6 + 6, 0x1Eu) )
    {
      v27 = *v68;
      v28 = v68[8];
      v29 = **v68;
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v26) + 24) = v27;
        WdLogGlobalForLineNumber = 2403;
      }
      v30 = v28[26];
      if ( v30 )
      {
        v31 = *(_QWORD *)(v29 + 80);
        *(_BYTE *)(v31 + 56) = 4;
        if ( *(_DWORD *)(v30 + 16) >= (unsigned int)(*(_DWORD *)(v30 + 16) + 1) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2194;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            v65,
            (__int64)L"Overflow incrementing counter.",
            2194LL,
            0LL,
            0LL,
            0LL);
        }
        ++*(_DWORD *)(v30 + 16);
        v32 = (_QWORD *)(v31 + 24);
        v33 = *(_QWORD *)(v31 + 24);
        if ( *(_QWORD *)(v33 + 8) != v31 + 24 )
        {
          goto LABEL_17;
        }
        v34 = *(_QWORD **)(v31 + 32);
        if ( (_QWORD *)*v34 != v32 )
        {
          goto LABEL_17;
        }
        *v34 = v33;
        v35 = (__int64 *)(v30 + 80);
        *(_QWORD *)(v33 + 8) = v34;
        *v32 = 0LL;
        *(_QWORD *)(v31 + 32) = 0LL;
        v36 = *(__int64 **)(v31 + 40);
        v37 = *(__int64 **)(v31 + 48);
        while ( 1 )
        {
          v38 = v36;
          if ( v36 == v35 )
          {
            break;
          }
          if ( v37 == v35 )
          {
            v43 = (_QWORD *)(v31 + 24);
            goto LABEL_63;
          }
          v39 = *((_BYTE *)v36 + 16);
          v40 = v37 - 5;
          v36 = (__int64 *)*v36;
          v37 = (__int64 *)v37[1];
          if ( v39 != 3 && (unsigned __int8)(v39 - 5) > 2u )
          {
            v42 = *(v38 - 1);
            goto LABEL_41;
          }
          v41 = *((_BYTE *)v40 + 56);
          if ( v41 != 3 && (unsigned __int8)(v41 - 5) > 2u )
          {
            goto LABEL_43;
          }
        }
        v42 = *(_QWORD *)(v30 + 56);
LABEL_41:
        v40 = 0LL;
        if ( v42 != v30 + 48 )
        {
          v40 = (__int64 *)(v42 - 24);
        }
LABEL_43:
        v43 = (_QWORD *)(v31 + 24);
        if ( v40 )
        {
          v44 = v40 + 3;
          v45 = *v44;
          if ( *(__int64 **)(*v44 + 8) != v44 )
          {
            goto LABEL_17;
          }
          *v43 = v45;
          *(_QWORD *)(v31 + 32) = v44;
          *(_QWORD *)(v45 + 8) = v43;
          *v44 = (__int64)v43;
        }
        else
        {
LABEL_63:
          v63 = (__int64 *)(v30 + 48);
          v64 = *v63;
          if ( *(__int64 **)(*v63 + 8) != v63 )
          {
            goto LABEL_17;
          }
          *v43 = v64;
          v43[1] = v63;
          *(_QWORD *)(v64 + 8) = v43;
          *v63 = (__int64)v43;
        }
      }
      v46 = (__int64 *)v27[47];
      *((_DWORD *)v27 + 18) = 1;
      v47 = *(_QWORD *)(v29 + 16);
      v48 = *v46;
      if ( v28[32] < (unsigned __int64)(v28[32] - v47) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 374;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, v49, (__int64)L"Underflow encountered.\n", 374LL, 0LL, 0LL, 0LL);
      }
      v28[32] -= v47;
      v50 = v28[3];
      v51 = *((unsigned __int16 *)v28 + 210);
      v52 = *((int *)v28 + 129);
      v53 = *(_QWORD *)(*(_QWORD *)(v50 + 40232) + 8 * v51);
      if ( (*(_BYTE *)(v53 + 24 * v52 + 552) & 1) != 0 )
      {
        v54 = *(_QWORD *)(384LL * *(unsigned int *)(*(_QWORD *)(v50 + 24) + 240LL) + *(_QWORD *)(v48 + 40) + 24)
            + 344 * v51;
      }
      else
      {
        v54 = v53 + 344 * v52 + 584;
      }
      if ( *(_QWORD *)(v54 + 120) < (unsigned __int64)(*(_QWORD *)(v54 + 120) - v47) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 384;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, v55, (__int64)L"Underflow encountered.\n", 384LL, 0LL, 0LL, 0LL);
      }
      *(_QWORD *)(v54 + 120) -= v47;
      --*((_DWORD *)v28 + 90);
      if ( (v28[13] & 0x1001) != 0 )
      {
        v56 = v27[48];
        if ( !v56 || _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 44), 0xFFFFFFFF) == 1 )
        {
          v53 = _InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v27[47] + 56LL),
                  -*(_QWORD *)(v29 + 16));
          if ( v53 < *(_QWORD *)(v29 + 16) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2428;
            DxgkLogInternalTriageEvent(v66, 0x40000LL, v67, (__int64)L"Underflow encountered.\n", 2428LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v57 = (__int64 **)(v27 + 33);
      v58 = v27[33];
      if ( *(__int64 **)(v58 + 8) == v27 + 33 )
      {
        v59 = (__int64 ***)v27[34];
        if ( *v59 == v57 )
        {
          *v59 = (__int64 **)v58;
          v60 = v28 + 27;
          *(_QWORD *)(v58 + 8) = v59;
          v61 = (__int64 **)v60[1];
          if ( *v61 == v60 )
          {
            *v57 = v60;
            v27[34] = (__int64)v61;
            *v61 = (__int64 *)v57;
            v60[1] = (__int64)v57;
            if ( (byte_140082201 & 1) != 0 )
            {
              McTemplateK0p_EtwWriteTransfer((__int64)v61, &EventMarkAllocation, v53, a2);
            }
            v62 = (unsigned __int64)v68[2];
            _InterlockedIncrement((volatile signed __int32 *)this + 1798);
            _InterlockedAdd64((volatile signed __int64 *)this + 900, v62);
            return;
          }
        }
      }
LABEL_17:
      __fastfail(3u);
    }
  }
}
