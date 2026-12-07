/*
 * XREFs of ??1CInfoBar@@UEAA@XZ
 * Callers:
 *     ??_ECInfoBar@@UEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInfoBar::~CInfoBar(CInfoBar *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CInfoBar::`vftable';
  v2 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DirectUI::Element::~Element(this);
}
