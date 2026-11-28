/*
 * XREFs of ??1CInfoBar@@UEAA@XZ @ 0x18036B6F0
 * Callers:
 *     ??_ECInfoBar@@UEAAPEAXI@Z @ 0x18036B7B0 (--_ECInfoBar@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CInfoBar::~CInfoBar(CInfoBar *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CInfoBar::`vftable';
  v2 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  DirectUI::Element::~Element(this);
}
