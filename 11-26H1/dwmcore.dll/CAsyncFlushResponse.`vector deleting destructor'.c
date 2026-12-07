/*
 * XREFs of ??_ECAsyncFlushResponse@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

CAsyncFlushResponse *__fastcall CAsyncFlushResponse::`vector deleting destructor'(CAsyncFlushResponse *this, char a2)
{
  volatile signed __int32 *v4; // rcx

  *(_QWORD *)this = &CAsyncFlushResponse::`vftable';
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v4);
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
