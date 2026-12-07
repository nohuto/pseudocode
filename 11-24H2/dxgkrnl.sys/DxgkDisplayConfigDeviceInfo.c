/*
 * XREFs of DxgkDisplayConfigDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RequiresAdapterCoreAccessExclusive@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?RequiresAdapterCoreAccessShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?RequiresAdapterReference@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?RequiresSessionModeChangeLockShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkDisplayConfigDeviceInfo(char a1, struct _LUID *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v6; // r12
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v7; // edx
  LONG HighPart; // edi
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v9; // edx
  DispConfigTypes *LowPart; // rcx
  __int64 v11; // rsi
  bool v12; // di
  bool v13; // r14
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v14; // edx
  __int64 v15; // rcx
  unsigned int v16; // ebx
  bool v17; // zf
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v23; // edx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v24; // edx
  DispConfigTypes *v25; // rcx
  struct DXGADAPTER *v26; // r9
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v27; // edx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v28; // edx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v29; // edx
  unsigned int v30; // r8d
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rax
  const wchar_t *v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // edx
  __int64 v48; // rcx
  __int64 v49; // r8
  bool v50[8]; // [rsp+50h] [rbp-B0h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_TYPE v51[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v52; // [rsp+68h] [rbp-98h] BYREF
  __int64 v53; // [rsp+70h] [rbp-90h]
  char v54; // [rsp+78h] [rbp-88h]
  _BYTE v55[8]; // [rsp+80h] [rbp-80h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v56; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v57[8]; // [rsp+90h] [rbp-70h] BYREF
  DXGADAPTER *v58; // [rsp+98h] [rbp-68h]
  char v59; // [rsp+A0h] [rbp-60h]
  GUID ActivityId; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v61[144]; // [rsp+C0h] [rbp-40h] BYREF

  *(_QWORD *)v51 = 0LL;
  v55[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 39LL, 0LL, (__int64)&v56, (__int64)v55);
  v52 = -1;
  v6 = v56;
  v53 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v54 = 1;
    v52 = 2184;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 2184);
    }
  }
  else
  {
    v54 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v52, 2184);
  if ( a2 )
  {
    if ( a2->HighPart )
    {
      HighPart = a2->HighPart;
      if ( HighPart == (unsigned int)DispConfigTypes::GetGetterTypeSize((DispConfigTypes *)a2->LowPart, v7)
        || HighPart == (unsigned int)DispConfigTypes::GetSetterTypeSize((DispConfigTypes *)a2->LowPart, v9) )
      {
        LowPart = (DispConfigTypes *)a2->LowPart;
        LODWORD(v11) = 0;
        v12 = 0;
        v50[0] = 0;
        v13 = 0;
        if ( DispConfigTypes::RequiresSessionModeChangeLockShared(LowPart, v9) )
        {
          v42 = DxgkAcquireSessionModeChangeLock(0);
          v11 = v42;
          v12 = v42 >= 0;
          v50[0] = v42 >= 0;
          v13 = v42 >= 0;
          if ( v42 < 0 )
          {
            WdLogSingleEntry1(2LL, v42);
            WdLogGlobalForLineNumber = 7084;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to acquire session mode change shared lock (Status = 0x%I64x)",
              v11,
              0LL,
              0LL,
              0LL,
              0LL);
            if ( v12 )
            {
              DxgkReleaseSessionModeChangeLock();
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
            if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v52);
            }
            if ( v55[0] )
            {
              DisplayScenarioContextDissociate((__int64)&v56);
            }
            return (unsigned int)v11;
          }
        }
        if ( !DispConfigTypes::RequiresAdapterReference((DispConfigTypes *)a2->LowPart, v14) )
        {
          LOBYTE(v15) = a1;
          v16 = DxgkDisplayConfigDeviceInfoNoAdapter(v15, (__int64)v51, a2);
          v17 = !v13;
LABEL_9:
          if ( !v17 )
          {
            DxgkReleaseSessionModeChangeLock();
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
          if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v52);
          }
          if ( v55[0] )
          {
            DisplayScenarioContextDissociate((__int64)&v56);
          }
          if ( *(_QWORD *)v51 )
          {
            DXGADAPTER::ReleaseReference(*(DXGADAPTER **)v51);
          }
          return v16;
        }
        DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v51, a2 + 1);
        if ( !*(_QWORD *)v51 )
        {
          v36 = WdLogNewEntry5_WdTrace(v22, v21);
          *(_QWORD *)(v36 + 24) = a2[1].HighPart;
          *(_QWORD *)(v36 + 32) = a2[1].LowPart;
          WdLogGlobalForLineNumber = 7098;
          goto LABEL_74;
        }
        v23 = a2->LowPart;
        v58 = *(DXGADAPTER **)v51;
        v59 = 0;
        if ( v23 == DISPLAYCONFIG_DEVICE_INFO_GET_MONITOR_SPECIALIZATION
          || v23 == -26
          || v23 == -12
          || v23 == DISPLAYCONFIG_DEVICE_INFO_GET_ADAPTER_NAME
          || DispConfigTypes::RequiresAdapterReference((DispConfigTypes *)(unsigned int)v23, v23)
          && !DispConfigTypes::RequiresAdapterCoreAccessShared(v25, v24)
          && !DispConfigTypes::RequiresAdapterCoreAccessExclusive((DispConfigTypes *)(unsigned int)v27, v27) )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
          if ( *(_DWORD *)(*(_QWORD *)v51 + 200LL) != 1 )
          {
            v16 = -1073741130;
            WdLogSingleEntry2(3LL, *(__int64 *)v51, -1073741130LL);
            WdLogGlobalForLineNumber = 7113;
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
            DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v50);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
            if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v52);
            }
            goto LABEL_42;
          }
          v26 = *(struct DXGADAPTER **)v51;
          v12 = v50[0];
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v61, v26, 0LL);
        if ( DispConfigTypes::RequiresAdapterCoreAccessExclusive((DispConfigTypes *)a2->LowPart, v28) )
        {
          if ( v30 == -23 || (v47 = 1, v30 == 13) )
          {
            v47 = 2;
          }
          v32 = COREADAPTERACCESS::AcquireExclusive((__int64)v61, v47, 0);
        }
        else
        {
          if ( !DispConfigTypes::RequiresAdapterCoreAccessShared((DispConfigTypes *)v30, v29) )
          {
LABEL_30:
            if ( (int)v11 >= 0 )
            {
              if ( !*(_QWORD *)v51
                || (v31 = a2->LowPart, (_DWORD)v31 == 4)
                || !DispConfigTypes::RequiresAdapterReference((DispConfigTypes *)v31, v51[0])
                || *(_QWORD *)(v33 + 3168) )
              {
                LOBYTE(v31) = a1;
                v16 = DxgkDisplayConfigDeviceInfoForAdapter(v31, (struct DXGADAPTER **)v51, (unsigned int *)a2, v6);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
                v17 = !v12;
                goto LABEL_9;
              }
              WdLogSingleEntry3(3LL, v33, *(int *)(v33 + 416), *(unsigned int *)(v33 + 412));
              WdLogGlobalForLineNumber = 7148;
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
              DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v50);
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
              if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v52);
              }
              v16 = -1073741637;
LABEL_42:
              CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v55);
              DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v51, 0LL);
              return v16;
            }
            WdLogSingleEntry3(
              2LL,
              *(__int64 *)v51,
              *(int *)(*(_QWORD *)v51 + 416LL),
              *(unsigned int *)(*(_QWORD *)v51 + 412LL));
            WdLogGlobalForLineNumber = 7135;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Could not acquire adapter core access; adapter probably suspended. (pAdapter = 0x%I64x, pAdapter->GetLuid("
               ") = <0x%I64x, 0x%I64x>)",
              *(__int64 *)v51,
              *(int *)(*(_QWORD *)v51 + 416LL),
              *(unsigned int *)(*(_QWORD *)v51 + 412LL),
              0LL,
              0LL);
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v61);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
LABEL_74:
            DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v50);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
            if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v52);
            }
            v16 = -1073741811;
            goto LABEL_42;
          }
          v32 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v61, 0LL);
        }
        LODWORD(v11) = v32;
        goto LABEL_30;
      }
    }
    WdLogSingleEntry1(2LL, (int)a2->LowPart);
    v37 = (int)a2->LowPart;
    v38 = L"DxgkDisplayConfigDeviceInfo called with invalid size for (type = 0x%I64x)";
    v39 = 0x40000LL;
    WdLogGlobalForLineNumber = 7070;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    v37 = 7058LL;
    v38 = L"io_pRequestPacket != NULL";
    WdLogGlobalForLineNumber = 7058;
    v39 = 262146LL;
  }
  DxgkLogInternalTriageEvent(0LL, v39, 0xFFFFFFFFLL, v38, v37, 0LL, 0LL, 0LL, 0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v52);
  if ( v54 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v52);
  }
  if ( v55[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v56);
  }
  return 3221225485LL;
}
