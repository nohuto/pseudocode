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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int128 v8; // xmm0
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int CurrentProcessSessionId; // eax
  OUTPUTDUPL_MGR *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int128 v19; // xmm0
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  unsigned int v25; // eax
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rdx
  int v29; // r15d
  int v30; // eax
  __int64 v31; // r14
  int v32; // r14d
  int v33; // eax
  unsigned int v34; // eax
  unsigned int updated; // ebx
  int v36; // r12d
  OUTPUTDUPL_MGR *v37; // r13
  int v38; // edx
  __int64 v39; // r8
  OUTPUTDUPL_MGR *v40; // rcx
  DXGDIAGNOSTICS *v41; // rcx
  unsigned int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rdx
  int *v52; // [rsp+20h] [rbp-F0h]
  int *v53; // [rsp+20h] [rbp-F0h]
  int *v54; // [rsp+20h] [rbp-F0h]
  int *v55; // [rsp+28h] [rbp-E8h]
  int *v56; // [rsp+28h] [rbp-E8h]
  int *v57; // [rsp+28h] [rbp-E8h]
  __int64 v58; // [rsp+30h] [rbp-E0h]
  __int64 v59; // [rsp+38h] [rbp-D8h]
  __int64 v60; // [rsp+40h] [rbp-D0h]
  unsigned int v61; // [rsp+68h] [rbp-A8h]
  int v62; // [rsp+90h] [rbp-80h] BYREF
  int v63; // [rsp+94h] [rbp-7Ch] BYREF
  int v64; // [rsp+98h] [rbp-78h]
  union _LARGE_INTEGER v65[2]; // [rsp+A0h] [rbp-70h] BYREF
  _OWORD v66[5]; // [rsp+B0h] [rbp-60h] BYREF
  _DWORD v67[2]; // [rsp+100h] [rbp-10h] BYREF
  ULONG64 v68; // [rsp+108h] [rbp-8h]
  __int128 v69; // [rsp+110h] [rbp+0h]
  unsigned int CurrentThreadId; // [rsp+120h] [rbp+10h]
  __int64 v71; // [rsp+124h] [rbp+14h]
  int v72; // [rsp+12Ch] [rbp+1Ch]
  int v73; // [rsp+130h] [rbp+20h]
  int v74; // [rsp+134h] [rbp+24h]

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
  memset(v66, 0, sizeof(v66));
  if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(*((OUTPUTDUPL_MGR **)this + 37)) )
  {
    v71 = 0LL;
    v72 = 0;
    v69 = 0LL;
    v67[0] = 15;
    v68 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    v8 = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
    LODWORD(v71) = v71 & 0x7FFFFFFF;
    v69 = v8;
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v10, v9, v11, v12, v52, v55);
    LODWORD(v71) = v71 & 0x80000000 | CurrentProcessSessionId & 0x7FFFFFFF;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    v74 = *((_DWORD *)this + 4);
    v67[1] = 56;
    v73 = 5;
    if ( bTracingEnabled )
    {
      OUTPUTDUPL_MGR::LogEtw(v14, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v67, v15);
    }
    LODWORD(v66[0]) = 15;
    *((_QWORD *)&v66[0] + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    v18 = PsGetCurrentProcess(v17, v16);
    v19 = *(_OWORD *)PsGetProcessImageFileName(v18);
    DWORD1(v66[2]) &= ~0x80000000;
    v66[1] = v19;
    v24 = PsGetCurrentProcessSessionId(v21, v20, v22, v23, v53, v56);
    DWORD1(v66[2]) = DWORD1(v66[2]) & 0x80000000 | v24 & 0x7FFFFFFF;
    v25 = (unsigned int)PsGetCurrentThreadId();
    v26 = *((_DWORD *)this + 77);
    LODWORD(v66[2]) = v25;
    DWORD1(v66[3]) = *((_DWORD *)this + 4);
    DWORD2(v66[3]) = *((_DWORD *)this + 73);
    DWORD2(v66[4]) = *((_DWORD *)this + 71);
    DWORD1(v66[0]) = 80;
    HIDWORD(v66[4]) = HIDWORD(v66[4]) & 0xFFFFFFEF | (16 * (v26 & 1));
    LODWORD(v66[3]) = 6;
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
  v27 = *((unsigned int *)this + 11);
  v28 = *((_QWORD *)a2 + 1);
  v29 = 0;
  v65[0].QuadPart = 0LL;
  v30 = DXGDXGIKEYEDMUTEX::AcquireCPU(*((_QWORD *)this + v27 + 6), v28, v4, v65, v28, *((_DWORD *)a2 + 4));
  v31 = v30;
  if ( v30 != 258 )
  {
    if ( v30 < 0 )
    {
      WdLogSingleEntry1(2LL, v30);
      WdLogGlobalForLineNumber = 1441;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"GetCurrentKeyedMutex()->Acquire failed with something other than STATUS_TIMEOUT. Status = 0x%I64x",
        v31,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v31;
    }
    v29 = 1;
  }
  v32 = 0;
  v33 = *((_DWORD *)this + 78) & 1 | (16 * (*((_DWORD *)this + 77) & 1));
  v63 = 0;
  v34 = v29 | (16 * v33);
  v62 = 0;
  v64 = 0;
  switch ( v34 )
  {
    case 0u:
      goto LABEL_41;
    case 1u:
      updated = OUTPUTDUPL_CONTEXT::ProcessUpdateLowLevel(
                  this,
                  a2,
                  *((struct DXGDXGIKEYEDMUTEX **)this + *((unsigned int *)this + 11) + 6),
                  *((struct _PRODUCER_INFO **)this + 33),
                  &v62,
                  &v63);
      DWORD1(v66[4]) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 33) + 8LL) + 4LL);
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
      v32 = v62;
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
      v47 = *((_QWORD *)this + 33);
      if ( *(_DWORD *)(v47 + 16) == 1 )
      {
        v50 = *((_QWORD *)this + 34);
        v51 = *(_QWORD *)(v47 + 8);
        v64 = 1;
        *(_QWORD *)(v47 + 8) = *(_QWORD *)(v50 + 8);
        *(_QWORD *)(*((_QWORD *)this + 34) + 8LL) = v51;
        *(_DWORD *)(*((_QWORD *)this + 34) + 16LL) = 1;
        *(_DWORD *)(*((_QWORD *)this + 33) + 16LL) = 0;
      }
      updated = OUTPUTDUPL_CONTEXT::ProcessUpdateLowLevel(
                  this,
                  a2,
                  0LL,
                  *((struct _PRODUCER_INFO **)this + 34),
                  0LL,
                  &v63);
      *((_DWORD *)this + 71) = 1;
      v44 = *((_QWORD *)this + 34);
      goto LABEL_38;
  }
  if ( v34 != 17 )
  {
    if ( v34 - 272 > 1 )
    {
      v49 = v34;
      WdLogSingleEntry1(1LL, v34);
      WdLogGlobalForLineNumber = 1585;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Unexpected state combination 0x%I64x",
        v49,
        0LL,
        0LL,
        0LL,
        0LL);
      updated = -1073741595;
      goto LABEL_16;
    }
    goto LABEL_41;
  }
  v43 = OUTPUTDUPL_CONTEXT::ProcessUpdateLowLevel(this, a2, 0LL, *((struct _PRODUCER_INFO **)this + 33), &v62, &v63);
  v32 = v62;
  updated = v43;
  if ( v62 && !*(_DWORD *)a2 )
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
  v44 = *((_QWORD *)this + 33);
