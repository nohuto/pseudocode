/*
 * XREFs of ?IsHandleEntryAccessibleForIL@@YAHPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ValidateHandleSecure
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 *     EtwTraceUIPIHandleValidationError
 *     UserSetLastError
 */

__int64 __fastcall IsHandleEntryAccessibleForIL(struct _HANDLEENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rcx
  PEPROCESS *CurrentProcessWin32Process; // rax
  PEPROCESS *v9; // rsi
  struct tagPROCESSINFO *v10; // rdi
  __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // bl
  __int64 v17; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = *(_QWORD *)(UserSessionState + 21016);
  v6 = 5LL * (unsigned int)(((__int64)a1 - *(_QWORD *)(UserSessionState + 21072)) >> 5);
  CurrentProcessWin32Process = (PEPROCESS *)PsGetCurrentProcessWin32Process(v7);
  v9 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process || !CurrentProcessWin32Process )
  {
    return 1LL;
  }
  v10 = 0LL;
  v11 = *((_WORD *)&unk_14025300C + 12 * *((unsigned __int8 *)a1 + 24));
  if ( (v11 & 2) != 0 )
  {
    v10 = *(struct tagPROCESSINFO **)(v5 + 8 * v6 + 8);
  }
  else if ( (v11 & 1) != 0 )
  {
    v12 = *(_QWORD *)(v5 + 8 * v6 + 8);
    if ( v12 )
    {
      v10 = *(struct tagPROCESSINFO **)(v12 + 464);
    }
  }
  if ( !v10
    || *(_QWORD *)v10 == *(_QWORD *)(W32GetUserGdiSessionState() + 40)
    || UIPrivilegeIsolation::CheckAccess((__int64)(v9 + 37), (__int64)v10 + 296, 0) )
  {
    return 1LL;
  }
  v16 = *((_BYTE *)a1 + 24);
  v17 = W32GetUserSessionState(v14, v13, v15);
  EtwTraceUIPIHandleValidationError(
    v9,
    v10,
    **(_QWORD **)(*(_QWORD *)(v17 + 21016) + 40LL * (unsigned int)(((__int64)a1 - *(_QWORD *)(v17 + 21072)) >> 5)),
    v16);
  UserSetLastError(5);
  return 0LL;
}
