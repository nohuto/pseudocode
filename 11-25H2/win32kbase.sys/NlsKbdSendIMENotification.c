/*
 * XREFs of NlsKbdSendIMENotification
 * Callers:
 *     NlsKbdSendIMEProc
 * Callees:
 *     IoControl
 */

char __fastcall NlsKbdSendIMENotification(__int64 a1, __int64 a2)
{
  int v2; // ebx
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx

  v2 = a2;
  v3 = a1;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 15088);
  if ( v4 && (*(_BYTE *)(v4 + 2) & 1) != 0 )
  {
    *(_WORD *)(W32GetUserSessionState(v6, v5) + 15336) = 0;
    *(_DWORD *)(W32GetUserSessionState(v9, v8) + 15340) = v3;
    *(_DWORD *)(W32GetUserSessionState(v11, v10) + 15344) = v2;
    IoControl(4LL, v12);
  }
  return 1;
}