LABEL_38:
  DWORD1(v66[4]) = *(_DWORD *)(*(_QWORD *)(v44 + 8) + 4LL);
LABEL_16:
  v36 = 0;
  if ( v29 )
  {
    if ( !v32 || *(_DWORD *)(*((_QWORD *)this + 33) + 16LL) == 1 )
    {
      v48 = *((_QWORD *)this + *((unsigned int *)this + 11) + 6);
      DXGDXGIKEYEDMUTEX::Release(v48, *(_QWORD *)(v48 + 136), 0LL, *((_DWORD *)a2 + 4));
    }
    else
    {
      DXGDXGIKEYEDMUTEX::Release(
        *((_QWORD *)this + *((unsigned int *)this + 11) + 6),
        1uLL,
        *((_QWORD *)a2 + 1),
        *((_DWORD *)a2 + 4));
      v36 = 1;
    }
  }
  v37 = (OUTPUTDUPL_MGR *)*((_QWORD *)this + 37);
  if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(v37) )
  {
    v38 = *((_DWORD *)this + 78);
    HIDWORD(v66[3]) = updated;
    LODWORD(v66[4]) = v29;
    v39 = HIDWORD(v66[4]) & 0xFFFFFE3F | ((v63 & 1 | (2 * (v32 & 1 | (2 * v64)))) << 6);
    v40 = (OUTPUTDUPL_MGR *)(((unsigned int)v39 ^ (*(_DWORD *)(*((_QWORD *)this + 33) + 16LL) ^ (HIDWORD(v66[4]) & 0xFFFFFE3F | ((v63 & 1 | (2 * (v32 & 1 | (2 * v64)))) << 6))) & 3) & 0xFFFFFDD3);
    HIDWORD(v66[4]) = (unsigned int)v40 | (4
                                         * (*(_DWORD *)(*((_QWORD *)this + 34) + 16LL) & 3 | (8 * ((16 * v36) | v38 & 1))));
    if ( bTracingEnabled )
    {
      OUTPUTDUPL_MGR::LogEtw(v40, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v66, v39);
    }
    v41 = (DXGDIAGNOSTICS *)*((_QWORD *)v37 + 10);
    if ( v41 )
    {
      DXGDIAGNOSTICS::WriteDiagnosticEntry(v41, (struct _DXGK_DIAG_HEADER *)v66);
    }
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v45 = *((_QWORD *)this + 34);
    v46 = *((_QWORD *)this + 33);
    v61 = *((_DWORD *)this + 71);
    LODWORD(v60) = *(_DWORD *)(v45 + 16);
    LODWORD(v59) = v61;
    LODWORD(v58) = *(_DWORD *)(v46 + 16);
    LODWORD(v57) = *(_DWORD *)a2;
    LODWORD(v54) = *((_DWORD *)this + 11);
    McTemplateK0pqqqqqttttttttq_EtwWriteTransfer(
      v45,
      v46,
      v61,
      this,
      v54,
      v57,
      v58,
      v59,
      v60,
      v29,
      *((_DWORD *)this + 77),
      *((_DWORD *)this + 78),
      v32,
      v61,
      v64,
      v36,
      v63,
      updated);
  }
  return updated;
}
