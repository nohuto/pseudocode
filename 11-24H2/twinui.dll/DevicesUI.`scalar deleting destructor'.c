/*
 * XREFs of ??_GDevicesUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DevicesUI *__fastcall DevicesUI::`scalar deleting destructor'(DevicesUI *this, char a2)
{
  DevicesUI::~DevicesUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x310);
  }
  return this;
}
