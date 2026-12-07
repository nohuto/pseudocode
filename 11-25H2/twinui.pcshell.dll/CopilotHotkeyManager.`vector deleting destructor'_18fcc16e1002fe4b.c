/*
 * XREFs of ??_ECopilotHotkeyManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECopilotHotkeyManager@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CopilotHotkeyManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CopilotHotkeyManager *__fastcall CopilotHotkeyManager::`vector deleting destructor'(
        CopilotHotkeyManager *this,
        char a2)
{
  CopilotHotkeyManager::~CopilotHotkeyManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x318);
  }
  return this;
}
