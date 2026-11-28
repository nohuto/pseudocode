/*
 * XREFs of ?GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1805653E4
 * Callers:
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18055F4A0 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x180561DA0 (-GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetInfoTipHelpEx(struct IShellFolder *a1, __int64 a2, const struct _ITEMID_CHILD *a3, char *a4)
{
  unsigned int v4; // ebx
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  const struct _ITEMID_CHILD *v10; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0;
  v10 = a3;
  *(_WORD *)a4 = 0;
  if ( a3 )
  {
    GetUIObjectOf = a1->lpVtbl->GetUIObjectOf;
    v9 = 0LL;
    if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))GetUIObjectOf)(
           a1,
           0LL,
           1LL,
           &v10,
           &GUID_00021500_0000_0000_c000_000000000046,
           0LL,
           &v9) >= 0 )
    {
      pv = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 24LL))(v9, 0LL, &pv) >= 0 && pv )
      {
        v4 = 1;
        StringCchCopyW(a4, 1024LL, (char *)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return v4;
}
