/*
 * XREFs of NtDxgkVailConnect
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?CreateVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?DestroyVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?EnableVmBusChannel@@YAJPEAVDXGVMBUSCHANNEL@@_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?ReferenceVailObject@DXGPROCESS@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?VailGuestConnect@DXGSESSIONDATA@@QEAAJXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkVailConnect(__int64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct DXGVAILOBJECT *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int VmBusHostSubscribers; // eax
  __int64 v11; // rdi
  struct DXGVMBUSCHANNEL *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  DXGSESSIONDATA *v21; // rbx
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  PVOID v33; // r14
  unsigned int CurrentProcessSessionId; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned int v39; // eax
  struct DXGPROCESS *v40; // rsi
  int v41; // eax
  char v42; // al
  struct DXGGLOBAL *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // [rsp+28h] [rbp-69h]
  __int64 v47; // [rsp+28h] [rbp-69h]
  __int64 v48; // [rsp+28h] [rbp-69h]
  __int64 v49; // [rsp+30h] [rbp-61h]
  __int64 v50; // [rsp+30h] [rbp-61h]
  __int64 v51; // [rsp+30h] [rbp-61h]
  int v52; // [rsp+58h] [rbp-39h] BYREF
  __int64 v53; // [rsp+60h] [rbp-31h]
  char v54; // [rsp+68h] [rbp-29h]
  PVOID Object; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v56[16]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v57[16]; // [rsp+88h] [rbp-9h] BYREF
  _KAPC_STATE ApcState; // [rsp+98h] [rbp+7h] BYREF
  char v59; // [rsp+C8h] [rbp+37h]

  v52 = -1;
  v53 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v54 = 1;
    v52 = 2216;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2216);
    }
  }
  else
  {
    v54 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v52, 2216);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v56, (struct DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v56);
    if ( *((_QWORD *)Current + 72) )
    {
      v7 = DXGPROCESS::ReferenceVailObject((struct _KTHREAD **)Current);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v56);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v57, (struct DXGVAILOBJECT *)((char *)v7 + 40), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v57);
      if ( *((_QWORD *)v7 + 14) )
      {
        VmBusHostSubscribers = DXGVAILOBJECT::CreateVmBusHostSubscribers(v7);
        LODWORD(v11) = VmBusHostSubscribers;
        if ( VmBusHostSubscribers == -1073740528 )
        {
          WdLogSingleEntry1(3LL, -1073740528LL);
          WdLogGlobalForLineNumber = 976;
        }
        else if ( VmBusHostSubscribers >= 0 )
        {
          if ( *((struct _KTHREAD **)v7 + 8) != KeGetCurrentThread() )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 339;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_VailMutex.IsOwner()", 339LL, 0LL, 0LL, 0LL, 0LL);
          }
          v12 = (struct DXGVMBUSCHANNEL *)*((_QWORD *)v7 + 14);
          LODWORD(v11) = -1073741823;
          if ( v12 )
          {
            LODWORD(v11) = EnableVmBusChannel(v12, 0);
          }
          if ( (int)v11 < 0 )
          {
            WdLogSingleEntry1(3LL, (int)v11);
            WdLogGlobalForLineNumber = 995;
            DXGVAILOBJECT::DestroyVmBusHostSubscribers(v7);
          }
        }
        else
        {
          WdLogSingleEntry1(3LL, VmBusHostSubscribers);
          WdLogGlobalForLineNumber = 982;
        }
      }
      else
      {
        LODWORD(v11) = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v9, v8) + 24) = -1071775727LL;
        WdLogGlobalForLineNumber = 1004;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v57);
      if ( (int)v11 >= 0 )
      {
        ExReInitializeRundownProtection((PEX_RUNDOWN_REF)v7 + 11);
      }
      DxgkCompositionObject::Release(v7);
    }
    else if ( (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 124) )
      {
        Object = 0LL;
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        v21 = SessionData;
        if ( SessionData )
        {
          v28 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, (struct _EPROCESS **)&Object);
          v33 = Object;
          v11 = v28;
          if ( v28 >= 0 )
          {
            v59 = 0;
            CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
            v40 = DXGPROCESS::GetCurrent();
            if ( *((_BYTE *)v40 + 584) )
            {
              WdLogSingleEntry1(3LL, -1073740528LL);
              WdLogGlobalForLineNumber = 1064;
              LODWORD(v11) = -1073740528;
            }
            else
            {
              v41 = DXGSESSIONDATA::VailGuestConnect(v21);
              LODWORD(v11) = v41;
              if ( v41 >= 0 )
              {
                v42 = 1;
              }
              else
              {
                WdLogSingleEntry1(3LL, v41);
                v42 = 0;
                WdLogGlobalForLineNumber = 1074;
              }
              *((_BYTE *)v40 + 584) = v42;
            }
            CPROCESSATTACHHELPER::Detach(&ApcState);
          }
          else
          {
            CurrentProcessSessionId = PsGetCurrentProcessSessionId(v30, v29, v31, v32, v46, v49);
            WdLogSingleEntry2(2LL, CurrentProcessSessionId, v11);
            WdLogGlobalForLineNumber = 1047;
            v39 = PsGetCurrentProcessSessionId(v36, v35, v37, v38, v48, v51);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
              v39,
              v11,
              0LL,
              0LL,
              0LL);
          }
          if ( v33 )
          {
            ObfDereferenceObject(v33);
          }
        }
        else
        {
          v22 = PsGetCurrentProcessSessionId(v18, v17, v19, v20, v46, v49);
          LODWORD(v11) = -1073741790;
          WdLogSingleEntry2(2LL, v22, -1073741790LL);
          WdLogGlobalForLineNumber = 1036;
          v27 = PsGetCurrentProcessSessionId(v24, v23, v25, v26, v47, v50);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v27,
            -1073741790LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        LODWORD(v11) = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v14, v13) + 24) = -1071775727LL;
        WdLogGlobalForLineNumber = 1097;
      }
    }
    else
    {
      LODWORD(v11) = -1073741790;
      v43 = DXGGLOBAL::GetGlobal();
      WdLogSingleEntry4(
        3LL,
        -1073741790LL,
        *((_QWORD *)Current + 72) != 0LL,
        (*((_DWORD *)Current + 102) >> 2) & 1,
        *((_QWORD *)v43 + 124));
      WdLogGlobalForLineNumber = 1107;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v56);
    KeLeaveCriticalRegion();
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v44, &EventProfilerExit, v45, v52);
    }
    return (unsigned int)v11;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 931;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
    if ( v54 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v52);
      }
    }
    return 3221225485LL;
  }
}
