/*
 * XREFs of ?Release@CAccessibleWrapperBase@@UEAAKXZ
 * Callers:
 *     ?Release@CAccessibleExWrapperBase@@UEAAKXZ
 *     ?Release@CAccessibleWrapperBase@@W7EAAKXZ
 *     ?Release@CAccessibleWrapperBase@@WBA@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessibleWrapperBase::Release(CAccessibleWrapperBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CAccessibleWrapperBase *, __int64))(*(_QWORD *)this + 224LL))(this, 1LL);
  }
  return v1;
}
