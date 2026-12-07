/*
 * XREFs of VidMmDemoteAllocationsToFitGlobalAlloc
 * Callers:
 *     VidMmHandleRecoverablePageInFailure
 * Callees:
 *     ??1VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR@@QEAA@XZ
 *     ?CanSuspendThisDevice@VIDMM_DEVICE@@QEAA_NPEBV1@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 *     ?FaultAllDemotableAllocations@VIDMM_DEVICE@@QEAAXPEBV1@GGW4VIDMM_PLACEMENT_RESTRICTION@@IPEAIPEA_KPEA_N@Z
 *     ?GetCommitmentInformation@VIDMM_PROCESS@@QEAAPEAUVIDMM_PROCESS_COMMITMENT_INFO@@IGG@Z
 *     ?GetLargestGap@VIDMM_SEGMENT@@QEAA_KPEBUVIDMM_GLOBAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@E@Z
 */

char VidMmDemoteAllocationsToFitGlobalAlloc(__int64 *a1, __int64 *a2, VIDMM_DEVICE *a3, ...)
{
  __int64 v3; // rdi
  __int64 v4; // r12
  __int64 *v6; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  int v8; // r8d
  int v9; // r10d
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // dx
  unsigned __int16 v13; // r9
  unsigned int v14; // eax
  int v15; // edx
  __int64 v16; // r15
  char v17; // al
  __int16 v18; // r9
  _QWORD *v19; // r12
  VIDMM_DEVICE *v20; // rbx
  _QWORD *v21; // r15
  bool CanSuspendThisDevice; // al
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rbx
  __int64 **v29; // rcx
  __int64 *v30; // r14
  __int64 *v31; // rdi
  __int64 *v32; // rbx
  char IsSystemProcess; // al
  VIDMM_DEVICE *v34; // rdx
  unsigned int v35; // r10d
  int *v36; // r11
  bool v37; // cf
  unsigned __int64 v38; // rax
  unsigned int v39; // r13d
  char v40; // al
  unsigned int v41; // edi
  struct VIDMM_PROCESS_COMMITMENT_INFO *CommitmentInformation; // rax
  _QWORD *v43; // r15
  _QWORD *v44; // r14
  VIDMM_DEVICE *v45; // rbx
  __int64 v46; // rcx
  unsigned __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  unsigned __int64 LargestGap; // rax
  unsigned __int64 v51; // rbx
  _QWORD *v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 **v55; // rcx
  __int64 v56; // rcx
  __int64 **v57; // rax
  __int64 v58; // rax
  BOOLEAN refreshed; // al
  unsigned __int16 v60; // [rsp+58h] [rbp-71h]
  unsigned __int16 i; // [rsp+5Ah] [rbp-6Fh]
  int v62; // [rsp+5Ch] [rbp-6Dh]
  int v63; // [rsp+60h] [rbp-69h]
  char v64; // [rsp+64h] [rbp-65h]
  __int64 v65; // [rsp+68h] [rbp-61h]
  unsigned __int16 v66; // [rsp+70h] [rbp-59h]
  unsigned int v67; // [rsp+74h] [rbp-55h] BYREF
  unsigned int v68; // [rsp+78h] [rbp-51h]
  unsigned __int64 v69; // [rsp+80h] [rbp-49h] BYREF
  __int64 v70; // [rsp+88h] [rbp-41h]
  LARGE_INTEGER v71; // [rsp+90h] [rbp-39h] BYREF
  _QWORD *v72; // [rsp+98h] [rbp-31h]
  char v73; // [rsp+A0h] [rbp-29h]
  int v74; // [rsp+A8h] [rbp-21h]
  __int64 v75; // [rsp+B0h] [rbp-19h]
  __int64 v76; // [rsp+B8h] [rbp-11h]
  _DWORD v77[2]; // [rsp+C0h] [rbp-9h] BYREF
  int *v78; // [rsp+C8h] [rbp-1h]
  char v79; // [rsp+128h] [rbp+5Fh] BYREF
  __int64 *v80; // [rsp+130h] [rbp+67h]
  VIDMM_DEVICE *v81; // [rsp+138h] [rbp+6Fh]
  __int64 v82; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  __int64 v84; // [rsp+148h] [rbp+7Fh]
  va_list va1; // [rsp+150h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v82 = va_arg(va1, _QWORD);
  v84 = va_arg(va1, _QWORD);
  v81 = a3;
  v80 = a2;
  v3 = *a1;
  v65 = *a1;
  v76 = *a2;
  v4 = v76;
  v72 = a1 + 41;
  v6 = a2;
  v73 = 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  ++*((_DWORD *)a1 + 93);
  v8 = 0;
  v9 = *(_DWORD *)(v4 + 40);
  v10 = 0;
  v71 = PerformanceCounter;
  v60 = 0;
  v11 = *(_DWORD *)(v4 + 44) != 0 ? 0 : 6;
  for ( i = v11; ; v11 = i )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_2:
        if ( !v9 )
        {
          if ( v73 )
          {
            *v72 += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v71.QuadPart;
          }
          return 0;
        }
        if ( v11 <= 5u )
        {
          break;
        }
        v13 = v10;
        v14 = v10++;
        v66 = v13;
        v60 = v10;
        if ( _bittest(&v9, v14) )
        {
          v64 = 1;
          goto LABEL_9;
        }
      }
      v17 = v11++;
      i = v11;
      v10 = v60;
      v18 = (*(_DWORD *)(v4 + 44) >> (6 * v17)) & 0x1F;
      if ( v18 )
      {
        break;
      }
      v8 = 0;
    }
    v13 = v18 - 1;
    v66 = v13;
    v64 = ((*(_DWORD *)(v4 + 44) >> (6 * v11)) & 0x20) == 0;
    v8 = 0;
