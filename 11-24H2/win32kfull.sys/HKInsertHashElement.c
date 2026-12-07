/*
 * XREFs of ?HKInsertHashElement@@YAXPEAUtagHOTKEY@@@Z
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall HKInsertHashElement(struct tagHOTKEY *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  v2 = *((_BYTE *)a1 + 36) & 0x7F;
  *((_QWORD *)a1 + 6) = *(_QWORD *)(W32GetUserSessionState(a1) + 8 * v2 + 13968);
  *(_QWORD *)(W32GetUserSessionState(v3) + 8 * v2 + 13968) = a1;
}
