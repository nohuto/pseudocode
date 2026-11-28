/*
 * XREFs of ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x1802EB1E4
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18009BB50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CDefView::_AddCopyHook(CDefView *this)
{
  struct _DSA *v2; // rcx
  _QWORD pitem[2]; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockExclusive(&g_srwDefViewCopyHookLock);
  v2 = g_hdsaDefViewCopyHook;
  if ( g_hdsaDefViewCopyHook || (g_hdsaDefViewCopyHook = DSA_Create(16, 4), (v2 = g_hdsaDefViewCopyHook) != 0LL) )
  {
    pitem[0] = *((_QWORD *)this + 90);
    pitem[1] = this;
    if ( DSA_InsertItem(v2, 0x7FFFFFFF, pitem) != -1 )
      _InterlockedIncrement((volatile signed __int32 *)this + 135);
  }
  ReleaseSRWLockExclusive(&g_srwDefViewCopyHookLock);
}
