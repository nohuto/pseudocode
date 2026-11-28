/*
 * XREFs of ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x180538568
 * Callers:
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1803F2BD4 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18012F9BC (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IShellItem_VerifyDownloadedItemType(struct IShellItem *a1, struct IBindCtx *a2, int *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v6; // edi
  int v7; // eax
  int v8; // ebx
  const WCHAR *ExtensionW; // rax
  int v10; // ebx
  PWSTR v12; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR value; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+58h] [rbp-A8h] BYREF
  IPropertyBag *propBag[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszStr2[264]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0;
  lpVtbl = a1->lpVtbl;
  v14 = 0LL;
  v6 = -2147023267;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v14) >= 0 )
  {
    value = 0LL;
    propBag[0] = 0LL;
    if ( (int)GetObjectFromBindCtx(
                a2,
                L"SHBindCtxPropertyBag",
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                (void **)propBag) >= 0 )
    {
      PSPropertyBag_ReadStrAlloc(propBag[0], L"ServerFileName", &value);
      ((void (__fastcall *)(IPropertyBag *))propBag[0]->lpVtbl->Release)(propBag[0]);
    }
    v12 = 0LL;
    propBag[0] = 0LL;
    if ( (int)GetObjectFromBindCtx(
                a2,
                L"SHBindCtxPropertyBag",
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                (void **)propBag) >= 0 )
    {
      PSPropertyBag_ReadStrAlloc(propBag[0], L"MimeType", &v12);
      ((void (__fastcall *)(IPropertyBag *))propBag[0]->lpVtbl->Release)(propBag[0]);
    }
    if ( value )
    {
      if ( !v12 )
        goto LABEL_12;
    }
    else if ( !v12 )
    {
      v6 = 0;
LABEL_24:
      CoTaskMemFree(value);
      CoTaskMemFree(v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      return v6;
    }
    v7 = StrCmpICW(L"text/html", v12);
    propBag[0] = 0LL;
    *a3 = v7 == 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, IPropertyBag **))(*(_QWORD *)v14 + 136LL))(
           v14,
           &PKEY_MIMEType,
           propBag) >= 0 )
    {
      v8 = StrCmpICW((LPCWSTR)propBag[0], v12);
      CoTaskMemFree(propBag[0]);
      v6 = v8 != 0 ? 0x8007065D : 0;
      if ( !v8 )
        goto LABEL_24;
    }
LABEL_12:
    propBag[0] = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, IPropertyBag **))(*(_QWORD *)v14 + 136LL))(
           v14,
           &PKEY_FileExtension,
           propBag) < 0 )
      goto LABEL_24;
    if ( !value || (ExtensionW = PathFindExtensionW(value), StrCmpICW((LPCWSTR)propBag[0], ExtensionW)) )
    {
      if ( !v12 )
      {
LABEL_23:
        CoTaskMemFree(propBag[0]);
        goto LABEL_24;
      }
      if ( !(unsigned int)MIME_GetExtensionW(v12, pszStr2, 260LL) || StrCmpICW((LPCWSTR)propBag[0], pszStr2) )
      {
        rgClasses.pszClass = (PCWSTR)propBag[0];
        ppv = 0LL;
        rgClasses.ac = ASSOCCLASS_PROGID_STR;
        rgClasses.hkClass = 0LL;
        if ( AssocCreateForClasses(&rgClasses, 1u, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &ppv) >= 0 )
        {
          pszStr1 = 0LL;
          if ( (*(int (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 2147942402LL,
                 0LL,
                 &pszStr1) >= 0 )
          {
            v10 = StrCmpICW(pszStr1, v12);
            CoTaskMemFree((LPVOID)pszStr1);
            v6 &= -(v10 != 0);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        goto LABEL_23;
      }
    }
    v6 = 0;
    goto LABEL_23;
  }
  return v6;
}
