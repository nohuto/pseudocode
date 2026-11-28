/*
 * XREFs of ??1CShellUrl@@AEAA@XZ @ 0x18044FBA4
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1801BAEB0 (-Release@CShellUrl@@UEAAKXZ.c)
 * Callees:
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x18000DDC8 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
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
