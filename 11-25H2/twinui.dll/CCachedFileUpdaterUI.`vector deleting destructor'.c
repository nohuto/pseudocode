/*
 * XREFs of ??_ECCachedFileUpdaterUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCachedFileUpdaterUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCachedFileUpdaterUI *__fastcall CCachedFileUpdaterUI::`vector deleting destructor'(
        CCachedFileUpdaterUI *this,
        char a2)
{
  CCachedFileUpdaterUI::~CCachedFileUpdaterUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
