/*
 * XREFs of ??_GCCloseSession@@QEAAPEAXI@Z @ 0x180486000
 * Callers:
 *     ?CDBurn_CloseSession@@YAXH@Z @ 0x18048602C (-CDBurn_CloseSession@@YAXH@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x1804860B0 (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCloseSession@@QEAA@XZ @ 0x180485FD8 (--1CCloseSession@@QEAA@XZ.c)
 */

CCloseSession *__fastcall CCloseSession::`scalar deleting destructor'(CCloseSession *this)
{
  CCloseSession::~CCloseSession(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
