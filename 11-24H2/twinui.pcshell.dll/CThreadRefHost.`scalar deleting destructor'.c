/*
 * XREFs of ??_GCThreadRefHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ
 */

// Hidden C++ exception states: #wind=1
CThreadRefHost *__fastcall CThreadRefHost::`scalar deleting destructor'(CThreadRefHost *this, char a2)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
