/*
 * XREFs of ??_GCCscWorkOfflineTaskDialog@@QEAAPEAXI@Z @ 0x18045CEF0
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18045CFC4 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x18045CDD8 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 */

CCscWorkOfflineTaskDialog *__fastcall CCscWorkOfflineTaskDialog::`scalar deleting destructor'(
        CCscWorkOfflineTaskDialog *this)
{
  CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(this);
  operator delete(this, (const struct std::nothrow_t *)0x1C0);
  return this;
}
