/*
 * XREFs of ?ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z
 * Callers:
 *     ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ParseRelativeNameFromParentIDList(
        const ITEMIDLIST *a1,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int v6; // ebx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF
  void *v9; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v6 = SHBindToObject(0LL, a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v9);
  if ( v6 >= 0 )
  {
    pidl = 0LL;
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const wchar_t *, _QWORD, LPITEMIDLIST *, _QWORD))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           0LL,
           L"::{863aa9fd-42df-457b-8e4d-0de1b8015c60}",
           0LL,
           &pidl,
           0LL);
    if ( v6 >= 0 )
    {
      v6 = SHILCombine(a1, pidl, a4);
      ILFree(pidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
