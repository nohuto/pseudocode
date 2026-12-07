/*
 * XREFs of ?Release@CPenSession@@QEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@VCPenSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPenSession::Release(CPenSession *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CPenSession *, __int64))(*(_QWORD *)this + 16LL))(this, 1LL);
  }
  return v1;
}
