/*
 * XREFs of ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804260A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180042910 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180042C64 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1800730AC (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     Pidl_Set @ 0x18008FF50 (Pidl_Set.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804250D0 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180425550 (-GetAttributesOf@CLayoutFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CleanupName@@YAJPEBGPEAPEAG1@Z @ 0x180426C98 (-_CleanupName@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x18042742C (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1804276A4 (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayoutFolder::ParseDisplayName(
        ITEMIDLIST *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  LPITEMIDLIST v8; // rdi
  int Segment; // ebx
  _WORD *v10; // r12
  int v11; // r14d
  int v12; // r13d
  struct _DPA *v13; // rcx
  int v14; // eax
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(__int64, OLECHAR *, struct IPropertyStore **); // rbx
  OLECHAR *v17; // rdi
  int v18; // ebx
  __int64 (__fastcall *v19)(OLECHAR *, struct _ITEMID_CHILD *, VARIANT *); // rbx
  struct _ITEMID_CHILD *v20; // rdi
  int PropertyStoreForItem; // edi
  CLayoutFolder *abID; // [rsp+48h] [rbp-B8h]
  struct IPropertyStore *v26; // [rsp+60h] [rbp-A0h] BYREF
  OLECHAR *v27; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v28; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST v29; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMID_CHILD *v31; // [rsp+88h] [rbp-78h] BYREF
  VARIANT varIn; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszBuf[128]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszStr2[264]; // [rsp+1B0h] [rbp+B0h] BYREF

  v8 = this;
  v29 = this;
  *a6 = 0LL;
  abID = (CLayoutFolder *)this[-14].mkid.abID;
  Segment = CLayoutFolder::_EnsureChildren((HDPA *)this[-14].mkid.abID);
  if ( Segment >= 0 )
  {
    pv = 0LL;
    v28 = 0LL;
    Segment = _CleanupName(a4, (unsigned __int16 **)&pv, &v28);
    if ( Segment >= 0 )
    {
      v10 = pv;
      v26 = (struct IPropertyStore *)pv;
      memset_0(pszStr2, 0, 0x208uLL);
      if ( v10 && *v10 )
      {
        Segment = NextSegment((const unsigned __int16 **)&v26, (char *)pszStr2, 0x104uLL, 1);
        v11 = -1;
        if ( Segment < 0 )
        {
LABEL_41:
          CoTaskMemFree(pv);
          return (unsigned int)Segment;
        }
        v10 = v26;
      }
      else
      {
        v11 = -1;
        if ( v28 )
          v11 = -2;
      }
      v12 = 0;
      while ( v11 == -1 )
      {
        v13 = *(struct _DPA **)v8[18].mkid.abID;
        if ( v13 )
          v14 = *(_DWORD *)v13;
        else
          v14 = 0;
        if ( v12 >= v14 )
          goto LABEL_26;
        v15 = *(_QWORD *)DPA_GetPtr(v13, v12);
        v26 = 0LL;
        v16 = *(__int64 (__fastcall **)(__int64, OLECHAR *, struct IPropertyStore **))(*(_QWORD *)v15 + 296LL);
        v17 = SysAllocString(L"properties");
        v27 = v17;
        v18 = v16(v15, v17, &v26);
        SysFreeString(v17);
        if ( !v18 )
        {
          v27 = 0LL;
          v18 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, OLECHAR **))v26->lpVtbl->QueryInterface)(
                  v26,
                  &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                  &v27);
          if ( v18 >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            v19 = *(__int64 (__fastcall **)(OLECHAR *, struct _ITEMID_CHILD *, VARIANT *))(*(_QWORD *)v27 + 352LL);
            v20 = (struct _ITEMID_CHILD *)SysAllocString(L"canonicalname");
            v31 = v20;
            v18 = v19(v27, v20, &varIn);
            SysFreeString((BSTR)v20);
            if ( !v18 )
            {
              if ( VariantToString(&varIn, pszBuf, 0x80u) >= 0 && !StrCmpICW(pszBuf, pszStr2) )
                v11 = v12;
              VariantClear(&varIn);
            }
            (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v27 + 16LL))(v27);
          }
          ((void (__fastcall *)(struct IPropertyStore *))v26->lpVtbl->Release)(v26);
        }
        ++v12;
        v8 = v29;
        if ( v18 < 0 )
        {
          if ( v11 == -1 )
          {
LABEL_26:
            Segment = -2147024894;
            goto LABEL_41;
          }
          break;
        }
      }
      *a6 = 0LL;
      v26 = 0LL;
      PropertyStoreForItem = CLayoutFolder::_GetPropertyStoreForItem(abID, v11, v28, &v26);
      if ( PropertyStoreForItem >= 0 )
      {
        LODWORD(v27) = v11;
        PropertyStoreForItem = CItemIDFactory<NSITEM,3203132928>::s_CreateItemID(&v27, v26, a6, *((_QWORD *)abID + 3));
        ((void (__fastcall *)(struct IPropertyStore *))v26->lpVtbl->Release)(v26);
      }
      Segment = PropertyStoreForItem;
      if ( PropertyStoreForItem >= 0 )
      {
        if ( v10 && *v10 )
        {
          v28 = 0LL;
          Segment = CLayoutFolder::BindToObject(
                      (CLayoutFolder *)v29,
                      (const ITEMIDLIST *)*a6,
                      a3,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      (void **)&v28);
          if ( Segment < 0 )
            goto LABEL_36;
          v29 = 0LL;
          Segment = (*(__int64 (__fastcall **)(unsigned __int16 *, HWND, struct IBindCtx *, _WORD *, _QWORD, LPITEMIDLIST *, unsigned int *))(*(_QWORD *)v28 + 24LL))(
                      v28,
                      a2,
                      a3,
                      v10,
                      0LL,
                      &v29,
                      a7);
          if ( Segment >= 0 )
            Segment = _ILCombineAndFree((LPITEMIDLIST)*a6, v29, a6);
          (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v28 + 16LL))(v28);
          if ( Segment < 0 )
LABEL_36:
            Pidl_Set((volatile __int64 *)a6, 0LL);
        }
        else if ( a7 && *a7 && *a6 )
        {
          CLayoutFolder::GetAttributesOf((CLayoutFolder *)v29, 1LL, &v31, a7);
        }
      }
      goto LABEL_41;
    }
  }
  return (unsigned int)Segment;
}
