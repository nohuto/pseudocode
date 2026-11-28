/*
 * XREFs of ??_ECTitleBarInvoker@@UEAAPEAXI@Z @ 0x1801D7FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTitleBarInvoker@@UEAA@XZ @ 0x1801D7EA8 (--1CTitleBarInvoker@@UEAA@XZ.c)
 */

CTitleBarInvoker *__fastcall CTitleBarInvoker::`vector deleting destructor'(CTitleBarInvoker *this, char a2)
{
  CTitleBarInvoker::~CTitleBarInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
