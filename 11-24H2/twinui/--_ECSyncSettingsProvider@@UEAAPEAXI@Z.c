/*
 * XREFs of ??_ECSyncSettingsProvider@@UEAAPEAXI@Z @ 0x1802DDC20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSyncSettingsProvider@@UEAA@XZ @ 0x1802DDBB8 (--1CSyncSettingsProvider@@UEAA@XZ.c)
 */

CSyncSettingsProvider *__fastcall CSyncSettingsProvider::`vector deleting destructor'(
        CSyncSettingsProvider *this,
        char a2)
{
  CSyncSettingsProvider::~CSyncSettingsProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
