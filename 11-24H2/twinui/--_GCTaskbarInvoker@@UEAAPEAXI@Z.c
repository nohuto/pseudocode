/*
 * XREFs of ??_GCTaskbarInvoker@@UEAAPEAXI@Z @ 0x1801D8900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEdgeInvoker@@UEAA@XZ @ 0x1801D8808 (--1CEdgeInvoker@@UEAA@XZ.c)
 */

CTaskbarInvoker *__fastcall CTaskbarInvoker::`scalar deleting destructor'(CTaskbarInvoker *this, char a2)
{
  CEdgeInvoker::~CEdgeInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
