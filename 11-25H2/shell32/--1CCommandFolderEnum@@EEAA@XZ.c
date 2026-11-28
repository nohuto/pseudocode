/*
 * XREFs of ??1CCommandFolderEnum@@EEAA@XZ @ 0x180226EA8
 * Callers:
 *     ??_GCCommandFolderEnum@@EEAAPEAXI@Z @ 0x1801BADA0 (--_GCCommandFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x1801AD660 (-Release@CCommandFolder@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandFolderEnum::~CCommandFolderEnum(CCommandFolderEnum *this)
{
  *(_QWORD *)this = &CCommandFolderEnum::`vftable'{for `CEnumAny<IEnumIDList,_ITEMID_CHILD *>'};
  *((_QWORD *)this + 2) = &CCommandFolderEnum::`vftable'{for `CObjectWithSite'};
  CCommandFolder::Release(*((CCommandFolder **)this + 4));
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  *(_QWORD *)this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
}
