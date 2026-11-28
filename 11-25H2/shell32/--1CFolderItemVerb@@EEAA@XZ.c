/*
 * XREFs of ??1CFolderItemVerb@@EEAA@XZ @ 0x18055EE78
 * Callers:
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x18055EFEC (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x180560000 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 */

void __fastcall CFolderItemVerb::~CFolderItemVerb(CFolderItemVerb *this)
{
  *(_QWORD *)this = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
  *((_QWORD *)this + 1) = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
  CFolderItemVerbs::Release(*((CFolderItemVerbs **)this + 9));
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 7);
}
