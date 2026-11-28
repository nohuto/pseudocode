/*
 * XREFs of ?CDBurn_CloseSession@@YAXH@Z @ 0x18048602C
 * Callers:
 *     SHELL32_CDBurn_CloseSession @ 0x18030A820 (SHELL32_CDBurn_CloseSession.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18024F27C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??_GCCloseSession@@QEAAPEAXI@Z @ 0x180486000 (--_GCCloseSession@@QEAAPEAXI@Z.c)
 */

void __fastcall CDBurn_CloseSession(int a1)
{
  CCloseSession *v2; // rax
  CCloseSession *v3; // rbx

  SHTraceSQMCount(&CDBurn_SQM_CloseSession_Command, 4327);
  v2 = (CCloseSession *)operator new(0x18uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 1) = 0;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *(_DWORD *)v2 = a1;
    if ( !SHCreateThread(CCloseSession::s_CloseThreadProc, v2, 5u, 0LL) )
      CCloseSession::`scalar deleting destructor'(v3);
  }
}
