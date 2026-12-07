/*
 * XREFs of ?GetSize@CLimitedMalloc@@UEAA_KPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLimitedMalloc::GetSize(CLimitedMalloc *this, void *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), a2);
}
