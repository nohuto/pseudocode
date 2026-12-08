/*
 * XREFs of DxgkRegisterDwmProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReferenceCurrentProcessAsDwm@DXGSESSIONDATA@@QEAAXXZ
 *     ?VidSchRegisterAsDwm@VIDSCH_EXPORT@@QEAAJPEAVDXGPROCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 DxgkRegisterDwmProcess()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  __int64 CurrentProcessSessionId; // rdx
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v9; // rdi
  VIDSCH_EXPORT *v10; // rbx
  struct DXGPROCESS *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+28h] [rbp-30h]

  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(v1, v0, v3, v4, v12, v13);
    DxgkLogCodePointPacketForSession(115, CurrentProcessSessionId, 0, 1u, 0, 0LL);
    *((_DWORD *)Current + 102) |= 4u;
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    DXGSESSIONDATA::ReferenceCurrentProcessAsDwm(SessionData);
    v9 = 0LL;
    *(_BYTE *)(*((_QWORD *)Current + 8) + 138LL) = 1;
    while ( (unsigned int)v9 < 2 )
    {
      DXGGLOBAL::GetGlobal();
      if ( DXGGLOBAL::m_pDxgmmsExport[v9] )
      {
        v10 = (VIDSCH_EXPORT *)*((_QWORD *)DXGGLOBAL::GetGlobal() + v9 + 34);
        v11 = DXGPROCESS::GetCurrent();
        result = VIDSCH_EXPORT::VidSchRegisterAsDwm(v10, v11);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v9 = (unsigned int)(v9 + 1);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3782;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"An attempt was made to register the DWM process for a process that has no DXGPROCESS",
      3782LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
}
