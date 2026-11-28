/*
 * XREFs of ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5EF4
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D6050 (-_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800D6230 (BindCtx_AddObjectParam_1.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::_ParseNameWithRestriction(
        CCDBurnFolder *this,
        const unsigned __int16 *a2,
        __int64 **a3,
        HWND a4,
        struct IBindCtx *a5,
        const unsigned __int16 *a6,
        struct _ITEMID_CHILD **a7)
{
  HRESULT v9; // ebx
  __int64 *v11; // rcx
  __int64 v12; // rax
  LPBC ppbc; // [rsp+40h] [rbp-48h] BYREF
  struct _ITEMID_CHILD *v14; // [rsp+48h] [rbp-40h] BYREF

  ppbc = a5;
  *a7 = 0LL;
  if ( a5 )
  {
    ((void (__fastcall *)(struct IBindCtx *, const unsigned __int16 *))a5->lpVtbl->AddRef)(a5, a2);
  }
  else
  {
    v9 = CreateBindCtx(0, &ppbc);
    if ( v9 < 0 )
      goto LABEL_3;
  }
  v9 = BindCtx_AddObjectParam_1(ppbc);
  if ( v9 < 0 )
  {
    SafeRelease<IViewSettings>((__int64 *)&ppbc);
    return (unsigned int)v9;
  }
LABEL_3:
  if ( v9 >= 0 )
  {
    v11 = *a3;
    *a7 = 0LL;
    v12 = *v11;
    v14 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, HWND, LPBC, const unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))(v12 + 24))(
           v11,
           a4,
           ppbc,
           a6,
           0LL,
           &v14,
           0LL);
    if ( v9 < 0 )
    {
      if ( v9 == -2147023728 )
        v9 = -2147024894;
    }
    else
    {
      *a7 = v14;
    }
    if ( a5 )
      ((void (__fastcall *)(struct IBindCtx *, const wchar_t *))a5->lpVtbl->RevokeObjectParam)(
        a5,
        L"Don't Force Create");
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v9;
}
