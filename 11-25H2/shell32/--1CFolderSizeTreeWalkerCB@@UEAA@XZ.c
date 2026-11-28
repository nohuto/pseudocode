/*
 * XREFs of ??1CFolderSizeTreeWalkerCB@@UEAA@XZ @ 0x180494614
 * Callers:
 *     ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x180494690 (--_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180391E9C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

void __fastcall CFolderSizeTreeWalkerCB::~CFolderSizeTreeWalkerCB(CFolderContentsInfo **this)
{
  *this = (CFolderContentsInfo *)&CFolderSizeTreeWalkerCB::`vftable';
  CFolderContentsInfo::Release(this[2]);
  *this = (CFolderContentsInfo *)&CBaseTreeWalkerCB::`vftable';
}
