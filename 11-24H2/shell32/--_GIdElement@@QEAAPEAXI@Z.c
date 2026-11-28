/*
 * XREFs of ??_GIdElement@@QEAAPEAXI@Z @ 0x1803580A0
 * Callers:
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18011C0C0 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1801AC74C (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x18022419C (-Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPITEMIDLIST *__fastcall IdElement::`scalar deleting destructor'(LPITEMIDLIST *this)
{
  ILFree(*this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
