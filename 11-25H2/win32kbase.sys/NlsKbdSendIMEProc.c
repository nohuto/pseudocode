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

char __fastcall NlsKbdSendIMEProc(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 (__fastcall *v19)(__int64); // rax

  v2 = a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(UserSessionState + 20064) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    if ( *(_QWORD *)(*(_QWORD *)(UserSessionState + 20064) + 120LL) )
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20064);
      v10 = *(_QWORD *)(v9 + 120);
      v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v11, v12, v13) + 48) + 5688LL);
      if ( !v14
        || v14() < 0
        || (v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v15, v17, v18) + 48)
                                                    + 5696LL)) == 0LL
        || (UserSessionState = v19(v10), (UserSessionState & 0x800000) == 0) )
      {
        LOBYTE(UserSessionState) = NlsKbdSendIMENotification(v3, v2);
      }
    }
  }
  return UserSessionState;
}
