/*
 * XREFs of ??_GSharingUI@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SharingUI@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SharingUI *__fastcall SharingUI::`scalar deleting destructor'(SharingUI *this, char a2)
{
  SharingUI::~SharingUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x3B8);
  }
  return this;
}
