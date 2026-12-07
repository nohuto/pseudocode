/*
 * XREFs of EtwTraceIdleStatus
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     McTemplateK0qqqqqqq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void EtwTraceIdleStatus()
{
  unsigned __int64 v0; // rcx
  __int64 v1; // r15
  __int64 UserSessionState; // rax
  char v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  int v10; // esi
  int v11; // ebp
  int v12; // r14d
  __int64 v13; // rax
  int v14; // edi
  int v15; // ebx
  int CurrentWin32kSessionId; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8

  if ( (W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1402ACDD8 - 1) > 2u
    && (qword_1402ACDC0 & 0x2000000000008000LL) != 0
    && (qword_1402ACDC8 & 0x2000000000008000LL) == qword_1402ACDC8 )
  {
    v0 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
    v1 = (v0 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    UserSessionState = W32GetUserSessionState(v0, v1);
    v3 = v1 - CInputGlobals::GetLastInputTime(*(PULONG_PTR *)(UserSessionState + 3056));
    v6 = (_DWORD *)W32GetUserSessionState(v5, v4);
    v9 = v6;
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v10 = v6[725];
      v11 = v6[727];
      v12 = v6[670];
      v13 = W32GetUserSessionState(v8, v7);
      v14 = v9[668];
      v15 = *(_DWORD *)(v13 + 50328);
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      McTemplateK0qqqqqqq_EtwWriteTransfer(v18, v17, v19, CurrentWin32kSessionId, v3, v14, v15, v12, v11, v10);
    }
  }
}
