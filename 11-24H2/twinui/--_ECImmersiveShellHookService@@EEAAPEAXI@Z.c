/*
 * XREFs of ??_ECImmersiveShellHookService@@EEAAPEAXI@Z @ 0x18030FBCC
 * Callers:
 *     ??_ECImmersiveShellHookService@@GDA@EAAPEAXI@Z @ 0x18030FB70 (--_ECImmersiveShellHookService@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveShellHookService@@EEAA@XZ @ 0x18030FAAC (--1CImmersiveShellHookService@@EEAA@XZ.c)
 */

CImmersiveShellHookService *__fastcall CImmersiveShellHookService::`vector deleting destructor'(
        CImmersiveShellHookService *this,
        char a2)
{
  CImmersiveShellHookService::~CImmersiveShellHookService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
