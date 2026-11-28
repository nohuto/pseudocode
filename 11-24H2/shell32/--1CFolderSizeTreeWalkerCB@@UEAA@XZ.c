/*
 * XREFs of ??1CFolderSizeTreeWalkerCB@@UEAA@XZ @ 0x180488EA4
 * Callers:
 *     ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x180488F20 (--_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18038A46C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

void __fastcall CFolderSizeTreeWalkerCB::~CFolderSizeTreeWalkerCB(CFolderContentsInfo **this)
{
  *this = (CFolderContentsInfo *)&CFolderSizeTreeWalkerCB::`vftable';
  CFolderContentsInfo::Release(this[2]);
  *this = (CFolderContentsInfo *)&CBaseTreeWalkerCB::`vftable';
}
