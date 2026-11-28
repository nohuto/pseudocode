/*
 * XREFs of ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1801D5C58
 * Callers:
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x18022A7A4 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x180027228 (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x1802C8D24 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 *     SaveTopViewSettings @ 0x18031A6A0 (SaveTopViewSettings.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SaveTopView(struct IUnknown *a1, IUnknown *a2, const unsigned __int16 *a3)
{
  HRESULT v6; // ebx
  __int64 v7; // r9
  DWORD v8; // edi
  IPropertyBag *v9; // rcx
  HRESULT v10; // eax
  PWSTR v11; // rcx
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR value; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  struct ITopViewAwareItem *v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-98h] BYREF
  DWORD v21; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+74h] [rbp-8Ch] BYREF
  int v23; // [rsp+78h] [rbp-88h] BYREF
  CLSID v24; // [rsp+80h] [rbp-80h] BYREF
  CLSID v25; // [rsp+90h] [rbp-70h] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-60h] BYREF
  CLSID v27; // [rsp+B0h] [rbp-50h] BYREF
  CLSID v28; // [rsp+C0h] [rbp-40h] BYREF
  CLSID v29; // [rsp+D0h] [rbp-30h]
  WCHAR pszStr2[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v31[40]; // [rsp+130h] [rbp+30h] BYREF

  v17 = 0LL;
  if ( !(unsigned int)IsFilteredSet(a2) )
  {
    v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct ITopViewAwareItem **))a2->lpVtbl[1].QueryInterface)(
           a2,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v17);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v24 = 0LL;
    v25 = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, CLSID *))(*(_QWORD *)v17 + 24LL))(v17, &v24);
    if ( v6 < 0
      || (v16 = 0LL, v6 = SHGetFolderTypeDescription(&v24, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v16, v7), v6 < 0) )
    {
LABEL_38:
      (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v17 + 16LL))(v17);
      return (unsigned int)v6;
    }
    v8 = 0;
    v22 = 0;
    v28 = v24;
    v21 = 0;
    v29 = v25;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 104LL))(v16, &v22) >= 0 && v22 == 1 )
    {
      SaveTopViewSettings(a1);
      v8 = v21;
    }
    v23 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 96LL))(v16, &v23) >= 0 && v23 == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v16 + 168LL))(v16, &v25);
      goto LABEL_36;
    }
    punk = 0LL;
    v6 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, IUnknown **))(*(_QWORD *)v17 + 48LL))(v17, &punk);
    if ( v6 < 0 )
    {
LABEL_36:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v8 )
        ClearViewSettingsForTopView(v17, a3, (const struct TOPVIEWKEY *)&v28);
      goto LABEL_38;
    }
    ppidl = 0LL;
    v6 = SHGetIDListFromObject(punk, &ppidl);
    if ( v6 < 0 )
    {
LABEL_35:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_36;
    }
    v9 = 0LL;
    propBag = 0LL;
    if ( a3 )
    {
      v10 = SHGetViewStatePropertyBag(ppidl, a3, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
      v9 = propBag;
      v6 = v10;
    }
    else
    {
      v6 = -2147467259;
    }
    if ( v6 < 0 )
    {
LABEL_34:
      ILFree(ppidl);
      goto LABEL_35;
    }
    value = 0LL;
    v15 = 0LL;
    PSPropertyBag_ReadStrAlloc(v9, L"TV_FolderType", &value);
    PSPropertyBag_ReadStrAlloc(propBag, L"TV_TopViewID", &v15);
    SHStringFromGUIDW(&v24, pszStr2, 39LL);
    SHStringFromGUIDW(&v25, v31, 39LL);
    v6 = PSPropertyBag_WriteStr(propBag, L"TV_FolderType", pszStr2);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteStr(propBag, L"TV_TopViewID", v31);
      if ( v6 >= 0 )
      {
        v18 = 0LL;
        v6 = SHGetTopViewDescription(&v24, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v18);
        if ( v6 >= 0 )
        {
          v21 = 0;
          v6 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v18 + 176LL))(v18, &v21);
          if ( v6 >= 0 )
            v6 = PSPropertyBag_WriteDWORD(propBag, L"TV_TopViewVersion", v21);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          if ( v6 >= 0 && v22 == 1 )
          {
            v11 = value;
            if ( !value || !v15 )
              goto LABEL_33;
            if ( StrCmpICW(value, pszStr2) || StrCmpICW(v15, v31) )
            {
              pclsid = 0LL;
              v27 = 0LL;
              if ( SHCLSIDFromString(value, &pclsid) >= 0 && SHCLSIDFromString(v15, &v27) >= 0 )
              {
                v8 = 1;
                v28 = pclsid;
                v29 = v27;
              }
            }
          }
        }
      }
    }
    v11 = value;
LABEL_33:
    CoTaskMemFree(v11);
    CoTaskMemFree(v15);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    goto LABEL_34;
  }
  return (unsigned int)-2147467259;
}
