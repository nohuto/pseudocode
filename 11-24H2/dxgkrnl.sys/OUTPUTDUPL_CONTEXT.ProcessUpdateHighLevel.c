/*
 * XREFs of ?ProcessUpdateHighLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@@Z
 * Callers:
 *     ?ProcessPointerPosition@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ProcessPointerShape@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     ?ProcessPresent@OUTPUTDUPL_CONTEXT@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@PEAVAUTOEXPANDALLOCATION@@PEAPEAV2@@Z
 * Callees:
 *     ?AcquireCPU@DXGDXGIKEYEDMUTEX@@QEAAJ_KHPEAT_LARGE_INTEGER@@PEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?HasConsumerGPUWorkFinished@DXGDXGIKEYEDMUTEX@@QEAAHPEAVDXGCONTEXT@@@Z
 *     ?IsHighFreqLoggingEnabled@OUTPUTDUPL_MGR@@QEAAHXZ
 *     ?LogEtw@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?ProcessUpdateLowLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@PEAVDXGDXGIKEYEDMUTEX@@PEAU_PRODUCER_INFO@@PEAH3@Z
 *     ?Release@DXGDXGIKEYEDMUTEX@@QEAAJ_KPEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqqttttttttq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_CONTEXT::ProcessUpdateHighLevel(
        OUTPUTDUPL_CONTEXT *this,
        struct _OUTPUTDUPL_UPDATE_INFO *a2)
{
  __int64 v4; // r8
  __int64 CurrentProcess; // rax
  __int128 v6; // xmm0
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int CurrentProcessSessionId; // eax
  OUTPUTDUPL_MGR *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // eax
  int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // r15d
  int v26; // eax
  __int64 v27; // r14
  int v28; // r14d
  int v29; // eax
  unsigned int v30; // eax
  unsigned int updated; // ebx
  int v32; // r12d
  OUTPUTDUPL_MGR *v33; // r13
  int v34; // edx
  __int64 v35; // r8
  OUTPUTDUPL_MGR *v36; // rcx
  DXGDIAGNOSTICS *v37; // rcx
  unsigned int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rax
  __int64 v47; // rdx
  int *v48; // [rsp+20h] [rbp-F0h]
  int *v49; // [rsp+20h] [rbp-F0h]
  int *v50; // [rsp+20h] [rbp-F0h]
  int *v51; // [rsp+28h] [rbp-E8h]
  int *v52; // [rsp+28h] [rbp-E8h]
  int *v53; // [rsp+28h] [rbp-E8h]
  __int64 v54; // [rsp+30h] [rbp-E0h]
  __int64 v55; // [rsp+38h] [rbp-D8h]
  __int64 v56; // [rsp+40h] [rbp-D0h]
  unsigned int v57; // [rsp+68h] [rbp-A8h]
  int v58; // [rsp+90h] [rbp-80h] BYREF
  int v59; // [rsp+94h] [rbp-7Ch] BYREF
  int v60; // [rsp+98h] [rbp-78h]
  union _LARGE_INTEGER v61[2]; // [rsp+A0h] [rbp-70h] BYREF
  _OWORD v62[5]; // [rsp+B0h] [rbp-60h] BYREF
  _DWORD v63[2]; // [rsp+100h] [rbp-10h] BYREF
  ULONG64 v64; // [rsp+108h] [rbp-8h]
  __int128 v65; // [rsp+110h] [rbp+0h]
  unsigned int CurrentThreadId; // [rsp+120h] [rbp+10h]
  __int64 v67; // [rsp+124h] [rbp+14h]
  int v68; // [rsp+12Ch] [rbp+1Ch]
  int v69; // [rsp+130h] [rbp+20h]
  int v70; // [rsp+134h] [rbp+24h]

  if ( (*(_DWORD *)a2 == 0) != (*((_QWORD *)a2 + 1) != 0LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1391;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pUpdate->Type == OUTPUTDUPL_UPDATE_TYPE_PRESENT) == (pUpdate->pContext != NULL)",
      1391LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  memset(v62, 0, sizeof(v62));
  if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(*((OUTPUTDUPL_MGR **)this + 37)) )
  {
    v67 = 0LL;
    v68 = 0;
    v65 = 0LL;
    v63[0] = 15;
    v64 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    CurrentProcess = PsGetCurrentProcess();
    v6 = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
    LODWORD(v67) = v67 & 0x7FFFFFFF;
    v65 = v6;
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8, v7, v9, v10, v48, v51);
    LODWORD(v67) = v67 & 0x80000000 | CurrentProcessSessionId & 0x7FFFFFFF;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    v70 = *((_DWORD *)this + 4);
    v63[1] = 56;
    v69 = 5;
    if ( bTracingEnabled )
    {
      OUTPUTDUPL_MGR::LogEtw(v12, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v63, v13);
    }
    LODWORD(v62[0]) = 15;
    *((_QWORD *)&v62[0] + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v14 = PsGetCurrentProcess();
    v15 = *(_OWORD *)PsGetProcessImageFileName(v14);
    DWORD1(v62[2]) &= ~0x80000000;
    v62[1] = v15;
    v20 = PsGetCurrentProcessSessionId(v17, v16, v18, v19, v49, v52);
    DWORD1(v62[2]) = DWORD1(v62[2]) & 0x80000000 | v20 & 0x7FFFFFFF;
    v21 = (unsigned int)PsGetCurrentThreadId();
    v22 = *((_DWORD *)this + 77);
    LODWORD(v62[2]) = v21;
    DWORD1(v62[3]) = *((_DWORD *)this + 4);
    DWORD2(v62[3]) = *((_DWORD *)this + 73);
    DWORD2(v62[4]) = *((_DWORD *)this + 71);
    DWORD1(v62[0]) = 80;
    HIDWORD(v62[4]) = HIDWORD(v62[4]) & 0xFFFFFFEF | (16 * (v22 & 1));
    LODWORD(v62[3]) = 6;
  }
  if ( !*(_DWORD *)a2
    && !*((_DWORD *)this + 77)
    && *((_DWORD *)this + 78)
    && (unsigned int)DXGDXGIKEYEDMUTEX::HasConsumerGPUWorkFinished(
                       *((DXGDXGIKEYEDMUTEX **)this + *((unsigned int *)this + 11) + 6),
                       *((struct DXGCONTEXT **)a2 + 1)) )
  {
    *((_DWORD *)this + 78) = 0;
  }
  v23 = *((unsigned int *)this + 11);
  v24 = *((_QWORD *)a2 + 1);
  v25 = 0;
  v61[0].QuadPart = 0LL;
  v26 = DXGDXGIKEYEDMUTEX::AcquireCPU(*((_QWORD *)this + v23 + 6), v24, v4, v61, v24, *((_DWORD *)a2 + 4));
  v27 = v26;
  if ( v26 != 258 )
  {
    if ( v26 < 0 )
    {
      WdLogSingleEntry1(2LL, v26);
      WdLogGlobalForLineNumber = 1441;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"GetCurrentKeyedMutex()->Acquire failed with something other than STATUS_TIMEOUT. Status = 0x%I64x",
        v27,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v27;
    }
    v25 = 1;
  }
  v28 = 0;
  v29 = *((_DWORD *)this + 78) & 1 | (16 * (*((_DWORD *)this + 77) & 1));
  v59 = 0;
  v30 = v25 | (16 * v29);
  v58 = 0;
  v60 = 0;
  switch ( v30 )
  {
    case 0u:
      goto LABEL_41;
    case 1u:
      updated = OUTPUTDUPL_CONTEXT::ProcessUpdateLowLevel(
                  this,
                  a2,
                  *((struct DXGDXGIKEYEDMUTEX **)this + *((unsigned int *)this + 11) + 6),
                  *((struct _PRODUCER_INFO **)this + 33),
                  &v58,
                  &v59);
      DWORD1(v62[4]) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 33) + 8LL) + 4LL);
      if ( *(_DWORD *)(*((_QWORD *)this + 34) + 16LL) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1520;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pAccumulatedFrameInfo->PresentUpdateStatus == PRODUCER_INFO_PRESENT_UPDATE_NONE",
          1520LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v28 = v58;
      goto LABEL_16;
    case 0x10u:
      if ( *(_DWORD *)(*((_QWORD *)this + 33) + 16LL) == 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1543;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pCurrentFrameInfo->PresentUpdateStatus != PRODUCER_INFO_PRESENT_UPDATE_READY",
          1543LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
LABEL_41:
      v43 = *((_QWORD *)this + 33);
      if ( *(_DWORD *)(v43 + 16) == 1 )
      {
        v46 = *((_QWORD *)this + 34);
        v47 = *(_QWORD *)(v43 + 8);
        v60 = 1;
        *(_QWORD *)(v43 + 8) = *(_QWORD *)(v46 + 8);
        *(_QWORD *)(*((_QWORD *)this + 34) + 8LL) = v47;
        *(_DWORD *)(*((_QWORD *)this + 34) + 16LL) = 1;
        *(_DWORD *)(*((_QWORD *)this + 33) + 16LL) = 0;
      }
      updated = OUTPUTDUPL_CONTEXT::ProcessUpdateLowLevel(
                  this,
                  a2,
                  0LL,
                  *((struct _PRODUCER_INFO **)this + 34),
                  0LL,
                  &v59);
      *((_DWORD *)this + 71) = 1;
      v40 = *((_QWORD *)this + 34);
      goto LABEL_38;
  }
  if ( v30 != 17 )
  {
    if ( v30 - 272 > 1 )
    {
      v45 = v30;
      WdLogSingleEntry1(1LL, v30);
      WdLogGlobalForLineNumber = 1585;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Unexpected state combination 0x%I64x",
        v45,
        0LL,
        0LL,
        0LL,
        0LL);
      updated = -1073741595;
      goto LABEL_16;
    }
    goto LABEL_41;
  }
  v39 = OUTPUTDUPL_CONTEXT::ProcessUpdateLowLevel(this, a2, 0LL, *((struct _PRODUCER_INFO **)this + 33), &v58, &v59);
  v28 = v58;
  updated = v39;
  if ( v58 && !*(_DWORD *)a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1533;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!bNewUpdateReady || (pUpdate->Type != OUTPUTDUPL_UPDATE_TYPE_PRESENT)",
      1533LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v40 = *((_QWORD *)this + 33);
LABEL_38:
  DWORD1(v62[4]) = *(_DWORD *)(*(_QWORD *)(v40 + 8) + 4LL);
LABEL_16:
  v32 = 0;
  if ( v25 )
  {
    if ( !v28 || *(_DWORD *)(*((_QWORD *)this + 33) + 16LL) == 1 )
    {
      v44 = *((_QWORD *)this + *((unsigned int *)this + 11) + 6);
      DXGDXGIKEYEDMUTEX::Release(v44, *(_QWORD *)(v44 + 136), 0LL, *((_DWORD *)a2 + 4));
    }
    else
    {
      DXGDXGIKEYEDMUTEX::Release(
        *((_QWORD *)this + *((unsigned int *)this + 11) + 6),
        1uLL,
        *((_QWORD *)a2 + 1),
        *((_DWORD *)a2 + 4));
      v32 = 1;
    }
  }
  v33 = (OUTPUTDUPL_MGR *)*((_QWORD *)this + 37);
  if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(v33) )
  {
    v34 = *((_DWORD *)this + 78);
    HIDWORD(v62[3]) = updated;
    LODWORD(v62[4]) = v25;
    v35 = HIDWORD(v62[4]) & 0xFFFFFE3F | ((v59 & 1 | (2 * (v28 & 1 | (2 * v60)))) << 6);
    v36 = (OUTPUTDUPL_MGR *)(((unsigned int)v35 ^ (*(_DWORD *)(*((_QWORD *)this + 33) + 16LL) ^ (HIDWORD(v62[4]) & 0xFFFFFE3F | ((v59 & 1 | (2 * (v28 & 1 | (2 * v60)))) << 6))) & 3) & 0xFFFFFDD3);
    HIDWORD(v62[4]) = (unsigned int)v36 | (4
                                         * (*(_DWORD *)(*((_QWORD *)this + 34) + 16LL) & 3 | (8 * ((16 * v32) | v34 & 1))));
    if ( bTracingEnabled )
    {
      OUTPUTDUPL_MGR::LogEtw(v36, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v62, v35);
    }
    v37 = (DXGDIAGNOSTICS *)*((_QWORD *)v33 + 10);
    if ( v37 )
    {
      DXGDIAGNOSTICS::WriteDiagnosticEntry(v37, (struct _DXGK_DIAG_HEADER *)v62);
    }
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v41 = *((_QWORD *)this + 34);
    v42 = *((_QWORD *)this + 33);
    v57 = *((_DWORD *)this + 71);
    LODWORD(v56) = *(_DWORD *)(v41 + 16);
    LODWORD(v55) = v57;
    LODWORD(v54) = *(_DWORD *)(v42 + 16);
    LODWORD(v53) = *(_DWORD *)a2;
    LODWORD(v50) = *((_DWORD *)this + 11);
    McTemplateK0pqqqqqttttttttq_EtwWriteTransfer(
      v41,
      v42,
      v57,
      this,
      v50,
      v53,
      v54,
      v55,
      v56,
      v25,
      *((_DWORD *)this + 77),
      *((_DWORD *)this + 78),
      v28,
      v57,
      v60,
      v32,
      v59,
      updated);
  }
  return updated;
}
