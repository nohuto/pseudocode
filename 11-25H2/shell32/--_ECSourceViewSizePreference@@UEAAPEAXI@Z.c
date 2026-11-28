/*
 * XREFs of ??_ECSourceViewSizePreference@@UEAAPEAXI@Z @ 0x1805AACD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSourceViewSizePreference@@UEAA@XZ @ 0x1805AAC10 (--1CSourceViewSizePreference@@UEAA@XZ.c)
 */

void **__fastcall CSourceViewSizePreference::`vector deleting destructor'(void **this, char a2)
{
  CSourceViewSizePreference::~CSourceViewSizePreference(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
