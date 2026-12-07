/*
 * XREFs of NlsKbdSendIMENotification
 * Callers:
 *     NlsKbdSendIMEProc
 * Callees:
 *     IoControl
 */

char __fastcall NlsKbdSendIMENotification(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8

  v3 = a2;
  v4 = a1;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 15088);
  if ( v5 && (*(_BYTE *)(v5 + 2) & 1) != 0 )
  {
    *(_WORD *)(W32GetUserSessionState(v7, v6, v8) + 15336) = 0;
    *(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 15340) = v4;
    *(_DWORD *)(W32GetUserSessionState(v14, v13, v15) + 15344) = v3;
    IoControl(4LL, v16, v17);
  }
  return 1;
}
