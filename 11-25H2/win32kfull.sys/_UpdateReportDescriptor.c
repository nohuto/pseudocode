/*
 * XREFs of ?_UpdateReportDescriptor@@YAXUtagRECT@@KK@Z
 * Callers:
 *     CreatePseudoDigitizerDevice
 * Callees:
 *     <none>
 */

void __fastcall _UpdateReportDescriptor(struct tagRECT *a1, __int64 a2, __int16 a3)
{
  __int16 v4; // bx
  _BYTE *UserSessionState; // rax
  char v7; // dl
  int v8; // ecx
  int v9; // r8d
  char v10; // r9

  v4 = a2;
  UserSessionState = (_BYTE *)W32GetUserSessionState(a1, a2);
  v7 = LOBYTE(a1->bottom) - LOBYTE(a1->top);
  v8 = a1->bottom - a1->top;
  v9 = (a1->right - a1->left) >> 8;
  UserSessionState[57647] = HIBYTE(a3);
  UserSessionState[57761] = HIBYTE(a3);
  UserSessionState[57875] = HIBYTE(a3);
  UserSessionState[57989] = HIBYTE(a3);
  v10 = LOBYTE(a1->right) - LOBYTE(a1->left);
  v8 >>= 8;
  UserSessionState[57641] = v4;
  UserSessionState[57755] = v4;
  UserSessionState[57869] = v4;
  UserSessionState[57983] = v4;
  UserSessionState[57650] = v8;
  UserSessionState[57764] = v8;
  UserSessionState[57878] = v8;
  UserSessionState[57992] = v8;
  UserSessionState[57642] = HIBYTE(v4);
  UserSessionState[57646] = a3;
  UserSessionState[57756] = HIBYTE(v4);
  UserSessionState[57760] = a3;
  UserSessionState[57870] = HIBYTE(v4);
  UserSessionState[57874] = a3;
  UserSessionState[57984] = HIBYTE(v4);
  UserSessionState[57988] = a3;
  UserSessionState[57628] = v10;
  UserSessionState[57629] = v9;
  UserSessionState[57649] = v7;
  UserSessionState[57742] = v10;
  UserSessionState[57743] = v9;
  UserSessionState[57763] = v7;
  UserSessionState[57856] = v10;
  UserSessionState[57857] = v9;
  UserSessionState[57877] = v7;
  UserSessionState[57970] = v10;
  UserSessionState[57971] = v9;
  UserSessionState[57991] = v7;
}
