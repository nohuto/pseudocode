/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x180510B80
 * Callers:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1802290E0 (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??1CUADBLog@@MEAA@XZ @ 0x1801C93CC (--1CUADBLog@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB20);
  return this;
}
