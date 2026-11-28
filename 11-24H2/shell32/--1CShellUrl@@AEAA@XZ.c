/*
 * XREFs of ??1CShellUrl@@AEAA@XZ @ 0x180443B74
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1801C0C90 (-Release@CShellUrl@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1801E67E0 (-Reset@CShellUrl@@QEAAJXZ.c)
 */

void __fastcall CShellUrl::~CShellUrl(CShellUrl *this)
{
  *(_QWORD *)this = &CShellUrl::`vftable';
  CShellUrl::Reset(this);
  LocalFree(*((HLOCAL *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  ILFree(*((LPITEMIDLIST *)this + 9));
  SafeRelease<IViewSettings>((__int64 *)this + 14);
  DPA_DestroyCallback(*((HDPA *)this + 10), (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
}
