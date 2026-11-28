/*
 * XREFs of ??_ECCachedFileUpdaterUI@@UEAAPEAXI@Z @ 0x180289900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCachedFileUpdaterUI@@UEAA@XZ @ 0x1802890D4 (--1CCachedFileUpdaterUI@@UEAA@XZ.c)
 */

CCachedFileUpdaterUI *__fastcall CCachedFileUpdaterUI::`vector deleting destructor'(
        CCachedFileUpdaterUI *this,
        char a2)
{
  CCachedFileUpdaterUI::~CCachedFileUpdaterUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
