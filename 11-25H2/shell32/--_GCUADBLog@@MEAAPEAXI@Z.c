/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x180521140
 * Callers:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x180225D60 (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??1CUADBLog@@MEAA@XZ @ 0x1801C31CC (--1CUADBLog@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB20);
  return this;
}
