/*
 * XREFs of ??_GWindowManagementEvents@@UEAAPEAXI@Z
 * Callers:
 *     ??_EWindowManagementEvents@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1WindowManagementEvents@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

WindowManagementEvents *__fastcall WindowManagementEvents::`scalar deleting destructor'(
        WindowManagementEvents *this,
        char a2)
{
  WindowManagementEvents::~WindowManagementEvents(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x200);
  }
  return this;
}
