/*
 * XREFs of ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180072FA0
 * Callers:
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804250D0 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1800730AC (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073370 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1800733B0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x1800733E4 (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x1801CD0C0 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18022CEF4 (-_IsValid@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CLayoutFolder::_CreateFolder(HDPA *this, const struct _ITEMID_CHILD *a2, IID *riid, void **ppv)
{
  HRESULT v8; // ebx
  CLayoutFolder *v9; // rax
  CLayoutFolder *v10; // rax
  CLayoutFolder *v11; // rdi
  __int64 IsValid; // rax
  _DWORD *v14; // rdx
  struct IXMLDOMElement *v15; // r8
  struct IXMLDOMElement **Ptr; // rax

  v8 = CLayoutFolder::_EnsureChildren((CLayoutFolder *)this);
  if ( v8 >= 0 )
  {
    v9 = (CLayoutFolder *)operator new(0xB38uLL);
    if ( !v9 )
      return (unsigned int)-2147024882;
    v10 = CLayoutFolder::CLayoutFolder(v9);
    if ( (v11 = v10) == 0LL )
      return (unsigned int)-2147024882;
    v8 = SHILCombine(this[13], a2, (struct _ITEMIDLIST_ABSOLUTE **)v10 + 13);
    if ( v8 < 0 )
      goto LABEL_5;
    IsValid = CItemIDFactory<NSITEM,3203132928>::_IsValid(a2);
    v14 = (_DWORD *)((IsValid + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)IsValid >> 64));
    if ( v14 )
    {
      if ( *v14 == -2 )
      {
        v15 = 0LL;
        goto LABEL_13;
      }
      Ptr = (struct IXMLDOMElement **)DPA_GetPtr(this[12], (unsigned int)*v14);
      if ( Ptr )
      {
        v15 = *Ptr;
LABEL_13:
        v8 = CLayoutFolder::_InitializeFromFolderAndDOM(v11, (struct CLayoutFolder *)this, v15);
        if ( v8 >= 0 )
          v8 = QISearch(v11, &stru_180610B90, riid, ppv);
        goto LABEL_5;
      }
    }
    v8 = -2147024809;
LABEL_5:
    CLayoutFolder::Release(v11);
  }
  return (unsigned int)v8;
}
