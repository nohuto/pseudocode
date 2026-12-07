/*
 * XREFs of NtDxgkVailDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DestroyVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DisableVmBusChannel@DXGVAILOBJECT@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?ReferenceVailObject@DXGPROCESS@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?VailGuestDisconnect@DXGSESSIONDATA@@QEAAJXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkVailDisconnect(__int64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct DXGVAILOBJECT *v7; // rbx
  __int64 v8; // rdi
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  DXGSESSIONDATA *v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  PVOID v27; // rsi
  unsigned int CurrentProcessSessionId; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v33; // eax
  struct DXGPROCESS *v34; // r14
  int v35; // eax
  char v36; // al
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // [rsp+28h] [rbp-69h]
  __int64 v40; // [rsp+28h] [rbp-69h]
  __int64 v41; // [rsp+28h] [rbp-69h]
  __int64 v42; // [rsp+30h] [rbp-61h]
  __int64 v43; // [rsp+30h] [rbp-61h]
  __int64 v44; // [rsp+30h] [rbp-61h]
  int v45; // [rsp+58h] [rbp-39h] BYREF
  __int64 v46; // [rsp+60h] [rbp-31h]
  char v47; // [rsp+68h] [rbp-29h]
  PVOID Object[2]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v49[16]; // [rsp+80h] [rbp-11h] BYREF
  _KAPC_STATE ApcState; // [rsp+90h] [rbp-1h] BYREF
  char v51; // [rsp+C0h] [rbp+2Fh]

  v45 = -1;
  v46 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v47 = 1;
    v45 = 2217;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2217);
    }
  }
  else
  {
    v47 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v45, 2217);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v49, (struct DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v49);
    if ( *((_QWORD *)Current + 72) )
    {
      v7 = DXGPROCESS::ReferenceVailObject((struct _KTHREAD **)Current);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v49);
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v7 + 11);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)Object, (struct DXGVAILOBJECT *)((char *)v7 + 40), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)Object);
      DXGVAILOBJECT::DisableVmBusChannel((struct _KTHREAD **)v7);
      LODWORD(v8) = DXGVAILOBJECT::DestroyVmBusHostSubscribers(v7);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)Object);
      DxgkCompositionObject::Release(v7);
    }
    else if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 124) && (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      Object[0] = 0LL;
      Global = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(Global);
      v15 = SessionData;
      if ( SessionData )
      {
        v22 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, (struct _EPROCESS **)Object);
        v27 = Object[0];
        v8 = v22;
        if ( v22 >= 0 )
        {
          v51 = 0;
          CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object[0]);
          v34 = DXGPROCESS::GetCurrent();
          if ( *((_BYTE *)v34 + 584) )
          {
            v35 = DXGSESSIONDATA::VailGuestDisconnect(v15);
            LODWORD(v8) = v35;
            if ( v35 >= 0 )
            {
              v36 = 0;
            }
            else
            {
              WdLogSingleEntry1(3LL, v35);
              v36 = 1;
              WdLogGlobalForLineNumber = 1243;
            }
            *((_BYTE *)v34 + 584) = v36;
          }
          else
          {
            LODWORD(v8) = -2147483611;
            WdLogSingleEntry1(3LL, -2147483611LL);
            WdLogGlobalForLineNumber = 1232;
          }
          CPROCESSATTACHHELPER::Detach(&ApcState);
        }
        else
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v24, v23, v25, v26, v39, v42);
          WdLogSingleEntry2(2LL, CurrentProcessSessionId, v8);
          WdLogGlobalForLineNumber = 1214;
          v33 = PsGetCurrentProcessSessionId(v30, v29, v31, v32, v41, v44);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
            v33,
            v8,
            0LL,
            0LL,
            0LL);
        }
        if ( v27 )
        {
          ObfDereferenceObject(v27);
        }
      }
      else
      {
        v16 = PsGetCurrentProcessSessionId(v12, v11, v13, v14, v39, v42);
        WdLogSingleEntry2(2LL, v16, -1073741790LL);
        WdLogGlobalForLineNumber = 1203;
        v21 = PsGetCurrentProcessSessionId(v18, v17, v19, v20, v40, v43);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v21,
          -1073741790LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v8) = -1073741790;
      }
    }
    else
    {
      LODWORD(v8) = -1073741790;
      WdLogSingleEntry1(3LL, -1073741790LL);
      WdLogGlobalForLineNumber = 1266;
    }
    KeLeaveCriticalRegion();
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v49);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v45);
    }
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1141;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( v47 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v45);
      }
    }
    return 3221225485LL;
  }
}
