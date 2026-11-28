/*
 * XREFs of ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x18042742C
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804260A0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1800733B0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x1800733E4 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18014327C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x1801CD0C0 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 *     IPropertyStore_SetString @ 0x1801DD780 (IPropertyStore_SetString.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180426760 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolder::_GetPropertyStoreForItem(
        HDPA *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        struct IPropertyStore **a4)
{
  INT_PTR v5; // rbp
  int v7; // eax
  int v8; // ebx
  CLayoutFolder *v9; // rax
  CLayoutFolder *v10; // rdi
  struct IXMLDOMElement **Ptr; // rax
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  ppv = 0LL;
  v5 = (int)a2;
  if ( a3 )
    v7 = SHGetPropertyStoreFromPropertyParsingName(a3, a2, &ppv);
  else
    v7 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)v5 < 0 )
    {
      IPropertyStore_SetString((__int64 *)ppv, (__int64)&DEVPKEY_NAME, (__int64)this + 1250);
      IPropertyStore_SetString((__int64 *)ppv, (__int64)&PKEY_InternalName, (__int64)this + 1770);
      IPropertyStore_SetString((__int64 *)ppv, (__int64)&PKEY_IconPath, (__int64)this + 2290);
    }
    else
    {
      v9 = (CLayoutFolder *)operator new(0xB38uLL);
      if ( !v9 || (v10 = CLayoutFolder::CLayoutFolder(v9)) == 0LL )
      {
        v8 = -2147024882;
LABEL_16:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v8;
      }
      Ptr = (struct IXMLDOMElement **)DPA_GetPtr(this[12], v5);
      v8 = CLayoutFolder::_InitializeFromFolderAndDOM(v10, (struct CLayoutFolder *)this, *Ptr);
      if ( v8 >= 0 )
      {
        v8 = CLayoutFolder::_EnsureOwnProperties(v10);
        if ( v8 >= 0 )
        {
          IPropertyStore_SetString((__int64 *)ppv, (__int64)&DEVPKEY_NAME, (__int64)v10 + 1250);
          IPropertyStore_SetString((__int64 *)ppv, (__int64)&PKEY_InternalName, (__int64)v10 + 1770);
          IPropertyStore_SetString((__int64 *)ppv, (__int64)&PKEY_IconPath, (__int64)v10 + 2290);
        }
      }
      CLayoutFolder::Release(v10);
      if ( v8 < 0 )
        goto LABEL_16;
    }
    v8 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
           ppv,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a4);
    goto LABEL_16;
  }
  return (unsigned int)v8;
}
