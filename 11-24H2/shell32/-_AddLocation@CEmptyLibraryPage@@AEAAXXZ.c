/*
 * XREFs of ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x180382F90
 * Callers:
 *     ?OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180382D60 (-OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F624 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     LibraryAddLocationWithUI @ 0x180524014 (LibraryAddLocationWithUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEmptyLibraryPage::_AddLocation(CEmptyLibraryPage *this, const struct _GUID *a2)
{
  IUnknown *v3; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-20h] BYREF

  punk = 0LL;
  if ( (int)IUnknown_QueryCurrentItem(*((struct IUnknown **)this + 27), a2, (void **)&punk) >= 0 )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 27);
    phwnd = 0LL;
    IUnknown_GetWindow(v3, &phwnd);
    WinSqmSetDWORD(0LL, 6578LL, 0LL);
    LibraryAddLocationWithUI(phwnd, *((struct IUnknown **)this + 27), punk, 0LL, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