LABEL_9:
    v15 = *((_DWORD *)v6 + 6);
    v9 &= ~(1 << v13);
    v62 = v9;
    v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 40232) + 8LL * (v15 & 0x3F)) + 1648LL) + 8LL * v13);
    v10 = v60;
    v75 = v16;
    if ( (*(_DWORD *)(v16 + 104) & 0x1001) == 0 )
    {
      break;
    }
  }
  v37 = (v15 & 0x100) != 0;
  v63 = 0;
  v34 = v81;
  if ( v37 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v81 + 1) + 96LL) & 2) == 0 )
    {
      v8 = 7;
    }
    v63 = v8;
  }
  v29 = (__int64 **)(v16 + 192);
  v8 = 0;
  v70 = v16 + 192;
LABEL_32:
  while ( 2 )
  {
    v38 = *(_QWORD *)(v4 + 16);
    v39 = 2013265919;
    v77[0] = 0;
    v26 = v38 + (v38 >> 2);
    v77[1] = 2;
    v69 = v26;
    while ( 1 )
    {
      v40 = *((_BYTE *)v34 + 58) & 0x10;
      v67 = 0;
      v35 = v40 != 0;
      v36 = (_DWORD *)((char *)v77 + (-v35 & 4));
LABEL_34:
      v78 = v36;
      v68 = v35;
      if ( v35 < 2 )
      {
        break;
      }
      if ( v67 - 1 > 0xC7FFFFFE )
      {
        goto LABEL_66;
      }
      if ( v39 == 2013265919 )
      {
        v39 = -939524097;
        if ( v67 <= 0x9FFFFFFF )
        {
          v39 = -1610612737;
        }
      }
      else
      {
        if ( v39 != -1610612737 )
        {
LABEL_66:
          if ( v26 != *(_QWORD *)(v4 + 16) + (*(_QWORD *)(v4 + 16) >> 2) )
          {
            LargestGap = VIDMM_SEGMENT::GetLargestGap(v16, v6, 0, v64);
            v8 = 0;
            v51 = LargestGap;
            if ( g_IsInternalReleaseOrDbg )
            {
              v52 = (_QWORD *)WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
              v8 = 0;
              v52[3] = v16;
              v52[4] = v51;
              v52[5] = *(_QWORD *)(v4 + 16);
              WdLogGlobalForLineNumber = 1891;
            }
            if ( v51 >= *(_QWORD *)(v4 + 16) )
            {
              VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR::~VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR((VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR *)&v71);
              return 1;
            }
          }
          v11 = i;
          v10 = v60;
          v9 = v62;
          if ( (VIDMM_GLOBAL::_Config & 0x40) == 0
            || (_BYTE)v84 == 2
            || *(_DWORD *)(v4 + 48) < 0xA0000000 && (v6[3] & 0x40) != 0 )
          {
            goto LABEL_71;
          }
          v11 = i;
          v10 = v60;
          v9 = v62;
          if ( !dword_140082634
            || g_DemotedHighPriAllocDebugMode
            || (refreshed = KdRefreshDebuggerNotPresent(), v11 = i, v8 = 0, v10 = v60, v9 = v62, refreshed) )
          {
LABEL_71:
            v3 = v65;
            goto LABEL_2;
          }
          DbgPrintEx(0x65u, 0, "\nCouldn't find preferred memory for a high priority allocation 0x%p.\n", v6);
          DbgPrintEx(
            0x65u,
            0,
            "\n"
            "We broke into the debugger to allow a chance for debugging this issue.\n"
            "\n"
            "To disable debug breaks on high priority allocation page-in failures, run \"?? dxgmms2!g_DemotedHighPriAlloc"
            "DebugMode=1\"\n"
            "or \"ed 0x%p 1\"\n"
            "To re-attempt the suspend attempt for debugging purposes, run \"?? dxgmms2!g_DemotedHighPriAllocDebugMode=2\""
            "\n"
            "or \"ed 0x%p 2\"\n"
            "\n",
            (const void *)&g_DemotedHighPriAllocDebugMode,
            (const void *)&g_DemotedHighPriAllocDebugMode);
          __debugbreak();
          v29 = (__int64 **)(v16 + 192);
          v34 = v81;
          v8 = 0;
          if ( g_DemotedHighPriAllocDebugMode != 2 )
          {
            v11 = i;
            v10 = v60;
            v9 = v62;
            goto LABEL_71;
          }
          goto LABEL_32;
        }
        v39 = -939524097;
      }
      v29 = (__int64 **)(v16 + 192);
    }
    v41 = v39;
    v74 = *v36;
    if ( v74 == 2 )
    {
      if ( (v6[3] & 0x40) != 0 && v39 >= *(_DWORD *)(v4 + 48) - 1 )
      {
        v41 = *(_DWORD *)(v4 + 48) - 1;
      }
      CommitmentInformation = VIDMM_PROCESS::GetCommitmentInformation(
                                *((VIDMM_PROCESS **)v81 + 1),
                                *(_DWORD *)(*(_QWORD *)(v65 + 24) + 240LL),
                                *(_WORD *)(v16 + 420),
                                *(_WORD *)(v16 + 40));
      v8 = 0;
      v43 = (_QWORD *)((char *)CommitmentInformation + 40);
      v44 = (_QWORD *)*((_QWORD *)CommitmentInformation + 5);
      do
      {
        v34 = v81;
        do
        {
          if ( v44 == v43 )
          {
            v29 = (__int64 **)v70;
            goto LABEL_29;
          }
          v45 = (VIDMM_DEVICE *)v44[4];
          v44 = (_QWORD *)*v44;
        }
        while ( v45 == v81
             && ((VIDMM_GLOBAL::_Config & 0x40) == 0 || *(_DWORD *)(v4 + 48) < 0xA0000000 && (v80[3] & 0x40) != 0)
             || (*((_BYTE *)v81 + 58) & 0x10) != 0 && v45 != v81 );
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v80) + 24) = v45;
          WdLogGlobalForLineNumber = 1696;
        }
        LOBYTE(v82) = 0;
        VIDMM_DEVICE::FaultAllDemotableAllocations(
          (struct VIDMM_PROCESS **)v45,
          (__int64)v34,
          v80[3] & 0x3F,
          v66,
          v63,
          v41,
          &v67,
          &v69,
          (__int64 *)va);
        v8 = 0;
        if ( (_BYTE)v82 && g_IsInternalReleaseOrDbg )
        {
          v49 = WdLogNewEntry5_WdTrace(v46);
          v8 = 0;
          *(_QWORD *)(v49 + 24) = v45;
          *(_QWORD *)(v49 + 32) = v41;
          WdLogGlobalForLineNumber = 1715;
        }
        v26 = v69;
      }
      while ( v69 );
      v6 = v80;
      v16 = v75;
      v47 = VIDMM_SEGMENT::GetLargestGap(v75, v80, v63, v64);
      v8 = 0;
      v28 = v47;
      if ( g_IsInternalReleaseOrDbg )
      {
        v48 = WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
        *(_QWORD *)(v48 + 24) = v28;
        *(_QWORD *)(v48 + 32) = *(_QWORD *)(v4 + 16);
        WdLogGlobalForLineNumber = 1733;
        goto LABEL_51;
      }
    }
    else
    {
      v30 = *v29;
      do
      {
LABEL_24:
        v31 = v30;
        if ( v30 == (__int64 *)v29 )
        {
          v4 = v76;
          v34 = v81;
LABEL_29:
          v35 = v68 + 1;
          v6 = v80;
          v36 = v78 + 1;
          v16 = v75;
          goto LABEL_34;
        }
        v32 = v30 - 3;
        v30 = (__int64 *)*v30;
        IsSystemProcess = PsIsSystemProcess(*(_QWORD *)*v32);
        v29 = (__int64 **)v70;
        v8 = 0;
      }
      while ( IsSystemProcess );
      v19 = v32 + 5;
      v21 = (_QWORD *)v32[5];
      while ( 1 )
      {
        if ( v21 == v19 )
        {
          v29 = (__int64 **)v70;
          goto LABEL_24;
        }
        v20 = (VIDMM_DEVICE *)v21[4];
        v21 = (_QWORD *)*v21;
        CanSuspendThisDevice = VIDMM_DEVICE::CanSuspendThisDevice(v20, v81, v74, v84);
        v8 = 0;
        if ( CanSuspendThisDevice )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v24) + 24) = v20;
            WdLogGlobalForLineNumber = 1775;
          }
          v79 = 0;
          VIDMM_DEVICE::FaultAllDemotableAllocations(
            (struct VIDMM_PROCESS **)v20,
            v23,
            v80[3] & 0x3F,
            v66,
            v63,
            v39,
            &v67,
            &v69,
            &v79);
          v8 = 0;
          if ( v79 )
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              v53 = WdLogNewEntry5_WdTrace(v25);
              v8 = 0;
              *(_QWORD *)(v53 + 24) = v20;
              *(_QWORD *)(v53 + 32) = v39;
              WdLogGlobalForLineNumber = 1794;
            }
            v54 = *v31;
            if ( *v31 )
            {
              if ( *(__int64 **)(v54 + 8) != v31
                || (v55 = (__int64 **)v31[1], *v55 != v31)
                || (*v55 = (__int64 *)v54,
                    *(_QWORD *)(v54 + 8) = v55,
                    v56 = v70,
                    v57 = *(__int64 ***)(v70 + 8),
                    *v57 != (__int64 *)v70) )
              {
                __fastfail(3u);
              }
              *v31 = v70;
              v31[1] = (__int64)v57;
              *v57 = v31;
              *(_QWORD *)(v56 + 8) = v31;
            }
          }
          v26 = v69;
          if ( !v69 )
          {
            break;
          }
        }
      }
      v6 = v80;
      v16 = v75;
      v27 = VIDMM_SEGMENT::GetLargestGap(v75, v80, v63, v64);
      v8 = 0;
      v28 = v27;
      if ( !g_IsInternalReleaseOrDbg )
      {
        v4 = v76;
        goto LABEL_52;
      }
      v58 = WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
      v4 = v76;
      *(_QWORD *)(v58 + 24) = v28;
      *(_QWORD *)(v58 + 32) = *(_QWORD *)(v4 + 16);
      WdLogGlobalForLineNumber = 1821;
LABEL_51:
      v8 = 0;
    }
LABEL_52:
    if ( v28 < *(_QWORD *)(v4 + 16) )
    {
      v34 = v81;
      v29 = (__int64 **)(v16 + 192);
      continue;
    }
    break;
  }
  if ( v73 )
  {
    *v72 += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v71.QuadPart;
  }
  return 1;
}
