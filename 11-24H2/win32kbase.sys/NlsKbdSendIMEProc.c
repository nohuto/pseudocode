/*
 * XREFs of NlsKbdSendIMEProc
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsConvOrNonConvProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKanaEventProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callees:
 *     _guard_dispatch_icall
 *     NlsKbdSendIMENotification
 */

char __fastcall NlsKbdSendIMEProc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int (*v17)(void); // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 (__fastcall *v22)(__int64); // rax

  v3 = a2;
  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(UserSessionState + 20064) )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    v11 = *(_QWORD *)(UserSessionState + 20064);
    if ( *(_QWORD *)(v11 + 120) )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20064);
      v13 = *(_QWORD *)(v12 + 120);
      v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v14, v15, v16) + 48) + 5688LL);
      if ( !v17
        || v17() < 0
        || (v22 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20, v19, v18, v21) + 48)
                                                    + 5696LL)) == 0LL
        || (UserSessionState = v22(v13), (UserSessionState & 0x800000) == 0) )
      {
        LOBYTE(UserSessionState) = NlsKbdSendIMENotification(v4, v3, v18);
      }
    }
  }
  return UserSessionState;
}
