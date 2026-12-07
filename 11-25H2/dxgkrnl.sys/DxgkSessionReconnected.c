/*
 * XREFs of DxgkSessionReconnected
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkIncreaseSessionAdapterUniqueness
 *     DxgkLogInternalTriageEvent
 *     DxgkRequestAsyncDisplaySwitchCallout
 *     McTemplateK0q_EtwWriteTransfer
 *     OutputDuplRemoteSessionReconnected
 */

void __fastcall DxgkSessionReconnected(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v4; // edi
  struct DXGGLOBAL *Global; // rax
  int v6; // eax
  __int64 v7; // rbx
  DXGGLOBAL *v8; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  _BYTE v12[8]; // [rsp+50h] [rbp-30h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h]
  char v16; // [rsp+70h] [rbp-10h]

  v14 = -1;
  v4 = (unsigned __int8)a1;
  v15 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2199;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2199);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2199);
  DxgkLogCodePointPacket(0x6Du, 6u, v4, 0, 0LL);
  DxgkIncreaseSessionAdapterUniqueness();
  if ( (_BYTE)v4 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSESSIONMGR::SetConsoleSession(*((CTTMDEVICE ***)Global + 122), 1);
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 76302) )
    {
      v12[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v12, 0LL, 0x3Fu, 0);
      v6 = DxgkRequestAsyncDisplaySwitchCallout(0LL, v13, 0x200000000LL);
      if ( v6 < 0 )
      {
        v7 = v6;
        WdLogSingleEntry1(2LL, v6);
        WdLogGlobalForLineNumber = 5425;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed DxgkRequestAsyncDisplaySwitchCallout for HDR power policy change(Status = 0x%I64x).",
          v7,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_DWORD *)DXGGLOBAL::GetGlobal() + 76302) = 0;
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v12);
    }
  }
  else
  {
    OutputDuplRemoteSessionReconnected(a2);
  }
  v8 = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(v8);
  if ( SessionData )
  {
    *((_BYTE *)SessionData + 18496) = 1;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v14);
    }
  }
}
