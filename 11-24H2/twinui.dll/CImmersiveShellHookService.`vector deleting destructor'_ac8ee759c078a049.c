/*
 * XREFs of ??_ECImmersiveShellHookService@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveShellHookService@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellHookService@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CImmersiveShellHookService *__fastcall CImmersiveShellHookService::`vector deleting destructor'(
        CImmersiveShellHookService *this,
        char a2)
{
  CImmersiveShellHookService::~CImmersiveShellHookService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x138);
  }
  return this;
}
