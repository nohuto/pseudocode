/*
 * XREFs of ?Release@CMILRefCountBase@@UEAAKXZ
 * Callers:
 *     ?Release@CDWMDXGIEnumeration@@QEBAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILRefCountBase::Release(CMILRefCountBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CMILRefCountBase *, __int64))(*(_QWORD *)this + 16LL))(this, 1LL);
  }
  return v1;
}
