/*
 * XREFs of ??_EFlattenedShapeSharedData@CRoundedRectangleShape@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CRoundedRectangleShape::FlattenedShapeSharedData *__fastcall CRoundedRectangleShape::FlattenedShapeSharedData::`vector deleting destructor'(
        CRoundedRectangleShape::FlattenedShapeSharedData *this,
        char a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rcx

  v4 = (_QWORD *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    if ( ((*((_QWORD *)this + 12) - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator delete(v4);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  v5 = *((_QWORD *)this + 9);
  if ( v5 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
