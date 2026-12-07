/*
 * XREFs of ??_GCApplicationTileInformation@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicationTileInformation@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CApplicationTileInformation *__fastcall CApplicationTileInformation::`scalar deleting destructor'(
        CApplicationTileInformation *this,
        char a2)
{
  CApplicationTileInformation::~CApplicationTileInformation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  }
  return this;
}
