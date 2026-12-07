/*
 * XREFs of EtwTraceUserIsActive
 * Callers:
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 * Callees:
 *     McTemplateK0qqm_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall EtwTraceUserIsActive(_DWORD *a1, LONGLONG *a2, __int64 a3)
{
  LONGLONG v5; // rbx
  __int64 UserSessionState; // rcx
  ULONG64 v7; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  int CurrentWin32kSessionId; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  LONGLONG TimeQuadPart; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v7 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (unsigned int)(v7 - *(_DWORD *)(UserSessionState + 56752)) < 0xEA60 )
  {
    return 0LL;
  }
  *(_DWORD *)(UserSessionState + 56752) = v7;
  if ( !*(_QWORD *)(W32GetUserSessionState(UserSessionState, 0xFFFFF78000000004uLL, v7) + 20080) )
  {
    v13 = 0;
    goto LABEL_18;
  }
  v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20080);
  v13 = *(_DWORD *)(*(_QWORD *)(v12 + 464) + 56LL);
  v17 = *(_QWORD *)(W32GetUserSessionState(v12, v14, v15) + 20080);
  if ( !**(_QWORD **)(v17 + 464) )
  {
LABEL_18:
    TimeQuadPart = 0LL;
    goto LABEL_6;
  }
  v19 = W32GetUserSessionState(v17, v16, v18);
  TimeQuadPart = PsGetProcessCreateTimeQuadPart(**(PEPROCESS **)(*(_QWORD *)(v19 + 20080) + 464LL));
  v5 = TimeQuadPart;
LABEL_6:
  if ( a1 )
  {
    *a1 = v13;
  }
  if ( a2 )
  {
    *a2 = v5;
  }
  if ( (W32kEtwEnabledKeyword & 0x8000000000020000uLL) != 0
    && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
    && (qword_1402ADDC0 & 0x8000000000020000uLL) != 0
    && (qword_1402ADDC8 & 0x8000000000020000uLL) == qword_1402ADDC8
    && (Microsoft_Windows_Win32kEnableBits & 0x20) != 0 )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    McTemplateK0qqm_EtwWriteTransfer(
      (__int64)&TimeQuadPart,
      v21,
      v22,
      CurrentWin32kSessionId,
      v13,
      (__int64)&TimeQuadPart);
  }
  return 1LL;
}
