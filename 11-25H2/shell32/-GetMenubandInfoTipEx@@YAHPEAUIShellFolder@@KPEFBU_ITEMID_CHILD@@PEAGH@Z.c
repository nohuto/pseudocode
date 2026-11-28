/*
 * XREFs of ?GetMenubandInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180574AEC
 * Callers:
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180585690 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall GetMenubandInfoTipEx(
        struct IShellFolder *a1,
        unsigned int a2,
        const ITEMIDLIST *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned int v6; // esi
  int v8; // ebx
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rax
  WCHAR *v10; // rcx
  LPCWSTR pszStr1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  const ITEMIDLIST *v14; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0;
  v14 = a3;
  v6 = a2;
  v8 = -2147024809;
  if ( !a3 )
    goto LABEL_17;
  if ( (a2 & 1) != 0 )
  {
    DisplayNameOfW((__int64)a1, a3, 1u, a4, a5);
    v6 &= ~1u;
  }
  GetUIObjectOf = a1->lpVtbl->GetUIObjectOf;
  v13 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const ITEMIDLIST **, GUID *, _QWORD, __int64 *))GetUIObjectOf)(
         a1,
         0LL,
         1LL,
         &v14,
         &GUID_00021500_0000_0000_c000_000000000046,
         0LL,
         &v13);
  if ( v8 >= 0 )
  {
    pszStr1 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v13 + 24LL))(v13, v6, &pszStr1);
    if ( v8 >= 0 && (v10 = (WCHAR *)pszStr1) != 0LL )
    {
      if ( *pszStr1 )
      {
        if ( StrCmpCW(pszStr1, a4) )
        {
          if ( !*a4 || (v8 = StringCchCatW(a4, a5, (char *)L"\r\n"), v8 >= 0) )
            v8 = StringCchCatW(a4, a5, (char *)pszStr1);
        }
        v10 = (WCHAR *)pszStr1;
      }
      CoTaskMemFree(v10);
    }
    else
    {
      v8 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v8 < 0 )
LABEL_17:
    *a4 = 0;
  return v8 >= 0;
}
