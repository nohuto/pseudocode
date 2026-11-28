/*
 * XREFs of ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18013B730
 * Callers:
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x18013B3D8 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18013B4C4 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x18053E8E4 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z @ 0x1802C8B94 (-GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1802C8D00 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetShellFolderTypeFromItem(IUnknown *a1, struct _GUID *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT Str; // ebx
  struct IShellItemVtbl *v7; // rax
  GUID v8; // xmm0
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v12[2]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR value[264]; // [rsp+70h] [rbp-90h] BYREF

  lpVtbl = (struct IShellItemVtbl *)a1->lpVtbl;
  v11 = 0LL;
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v11) < 0 )
    goto LABEL_32;
  memset(v12, 0, sizeof(v12));
  Str = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v11 + 24LL))(v11, v12);
  if ( Str >= 0 )
    *a2 = (struct _GUID)v12[0];
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( Str < 0 )
  {
LABEL_32:
    ppidl = 0LL;
    if ( SHGetIDListFromObject(a1, &ppidl) < 0 )
      goto LABEL_33;
    propBag = 0LL;
    Str = SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
    if ( Str >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260) >= 0
        || (Str = PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", value, 260), Str >= 0) )
      {
        Str = SHGetFolderTypeFromCanonicalName(value, a2);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    ILFree(ppidl);
    if ( Str < 0 )
    {
LABEL_33:
      v7 = (struct IShellItemVtbl *)a1->lpVtbl;
      propBag = 0LL;
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, IPropertyBag **))v7->BindToHandler)(
             a1,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &propBag) < 0 )
        goto LABEL_14;
      ppidl = 0LL;
      if ( ((__int64 (__fastcall *)(IPropertyBag *, GUID *, LPITEMIDLIST *))propBag->lpVtbl->QueryInterface)(
             propBag,
             &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
             &ppidl) < 0
        || (Str = (*(__int64 (__fastcall **)(LPITEMIDLIST, struct _GUID *))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
                    ppidl,
                    a2),
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl),
            Str < 0) )
      {
        Str = GetShellFolderTypeFromRegistry((struct IShellFolder *)propBag, a2);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      if ( Str < 0 )
      {
LABEL_14:
        Str = 0;
        LODWORD(propBag) = 0;
        GetPerceivedTypeFromItem((struct IShellItem *)a1, (enum tagPERCEIVED *)&propBag);
        switch ( (_DWORD)propBag )
        {
          case 0xFFFFFFFF:
            v8 = FOLDERTYPEID_Generic;
            break;
          case 2:
            v8 = FOLDERTYPEID_Pictures;
            break;
          case 3:
            v8 = FOLDERTYPEID_Music;
            break;
          case 6:
            v8 = FOLDERTYPEID_Documents;
            break;
          default:
            return (unsigned int)-2147467259;
        }
        *a2 = v8;
      }
    }
  }
  return (unsigned int)Str;
}
