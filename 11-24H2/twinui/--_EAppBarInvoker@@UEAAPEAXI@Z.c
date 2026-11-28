/*
 * XREFs of ??_EAppBarInvoker@@UEAAPEAXI@Z @ 0x1801D60E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AppBarInvoker@@UEAA@XZ @ 0x1801D6050 (--1AppBarInvoker@@UEAA@XZ.c)
 */

AppBarInvoker *__fastcall AppBarInvoker::`vector deleting destructor'(AppBarInvoker *this, char a2)
{
  AppBarInvoker::~AppBarInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
