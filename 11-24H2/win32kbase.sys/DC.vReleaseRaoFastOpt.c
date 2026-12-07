/*
 * XREFs of ?vReleaseRaoFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 */

void __fastcall DC::vReleaseRaoFastOpt(DC *this, GdiHandleManager **a2)
{
  struct _ENTRY *EntryFromObject; // rax

  *((_DWORD *)this + 9) |= 0x10u;
  EntryFromObject = GdiHandleManager::GetEntryFromObject(a2[709], this);
  *((_BYTE *)EntryFromObject + 15) |= 4u;
}
