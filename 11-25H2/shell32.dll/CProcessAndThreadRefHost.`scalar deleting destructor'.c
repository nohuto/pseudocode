/*
 * XREFs of ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ
 */

// Hidden C++ exception states: #wind=1
CProcessAndThreadRefHost *__fastcall CProcessAndThreadRefHost::`scalar deleting destructor'(
        CProcessAndThreadRefHost *this,
        char a2)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
