/*
 * XREFs of ?InitNew@CClientExtractIcon@@UEAAJXZ @ 0x1804107B0
 * Callers:
 *     ??1?$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ @ 0x1804100B0 (--1-$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CClientExtractIcon::InitNew(CClientExtractIcon *this)
{
  HKEY v2; // rcx
  __int64 v3; // rax
  OLECHAR *v4; // rcx
  OLECHAR *v5; // rcx

  SafeRelease<IViewSettings>((__int64 *)this + 5);
  SafeRelease<IViewSettings>((__int64 *)this + 6);
  ILFree(*((LPITEMIDLIST *)this + 7));
  v2 = (HKEY)*((_QWORD *)this + 12);
  if ( v2 )
    RegCloseKey(v2);
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = 0LL;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
    *((_QWORD *)this + 11) = 0LL;
  }
  SysFreeString(*((BSTR *)this + 8));
  v4 = (OLECHAR *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 8) = 0LL;
  SysFreeString(v4);
  v5 = (OLECHAR *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 9) = 0LL;
  SysFreeString(v5);
  *((_QWORD *)this + 10) = 0LL;
  return 0LL;
}
