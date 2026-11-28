/*
 * XREFs of ?Release@CAccessibleWrapperBase@@UEAAKXZ @ 0x180538FD0
 * Callers:
 *     ?Release@CAccessibleExWrapperBase@@UEAAKXZ @ 0x1802B83B0 (-Release@CAccessibleExWrapperBase@@UEAAKXZ.c)
 *     ?Release@CAccessibleWrapperBase@@W7EAAKXZ @ 0x180539010 (-Release@CAccessibleWrapperBase@@W7EAAKXZ.c)
 *     ?Release@CAccessibleWrapperBase@@WBA@EAAKXZ @ 0x180539020 (-Release@CAccessibleWrapperBase@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::Release(CAccessibleWrapperBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CAccessibleWrapperBase *, __int64))(*(_QWORD *)this + 224LL))(this, 1LL);
  return v1;
}
