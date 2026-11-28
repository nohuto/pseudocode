/*
 * XREFs of ??_GCCscWorkOfflineTaskDialog@@QEAAPEAXI@Z @ 0x180468F30
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180469004 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x180468E18 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 */

CCscWorkOfflineTaskDialog *__fastcall CCscWorkOfflineTaskDialog::`scalar deleting destructor'(
        CCscWorkOfflineTaskDialog *this)
{
  CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(this);
  operator delete(this, (const struct std::nothrow_t *)0x1C0);
  return this;
}
