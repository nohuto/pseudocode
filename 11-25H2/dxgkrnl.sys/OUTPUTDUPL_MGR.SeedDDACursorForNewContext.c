/*
 * XREFs of ?SeedDDACursorForNewContext@OUTPUTDUPL_MGR@@AEAAXPEAVOUTPUTDUPL_CONTEXT@@I@Z
 * Callers:
 *     ?CompleteInitialization@OUTPUTDUPL_MGR@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 * Callees:
 *     ?GetAdapterLuid@OUTPUTDUPL_MGR@@QEAA?AU_LUID@@XZ
 *     ?GetDDACursorHotspot@DXGSESSIONDATA@@QEBAAEBUtagPOINT@@XZ
 *     ?GetDDACursorPositionForSource@DXGSESSIONDATA@@QEBAEAEBU_LUID@@IPEAUtagPOINT@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetRetainedDDACursorShape@DXGSESSIONDATA@@QEBAPEBU_DXGKARG_SETPOINTERSHAPE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ProcessPointerShape@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OUTPUTDUPL_MGR::SeedDDACursorForNewContext(
        ADAPTER_DISPLAY **this,
        struct OUTPUTDUPL_CONTEXT *a2,
        D3DDDI_VIDEO_PRESENT_SOURCE_ID a3)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  struct _KTHREAD **v8; // rdi
  _DXGKARG_SETPOINTERSHAPE *RetainedDDACursorShape; // rsi
  const struct _LUID *AdapterLuid; // rax
  const struct tagPOINT *DDACursorHotspot; // rax
  tagPOINT v12; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v13[8]; // [rsp+58h] [rbp-21h] BYREF
  _DXGKARG_SETPOINTERSHAPE v14; // [rsp+60h] [rbp-19h] BYREF
  struct _DXGKARG_SETPOINTERPOSITION v15; // [rsp+88h] [rbp+Fh] BYREF

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  v8 = (struct _KTHREAD **)SessionData;
  if ( SessionData )
  {
    if ( *((struct _KTHREAD **)SessionData + 2320) != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1619;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDxgSessionData->GetCursorUpdateLock()->IsOwner()",
        1619LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v12 = 0LL;
    RetainedDDACursorShape = (_DXGKARG_SETPOINTERSHAPE *)DXGSESSIONDATA::GetRetainedDDACursorShape(v8);
    if ( RetainedDDACursorShape )
    {
      AdapterLuid = (const struct _LUID *)OUTPUTDUPL_MGR::GetAdapterLuid(this, (__int64)v13);
      if ( DXGSESSIONDATA::GetDDACursorPositionForSource((DXGSESSIONDATA *)v8, AdapterLuid, a3, &v12) )
      {
        DDACursorHotspot = DXGSESSIONDATA::GetDDACursorHotspot(v8);
        v15.Flags.Value = 0;
        v15.VidPnSourceId = a3;
        v15.X = v12.x - DDACursorHotspot->x;
        v15.Y = v12.y - DDACursorHotspot->y;
        v15.Flags.Value = 1;
        v14 = *RetainedDDACursorShape;
        v14.VidPnSourceId = a3;
        OUTPUTDUPL_CONTEXT::ProcessPointerShape(a2, &v15, &v14);
      }
    }
  }
}
