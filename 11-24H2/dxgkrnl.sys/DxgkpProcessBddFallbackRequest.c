/*
 * XREFs of ?DxgkpProcessBddFallbackRequest@@YAJXZ
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?DxgIsRemoteSession@@YAHXZ
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgkpStopRenderAndSessionDisplayAdapters@@YAJAEAW4_DXGK_DIAG_BDD_FALLBACK_STAGE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _DXGKCALLONEXIT__lambda_08eb156061239d993e5d2d91fbebcd02____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_c3ca0f1b20cb60bd090746c889f5de55_::_lambda_c3ca0f1b20cb60bd090746c889f5de55_
 *     DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8___
 *     DxgkLogInternalTriageEvent
 *     DxgkSetIndirectDisplayRenderAdapter
 */

__int64 DxgkpProcessBddFallbackRequest(void)
{
  unsigned int v0; // edi
  __int64 v1; // rbx
  __int128 *v2; // rax
  __int128 v3; // xmm1
  unsigned int v4; // ebx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v8; // rax
  struct DXGGLOBAL *v9; // rax
  char v10; // r14
  unsigned int v11; // esi
  struct DXGADAPTER **v12; // rbx
  int v13; // [rsp+50h] [rbp-79h] BYREF
  _DWORD v14[2]; // [rsp+58h] [rbp-71h] BYREF
  char *v15; // [rsp+60h] [rbp-69h]
  struct _LUID v16; // [rsp+68h] [rbp-61h] BYREF
  __int128 v17[2]; // [rsp+70h] [rbp-59h] BYREF
  _BYTE v18[40]; // [rsp+90h] [rbp-39h] BYREF
  char v19; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD v20[11]; // [rsp+C8h] [rbp-1h] BYREF
  char v21; // [rsp+130h] [rbp+67h] BYREF
  bool v22; // [rsp+138h] [rbp+6Fh] BYREF
  int v23; // [rsp+140h] [rbp+77h] BYREF
  int v24; // [rsp+148h] [rbp+7Fh] BYREF

  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304882)
    && !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304880)
    && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13171;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Investigate why DWM failed to initialize, contact basevid",
      13171LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v0 = -1073741823;
    v23 = 1;
    v24 = -1073741823;
    v13 = 0;
    v1 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 124);
    v22 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 125) == v1;
    v2 = (__int128 *)lambda_c3ca0f1b20cb60bd090746c889f5de55_::_lambda_c3ca0f1b20cb60bd090746c889f5de55_(
                       v20,
                       (__int64)&v24,
                       (__int64)&v23,
                       (__int64)&v22,
                       (__int64)&v13);
    v3 = v2[1];
    v17[0] = *v2;
    v17[1] = v3;
    DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8_((__int64)v18, v17);
    if ( ((dword_14016C588 - 10) & 0xFFFFFFF9) == 0 && dword_14016C588 != 12 )
    {
      v23 = 2;
      v4 = -1073741637;
LABEL_21:
      v24 = v4;
      goto LABEL_22;
    }
    if ( !(unsigned int)DxgIsRemoteSession() )
    {
      v13 = 1;
LABEL_9:
      v0 = DxgkpStopRenderAndSessionDisplayAdapters((enum _DXGK_DIAG_BDD_FALLBACK_STAGE *)&v23);
LABEL_10:
      v24 = v0;
      DXGKCALLONEXIT__lambda_08eb156061239d993e5d2d91fbebcd02____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v18);
      return v0;
    }
    if ( (unsigned int)DxgIsRemoteSessionUsingWddmMonitors() )
    {
      v13 = 2;
      Global = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(Global);
      if ( SessionData )
      {
        *((_BYTE *)SessionData + 18505) = 0;
      }
      v8 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 123);
      if ( !v8 )
      {
        v23 = 2;
LABEL_20:
        v4 = -1073741275;
        goto LABEL_21;
      }
      v16 = *(struct _LUID *)(v8 + 412);
      v15 = &v19;
      v14[0] = 0;
      v14[1] = 1;
      v9 = DXGGLOBAL::GetGlobal();
      v24 = DXGGLOBAL::IterateAdaptersWithCallback(
              (__int64)v9,
              (__int64 (__fastcall *)(_QWORD *, void *))DxgkpAdapterRefCallback,
              v14,
              4);
      if ( v24 < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 13256;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"As we do not support more than one remote ID adapter we would not expect the search to fail",
          13256LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v23 = 4;
        v4 = v24;
LABEL_22:
        DXGKCALLONEXIT__lambda_08eb156061239d993e5d2d91fbebcd02____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v18);
        return v4;
      }
      if ( !v14[0] )
      {
        v23 = 6;
        goto LABEL_20;
      }
      v10 = 1;
      v11 = 0;
      do
      {
        v12 = (struct DXGADAPTER **)&v15[16 * v11];
        v21 = 0;
        v24 = DxgkSetIndirectDisplayRenderAdapter(*v12, &v16, &v21);
        if ( v24 < 0 || !v21 )
        {
          v10 = 0;
        }
        DXGADAPTER::ReleaseReference(*v12);
        ++v11;
      }
      while ( v11 < v14[0] );
      if ( v10 )
      {
        v0 = 0;
        goto LABEL_10;
      }
    }
    else
    {
      v13 = 3;
      if ( v22 )
      {
        goto LABEL_9;
      }
    }
    v23 = 7;
    goto LABEL_10;
  }
  return 0LL;
}
