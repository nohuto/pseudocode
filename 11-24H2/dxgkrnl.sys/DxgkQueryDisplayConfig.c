/*
 * XREFs of DxgkQueryDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?QueryDisplayConfigInternal@@YAJ_NIIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkQueryDisplayConfig(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        void *a4,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a5)
{
  __int64 v7; // rsi
  unsigned int v8; // r15d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v14; // rdi
  struct DXGPROCESS *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  unsigned int i; // eax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  struct DXGPROCESS *v27; // rsi
  struct DXGPROCESS *v28; // rax
  int v29; // edx
  unsigned int *v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // edx
  __int64 v33; // rbx
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned int DisplayConfigInternal; // ebx
  __int64 v39; // rcx
  __int64 v40; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *v44; // rax
  struct _ETHREAD *v45; // rbx
  KSPIN_LOCK *v46; // rax
  __int64 v47; // [rsp+58h] [rbp-28h] BYREF
  char v48; // [rsp+60h] [rbp-20h]
  int v49; // [rsp+68h] [rbp-18h] BYREF
  __int64 v50; // [rsp+70h] [rbp-10h]
  char v51; // [rsp+78h] [rbp-8h]

  v49 = -1;
  v7 = (unsigned int)a1;
  v50 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v51 = 1;
    v49 = 2176;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2176);
    }
  }
  else
  {
    v51 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v49, 2176);
  v8 = 0;
  v11 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 183);
  if ( *(_BYTE *)v11 )
  {
    WdLogNewEntry5_WdTrace(v10, v9);
    WdLogGlobalForLineNumber = 276;
    goto LABEL_45;
  }
  CurrentProcess = PsGetCurrentProcess(v10, v9);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v14 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_8;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v15 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v15 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v15 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v15 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_8:
      v15 = v14;
    }
  }
  v16 = *((_QWORD *)v15 + 11);
  if ( v16 )
  {
    LOBYTE(v17) = (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v16 + 240))(0LL, 0LL, 0LL) != 0;
  }
  else
  {
    v17 = 0LL;
  }
  if ( !(_BYTE)v17 )
  {
    v18 = v11 + 8;
    v48 = 0;
    v47 = v11 + 8;
    if ( v11 == -8 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 637;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
      v18 = v47;
    }
    if ( *(struct _KTHREAD **)(v18 + 24) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 644;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v47);
    v8 = *(_DWORD *)(v11 + 632);
    v21 = v11 + 56;
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x12 )
      {
        goto LABEL_43;
      }
      if ( *(_BYTE *)v21 && *(_DWORD *)(v21 + 4) == (_DWORD)v7 )
      {
        break;
      }
      v21 += 32LL;
    }
    if ( v21 )
    {
      v23 = *(unsigned int *)(v21 + 8);
      if ( (unsigned int)v23 <= *a3 )
      {
        memmove(a4, *(const void **)(v21 + 16), 216 * v23);
        *a3 = *(_DWORD *)(v21 + 8);
        if ( a5 )
        {
          *a5 = *(enum DISPLAYCONFIG_TOPOLOGY_ID *)(v21 + 24);
        }
        v25 = PsGetCurrentProcess(a5, v24);
        v26 = PsGetProcessDxgProcess(v25);
        v27 = (struct DXGPROCESS *)v26;
        if ( !v26 || (*(_DWORD *)(v26 + 408) & 0x80) != 0 )
        {
          v44 = DXGTHREAD::GetCurrent();
          if ( v44 )
          {
            v28 = (struct DXGPROCESS *)*((_QWORD *)v44 + 3);
            if ( v28 )
            {
              goto LABEL_28;
            }
          }
          else
          {
            v45 = KeGetCurrentThread();
            v46 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
            v28 = DXGGLOBAL::SearchDxgThreadList(v46, v45);
            if ( v28 )
            {
              goto LABEL_28;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 3012;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to find DXGPROCESS",
              3012LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        v28 = v27;
LABEL_28:
        v29 = *(_DWORD *)(v11 + 632);
        v30 = (unsigned int *)((char *)v28 + 564);
        if ( v29 != *((_DWORD *)v28 + 142) )
        {
          *((_DWORD *)v28 + 142) = v29;
          *v30 = 0;
        }
        v31 = *v30;
        v32 = *v30 + 1;
        *v30 = v32;
        if ( (v31 & v32) == 0 && v32 != 2 )
        {
          DxgkLogCodePointPacket(0x4Du, v32, *(_DWORD *)(v21 + 4), *(_DWORD *)(v21 + 28), 0LL);
        }
        if ( v48 )
        {
          v48 = 0;
          v33 = v47;
          if ( *(struct _KTHREAD **)(v47 + 24) != KeGetCurrentThread() )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, v47, 0LL, 0LL);
            WdLogGlobalForLineNumber = 568;
          }
          if ( *(int *)(v33 + 32) <= 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 571;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_OwnerAcquireCount > 0",
              571LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*(_DWORD *)(v33 + 32))-- == 1 )
          {
            *(_QWORD *)(v33 + 24) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v33 + 8), 0);
          }
          KeLeaveCriticalRegion();
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
        if ( v51 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v49);
          }
        }
        return 0LL;
      }
      WdLogSingleEntry3(3LL, v7, *(unsigned int *)(v21 + 8), *a3);
      WdLogGlobalForLineNumber = 314;
    }
    else
    {
LABEL_43:
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v20, v19) + 24) = v7;
      WdLogGlobalForLineNumber = 303;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v47);
  }
LABEL_45:
  DisplayConfigInternal = QueryDisplayConfigInternal(
                            v17,
                            v8,
                            v7,
                            a2,
                            a3,
                            (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)a4,
                            a5);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
  if ( v51 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v49);
  }
  return DisplayConfigInternal;
}
