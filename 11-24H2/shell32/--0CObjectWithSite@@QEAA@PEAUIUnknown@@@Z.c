/*
 * XREFs of ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x180186AD8
 * Callers:
 *     ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180186A6C (--0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z @ 0x180228060 (--0CNavigationSite@@QEAA@PEAUIUnknown@@@Z.c)
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___ @ 0x18029E1E8 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180359C9C (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this, struct IUnknown *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return this;
}
