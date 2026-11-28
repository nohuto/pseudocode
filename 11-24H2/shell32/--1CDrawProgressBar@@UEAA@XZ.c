/*
 * XREFs of ??1CDrawProgressBar@@UEAA@XZ @ 0x18040C458
 * Callers:
 *     ??_ECDrawProgressBar@@UEAAPEAXI@Z @ 0x18040C800 (--_ECDrawProgressBar@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDrawProgressBar::~CDrawProgressBar(PROPVARIANT *this)
{
  *((_DWORD *)&this[1].decVal + 4) += 1000;
  *(_QWORD *)&this->vt = &CDrawProgressBar::`vftable';
  PropVariantClear(this + 3);
  CDrawProgressBase::~CDrawProgressBase((CDrawProgressBase *)this);
}
