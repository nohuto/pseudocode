/*
 * XREFs of ??_GCMergedFldrNamespace@@QEAAPEAXI@Z
 * Callers:
 *     ?_DestroyNamespacesProc@CMergedFolder@@KAHPEAX0@Z
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ
 */

// Hidden C++ exception states: #wind=1
CMergedFldrNamespace *__fastcall CMergedFldrNamespace::`scalar deleting destructor'(CMergedFldrNamespace *this)
{
  CMergedFldrNamespace::_ReleaseNamespace(this);
  operator delete(this, (const struct std::nothrow_t *)0x450);
  return this;
}
