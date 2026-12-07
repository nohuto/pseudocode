/*
 * XREFs of ?Alloc@CLimitedMalloc@@UEAAPEAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLimitedMalloc::Alloc(CLimitedMalloc *this, unsigned __int64 a2)
{
  if ( a2 > *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
  }
}
