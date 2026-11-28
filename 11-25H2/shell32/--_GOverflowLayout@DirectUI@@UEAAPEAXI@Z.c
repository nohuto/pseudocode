/*
 * XREFs of ??_GOverflowLayout@DirectUI@@UEAAPEAXI@Z @ 0x18054F960
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

DirectUI::OverflowLayout *__fastcall DirectUI::OverflowLayout::`scalar deleting destructor'(
        DirectUI::OverflowLayout *this,
        char a2)
{
  DirectUI::Layout::~Layout(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
