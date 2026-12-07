/*
 * XREFs of DxgkWin32kSetPointerPosition
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Initialize@DXGAUTOMUTEX@@QEAAXQEAVDXGFASTMUTEX@@E@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkWin32kSetPointerPosition(
        struct _LUID *a1,
        const struct _DXGKARG_SETPOINTERPOSITION *a2,
        __int64 a3)
{
  unsigned int v3; // r15d
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  DXGGLOBAL *v8; // rax
  struct DXGADAPTER *v9; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v11; // rcx
  int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int Value; // eax
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 HighPart; // [rsp+20h] [rbp-60h]
  __int64 v23; // [rsp+20h] [rbp-60h]
  __int64 VidPnSourceId; // [rsp+20h] [rbp-60h]
  __int64 v25; // [rsp+20h] [rbp-60h]
  __int64 LowPart; // [rsp+28h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-58h]
  __int64 v28; // [rsp+28h] [rbp-58h]
  __int64 v29; // [rsp+30h] [rbp-50h]
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  char v31; // [rsp+58h] [rbp-28h]
  int v32; // [rsp+60h] [rbp-20h] BYREF
  __int64 v33; // [rsp+68h] [rbp-18h]
  char v34; // [rsp+70h] [rbp-10h]
  unsigned __int64 v35; // [rsp+B0h] [rbp+30h] BYREF

  v32 = -1;
  v3 = a3;
  v33 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2128;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2128);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2128);
  v30 = 0LL;
  v31 = 0;
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData )
    {
      DXGAUTOMUTEX::Initialize((DXGAUTOMUTEX *)&v30, (struct DXGSESSIONDATA *)((char *)SessionData + 18536), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v30);
    }
  }
  v35 = 0LL;
  v8 = DXGGLOBAL::GetGlobal();
  v9 = DXGGLOBAL::ReferenceAdapterByLuid(v8, *a1, &v35);
  if ( !v9 )
  {
    WdLogSingleEntry2(2LL, a1->HighPart, a1->LowPart);
    LowPart = a1->LowPart;
    HighPart = a1->HighPart;
    WdLogGlobalForLineNumber = 2508;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkWin32kSetPointerPosition function.",
      HighPart,
      LowPart,
      0LL,
      0LL,
      0LL);
LABEL_15:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v30);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v32);
      }
    }
    return 3223192359LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline();
  v11 = *((_QWORD *)v9 + 396);
  v12 = IsEnabledDeviceUsageNoInline;
  if ( !v11 )
  {
    WdLogSingleEntry2(2LL, a1->HighPart, a1->LowPart);
    v27 = a1->LowPart;
    v23 = a1->HighPart;
    WdLogGlobalForLineNumber = 2523;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter LUID (0x%I64x%08I64x) passed to DxgkWin32kSetPointerPosition is not a display adapter",
      v23,
      v27,
      0LL,
      0LL,
      0LL);
LABEL_27:
    if ( v12 )
    {
      DXGADAPTER::ReleaseReference(v9);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v30);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v32);
    }
    return 3221225485LL;
  }
  if ( a2->VidPnSourceId >= *(_DWORD *)(v11 + 96) )
  {
    WdLogSingleEntry1(2LL, a2->VidPnSourceId);
    VidPnSourceId = a2->VidPnSourceId;
    WdLogGlobalForLineNumber = 2531;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VidPn source id (0x%I64x) is invalid",
      VidPnSourceId,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v12 )
    {
      DXGADAPTER::ReleaseReference(v9);
    }
    goto LABEL_15;
  }
  Value = a2->Flags.Value;
  if ( Value >= 4 || (Value & 2) != 0 && !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, a2->VidPnSourceId);
    v29 = a2->VidPnSourceId;
    v28 = a1->LowPart;
    v25 = a1->HighPart;
    WdLogGlobalForLineNumber = 2538;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid DXGKARG_SETPOINTERPOSITION passed in DxgkWin32kSetPointerPosition function: Adapter LUID: (0x%I64x%08I64x)"
       " VidpnSourceId: (0x%I64x).",
      v25,
      v28,
      v29,
      0LL,
      0LL);
    goto LABEL_27;
  }
  v17 = DxgkSetPointerPosition(v9, a2, v3, 1, 1);
  DXGADAPTER::ReleaseReference(v9);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v30);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v32);
  }
  return v17;
}
