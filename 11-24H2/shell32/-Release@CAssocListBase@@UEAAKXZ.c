/*
 * XREFs of ?Release@CAssocListBase@@UEAAKXZ @ 0x180126F00
 * Callers:
 *     ?Release@CAssocListBase@@WBA@EAAKXZ @ 0x180481C00 (-Release@CAssocListBase@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x180126F50 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAssocListBase::Release(CAssocListBase *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v2)(CSelectIconSizeCommand *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    v2 = *(void *(__fastcall **)(CSelectIconSizeCommand *__hidden, unsigned int))(*(_QWORD *)this + 40LL);
    if ( v2 == CSelectIconSizeCommand::`vector deleting destructor' )
      CSelectIconSizeCommand::`vector deleting destructor'(this, 1u);
    else
      v2(this, 1u);
  }
  return v1;
}
