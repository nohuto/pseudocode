/*
 * XREFs of ?xxxShowWindowPolicyHandler@CallShell@@YA_NPEAUtagWND@@IPEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 * Callers:
 *     ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 * Callees:
 *     ?TraceLoggingShowWindowShellCalloutResult@@YAXPEBUtagWND@@_KHIW4SHELL_SPECIFIED_SHOW_COMMAND@@@Z
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 */

unsigned __int8 __fastcall CallShell::xxxShowWindowPolicyHandler(
        CallShell *this,
        struct tagWND *a2,
        __int64 a3,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *a4)
{
  unsigned __int8 v6; // al
  int v7; // r10d
  unsigned __int8 v8; // si

  *(_QWORD *)a3 = *(_QWORD *)this;
  *(_DWORD *)(a3 + 8) = 1;
  *(_DWORD *)(a3 + 16) = (_DWORD)a2;
  *((_DWORD *)this + 96) |= 2u;
  v6 = anonymous_namespace_::xxxCallIAMWindowManagementHandler(a3, 0LL);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    v7 = *(_DWORD *)(a3 + 20);
  }
  TraceLoggingShowWindowShellCalloutResult((int *)this, 0LL, v6, *(_DWORD *)(a3 + 16), v7);
  return v8;
}
