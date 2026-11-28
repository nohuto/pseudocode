/*
 * XREFs of ??_GCThreadRefHost@@UEAAPEAXI@Z @ 0x1802E0090
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ @ 0x1801100D0 (-WaitForRefs@CThreadRefHost@@UEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CThreadRefHost *__fastcall CThreadRefHost::`scalar deleting destructor'(CThreadRefHost *this, char a2)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
