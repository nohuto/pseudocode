/*
 * XREFs of DxgkWin32kSetPointerShape
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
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

__int64 __fastcall DxgkWin32kSetPointerShape(
        struct _LUID *a1,
        struct _DXGKARG_SETPOINTERPOSITION *a2,
        struct _DXGKARG_SETPOINTERSHAPE *a3,
        int a4)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  DXGGLOBAL *v10; // rax
  struct DXGADAPTER *v11; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v13; // rcx
  int v14; // r15d
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int Value; // eax
  const wchar_t *v19; // r9
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 HighPart; // [rsp+20h] [rbp-60h]
  __int64 v26; // [rsp+20h] [rbp-60h]
  __int64 VidPnSourceId; // [rsp+20h] [rbp-60h]
  __int64 LowPart; // [rsp+28h] [rbp-58h]
  __int64 v29; // [rsp+28h] [rbp-58h]
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  char v31; // [rsp+58h] [rbp-28h]
  int v32; // [rsp+60h] [rbp-20h] BYREF
  __int64 v33; // [rsp+68h] [rbp-18h]
  char v34; // [rsp+70h] [rbp-10h]
  unsigned __int64 v35; // [rsp+C0h] [rbp+40h] BYREF

  v32 = -1;
  v33 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2129;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2129);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2129);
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
  if ( !a3 )
  {
    goto LABEL_33;
  }
  v35 = 0LL;
  v10 = DXGGLOBAL::GetGlobal();
  v11 = DXGGLOBAL::ReferenceAdapterByLuid(v10, *a1, &v35);
  if ( !v11 )
  {
    WdLogSingleEntry2(2LL, a1->HighPart, a1->LowPart);
    LowPart = a1->LowPart;
    HighPart = a1->HighPart;
    WdLogGlobalForLineNumber = 1886;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkWin32kSetPointerShape function.",
      HighPart,
      LowPart,
      0LL,
      0LL,
      0LL);
LABEL_16:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v30);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v32);
      }
    }
    return 3223192359LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline();
  v13 = *((_QWORD *)v11 + 396);
  v14 = IsEnabledDeviceUsageNoInline;
  if ( !v13 )
  {
    WdLogSingleEntry2(2LL, a1->HighPart, a1->LowPart);
    v29 = a1->LowPart;
    v26 = a1->HighPart;
    WdLogGlobalForLineNumber = 1901;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter LUID (0x%I64x%08I64x) passed to DxgkWin32kSetPointerShape is not a display adapter",
      v26,
      v29,
      0LL,
      0LL,
      0LL);
    goto LABEL_31;
  }
  if ( a2->VidPnSourceId >= *(_DWORD *)(v13 + 96) )
  {
    WdLogSingleEntry1(2LL, a2->VidPnSourceId);
    VidPnSourceId = a2->VidPnSourceId;
    WdLogGlobalForLineNumber = 1909;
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
    if ( v14 )
    {
      DXGADAPTER::ReleaseReference(v11);
    }
    goto LABEL_16;
  }
  Value = a2->Flags.Value;
  if ( Value >= 4 || (Value & 2) != 0 && !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, a2->VidPnSourceId);
    v19 = L"Invalid DXGKARG_SETPOINTERPOSITION passed in DxgkWin32kSetPointerShape function: Adapter LUID: (0x%I64x%08I64x"
           ") VidpnSourceId: (0x%I64x).";
    WdLogGlobalForLineNumber = 1917;
    goto LABEL_30;
  }
  if ( (a2->Flags.Value & 1) == 0 )
  {
    WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, a2->VidPnSourceId);
    v19 = L"Cannot send shape if cursor is not visible: Adapter LUID: (0x%I64x%08I64x) VidpnSourceId: (0x%I64x).";
    WdLogGlobalForLineNumber = 1924;
LABEL_30:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      v19,
      a1->HighPart,
      a1->LowPart,
      a2->VidPnSourceId,
      0LL,
      0LL);
LABEL_31:
    if ( v14 )
    {
      DXGADAPTER::ReleaseReference(v11);
    }
LABEL_33:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v30);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v32);
    }
    return 3221225485LL;
  }
  v20 = DxgkSetPointerShape(v11, a2, a3, a3->Width, a3->Height, a4, 1, 1);
  DXGADAPTER::ReleaseReference(v11);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v30);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v32);
  }
  return v20;
}
