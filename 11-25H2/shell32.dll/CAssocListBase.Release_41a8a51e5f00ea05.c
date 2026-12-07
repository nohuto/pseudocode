/*
 * XREFs of ?Release@CAssocListBase@@UEAAKXZ
 * Callers:
 *     ?Release@CAssocListBase@@WBA@EAAKXZ
 * Callees:
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAssocListBase::Release(CAssocListBase *this)
{
  unsigned __int32 v1; // ebx
  CSelectIconSizeCommand *(__fastcall *v2)(CSelectIconSizeCommand *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    v2 = *(CSelectIconSizeCommand *(__fastcall **)(CSelectIconSizeCommand *, char))(*(_QWORD *)this + 40LL);
    if ( v2 == CSelectIconSizeCommand::`vector deleting destructor' )
    {
      CSelectIconSizeCommand::`vector deleting destructor'(this, 1);
    }
    else
    {
      v2(this, 1);
    }
  }
  return v1;
}
