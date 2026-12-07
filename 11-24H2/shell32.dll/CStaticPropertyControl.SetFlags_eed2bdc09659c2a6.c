/*
 * XREFs of ?SetFlags@CStaticPropertyControl@@UEAAJHH@Z
 * Callers:
 *     ??0CStaticPropertyControl@@QEAA@XZ
 *     ?SetFlags@CStaticPropertyControl@@W7EAAJHH@Z
 * Callees:
 *     ?SetFlags@CPropertyControlBase@@UEAAJHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStaticPropertyControl::SetFlags(CStaticPropertyControl *this, int a2, int a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx

  v4 = *((_QWORD *)this + 34);
  v5 = a2 | 2;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, v5);
  }
  return CPropertyControlBase::SetFlags(this, v5, a3);
}
