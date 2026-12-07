/*
 * XREFs of ??_GCCachedFileUpdaterActivatedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCachedFileUpdaterActivatedEventArgs@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCachedFileUpdaterActivatedEventArgs *__fastcall CCachedFileUpdaterActivatedEventArgs::`scalar deleting destructor'(
        CCachedFileUpdaterActivatedEventArgs *this,
        char a2)
{
  CCachedFileUpdaterActivatedEventArgs::~CCachedFileUpdaterActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x100);
  }
  return this;
}
