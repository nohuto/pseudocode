/*
 * XREFs of ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18025649C
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x180252514 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180252700 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1802599F0 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 * Callees:
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801A2A9C (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_HasFiles(ITEMIDLIST *pidl, int a2)
{
  unsigned int v3; // ebx
  int v5; // edi
  __int64 v7; // [rsp+38h] [rbp-29h] BYREF
  void *ppv; // [rsp+40h] [rbp-21h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp-19h] BYREF
  LPCWCH lpString1[10]; // [rsp+58h] [rbp-9h] BYREF

  v3 = 0;
  pbc = 0LL;
  if ( (int)BindCtx_AddSkipBindCtx((struct IBindCtx *)pidl, &CLSID_CDBurn, &pbc) >= 0 )
  {
    ppv = 0LL;
    if ( SHBindToObject(0LL, pidl, pbc, &GUID_0000000b_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 88LL))(
             ppv,
             0LL,
             0LL,
             0LL,
             &v7) >= 0 )
      {
        memset_0(lpString1, 0, sizeof(lpString1));
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCWCH *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                v7,
                1LL,
                lpString1,
                0LL) )
        {
          v5 = 0;
          v3 = 1;
          if ( a2 )
            LOBYTE(v5) = CompareStringOrdinal(lpString1[0], -1, L"desktop.ini", -1, 1) == 2;
          CoTaskMemFree((LPVOID)lpString1[0]);
          if ( v5 )
          {
            if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCWCH *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   1LL,
                   lpString1,
                   0LL) )
            {
              v3 = 0;
            }
            else
            {
              CoTaskMemFree((LPVOID)lpString1[0]);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return v3;
}
