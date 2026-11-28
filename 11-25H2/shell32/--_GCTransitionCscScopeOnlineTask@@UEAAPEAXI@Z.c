/*
 * XREFs of ??_GCTransitionCscScopeOnlineTask@@UEAAPEAXI@Z @ 0x180468FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTransitionCscScopeOnlineTask *__fastcall CTransitionCscScopeOnlineTask::`scalar deleting destructor'(
        CTransitionCscScopeOnlineTask *this,
        char a2)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
