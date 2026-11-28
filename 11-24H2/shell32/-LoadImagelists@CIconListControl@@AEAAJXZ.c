/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18003A828
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180039F60 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x18040D2E0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ImageList_Destroy @ 0x18003B478 (ImageList_Destroy.c)
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18003B4CC (-_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x18003B970 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18003BDD8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x18003BFE0 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ImageList_Create @ 0x18003C454 (ImageList_Create.c)
 *     ImageList_GetImageCount @ 0x18003C4D8 (ImageList_GetImageCount.c)
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x18003F32C (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CIconListControl::LoadImagelists(CIconListControl *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  CIconListControl *v4; // rcx
  int PropertyDescriptionListFromStore; // eax
  int v6; // r14d
  char v7; // al
  char v8; // cl
  bool v9; // al
  HIMAGELIST v10; // rdi
  struct _IMAGELIST *v11; // r15
  DWORD LastError; // ebx
  HDPA v13; // rax
  __int64 v14; // rdx
  struct IPropertyDescriptionList *v15; // rcx
  struct IPropertyStore *v16; // rcx
  struct IPropertyDescriptionList *v17; // rcx
  struct IPropertyStore *v18; // rcx
  HRESULT v20; // eax
  int v21; // eax
  unsigned int i; // r14d
  struct IPropertyDescriptionList *v23; // rbx
  HRESULT (__stdcall *GetAt)(IPropertyDescriptionList *, UINT, const IID *const, void **); // rdi
  int v25; // eax
  int v26; // eax
  struct IPropertyDescription *v27; // rdi
  unsigned __int16 *v28; // rcx
  int v29; // eax
  struct IPropertyDescription *v30; // rcx
  struct IPropertyDescription *v31; // rcx
  void *v32; // rcx
  struct IPropertyDescriptionList *v33; // rcx
  struct IPropertyStore *v34; // rcx
  __int64 v35; // rax
  LPVOID v36; // rax
  void *v37; // rcx
  void *v38; // rcx
  struct IPropertyDescriptionList *v39; // rcx
  struct IPropertyStore *v40; // rcx
  struct IPropertyDescription *v41; // rcx
  void *v42; // rcx
  struct IPropertyDescriptionList *v43; // rcx
  struct IPropertyStore *v44; // rcx
  struct IPropertyDescription *v45; // rcx
  void *v46; // rcx
  struct IPropertyDescriptionList *v47; // rcx
  struct IPropertyStore *v48; // rcx
  void *v49; // rcx
  struct IPropertyDescriptionList *v50; // rcx
  struct IPropertyStore *v51; // rcx
  struct IPropertyDescription *v52; // rcx
  void *v53; // rcx
  struct IPropertyDescriptionList *v54; // rcx
  struct IPropertyStore *v55; // rcx
  int cGrow; // [rsp+20h] [rbp-99h]
  int cGrowa; // [rsp+20h] [rbp-99h]
  int cGrowb; // [rsp+20h] [rbp-99h]
  LPVOID v59[3]; // [rsp+30h] [rbp-89h] BYREF
  LPVOID v60; // [rsp+48h] [rbp-71h] BYREF
  struct IPropertyStore *v61; // [rsp+50h] [rbp-69h] BYREF
  struct IPropertyDescriptionList *v62; // [rsp+58h] [rbp-61h] BYREF
  void *ppvObj; // [rsp+60h] [rbp-59h] BYREF
  struct IPropertyDescription *v64; // [rsp+68h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-49h] BYREF
  int cItemGrow; // [rsp+78h] [rbp-41h] BYREF
  PROPVARIANT propvarIn; // [rsp+80h] [rbp-39h] BYREF
  __int64 v68; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v70; // [rsp+B8h] [rbp-1h] BYREF
  int v71; // [rsp+C8h] [rbp+Fh]
  WCHAR Buffer[12]; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v61 = 0LL;
  if ( (int)CIconListControl::_GetPropertyStoreFromValue(this, &v61) >= 0 )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v61->lpVtbl->GetValue)(
           v61,
           &PKEY_PropList_StatusIconsDisplayFlag,
           &propvarIn) >= 0 )
    {
      v2 = PropVariantToUInt32(&propvarIn, (ULONG *)this + 98);
      v3 = v2;
      if ( v2 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC4A,
          (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v2,
          cGrow);
      }
      else
      {
        v62 = 0LL;
        cItemGrow = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
        PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(
                                             v4,
                                             v61,
                                             &v62,
                                             (unsigned int *)&cItemGrow);
        v3 = PropertyDescriptionListFromStore;
        if ( PropertyDescriptionListFromStore < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC4F,
            (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
            (const char *)(unsigned int)PropertyDescriptionListFromStore,
            cGrow);
          v17 = v62;
          if ( v62 )
          {
            v62 = 0LL;
            ((void (__fastcall *)(struct IPropertyDescriptionList *))v17->lpVtbl->Release)(v17);
          }
          PropVariantClear(&propvarIn);
          v18 = v61;
          if ( v61 )
          {
            v61 = 0LL;
            ((void (__fastcall *)(struct IPropertyStore *))v18->lpVtbl->Release)(v18);
          }
          return v3;
        }
        v6 = cItemGrow;
        v7 = *((_BYTE *)this + 392) & 1;
        *((_BYTE *)this + 376) = v7;
        v8 = *((_BYTE *)this + 378);
        v9 = v8 && v7 || (*((_DWORD *)this + 36) & 0x200) != 0 && !v8 && !v7;
        *((_BYTE *)this + 377) = v9;
        v10 = ImageList_Create(*((_DWORD *)this + 95), *((_DWORD *)this + 96), ((unsigned __int8)v9 << 13) + 32, 0, v6);
        v11 = (struct _IMAGELIST *)*((_QWORD *)this + 43);
        if ( v11 )
        {
          LastError = GetLastError();
          ImageList_Destroy(v11);
          SetLastError(LastError);
        }
        *((_QWORD *)this + 43) = v10;
        if ( !v10 )
        {
          v3 = -2147467259;
          v14 = 3450LL;
          goto LABEL_14;
        }
        v13 = DPA_Create(v6);
        *((_QWORD *)this + 44) = v13;
        if ( !v13 )
        {
          v3 = -2147024882;
          v14 = 3451LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v14,
            (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
            (const char *)v3,
            cGrowa);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC50,
            (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
            (const char *)v3,
            cGrowb);
          v15 = v62;
          if ( v62 )
          {
            v62 = 0LL;
            ((void (__fastcall *)(struct IPropertyDescriptionList *))v15->lpVtbl->Release)(v15);
          }
          PropVariantClear(&propvarIn);
          v16 = v61;
          if ( v61 )
          {
            v61 = 0LL;
            ((void (__fastcall *)(struct IPropertyStore *))v16->lpVtbl->Release)(v16);
          }
          return v3;
        }
        ppvObj = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
        v20 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
        v3 = v20;
        if ( v20 >= 0 )
        {
          v21 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
                  ppvObj,
                  *((unsigned int *)this + 95),
                  *((unsigned int *)this + 96));
          v3 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC56,
              (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
              (const char *)(unsigned int)v21,
              cGrowa);
            v49 = ppvObj;
            if ( ppvObj )
            {
              ppvObj = 0LL;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v49 + 16LL))(v49);
            }
            v50 = v62;
            if ( v62 )
            {
              v62 = 0LL;
              ((void (__fastcall *)(struct IPropertyDescriptionList *))v50->lpVtbl->Release)(v50);
            }
            PropVariantClear(&propvarIn);
            v51 = v61;
            if ( v61 )
            {
              v61 = 0LL;
              ((void (__fastcall *)(struct IPropertyStore *))v51->lpVtbl->Release)(v51);
            }
            return v3;
          }
          memset(v59, 0, sizeof(v59));
          for ( i = 0; i < cItemGrow; ++i )
          {
            v64 = 0LL;
            v23 = v62;
            GetAt = v62->lpVtbl->GetAt;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
            v25 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))GetAt)(
                    v23,
                    i,
                    &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                    &v64);
            v3 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC5D,
                (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)v25,
                cGrowa);
              v41 = v64;
              if ( v64 )
              {
                v64 = 0LL;
                ((void (__fastcall *)(struct IPropertyDescription *))v41->lpVtbl->Release)(v41);
              }
              if ( v59[0] )
                CoTaskMemFree(v59[0]);
              v42 = ppvObj;
              if ( ppvObj )
              {
                ppvObj = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v42 + 16LL))(v42);
              }
              v43 = v62;
              if ( v62 )
              {
                v62 = 0LL;
                ((void (__fastcall *)(struct IPropertyDescriptionList *))v43->lpVtbl->Release)(v43);
              }
              PropVariantClear(&propvarIn);
              v44 = v61;
              if ( v61 )
              {
                v61 = 0LL;
                ((void (__fastcall *)(struct IPropertyStore *))v44->lpVtbl->Release)(v44);
              }
              return v3;
            }
            v70 = 0LL;
            v71 = 0;
            ((void (__fastcall *)(struct IPropertyDescription *, __int128 *))v64->lpVtbl->GetPropertyKey)(v64, &v70);
            memset(&pvar, 0, sizeof(pvar));
            v26 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))v61->lpVtbl->GetValue)(
                    v61,
                    &v70,
                    &pvar);
            v3 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC62,
                (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)v26,
                cGrowa);
              PropVariantClear(&pvar);
              v31 = v64;
              if ( v64 )
              {
                v64 = 0LL;
                ((void (__fastcall *)(struct IPropertyDescription *))v31->lpVtbl->Release)(v31);
              }
              if ( v59[0] )
                CoTaskMemFree(v59[0]);
              v32 = ppvObj;
              if ( ppvObj )
              {
                ppvObj = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
              }
              v33 = v62;
              if ( v62 )
              {
                v62 = 0LL;
                ((void (__fastcall *)(struct IPropertyDescriptionList *))v33->lpVtbl->Release)(v33);
              }
              PropVariantClear(&propvarIn);
              v34 = v61;
              if ( v61 )
              {
                v61 = 0LL;
                ((void (__fastcall *)(struct IPropertyStore *))v34->lpVtbl->Release)(v34);
              }
              return v3;
            }
            if ( pvar.vt )
              goto LABEL_31;
            v35 = v70 - *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1;
            if ( (_QWORD)v70 == *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1 )
              v35 = *((_QWORD *)&v70 + 1) - *(_QWORD *)GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data4;
            if ( !v35 )
            {
LABEL_31:
              pv = 0LL;
              CoTaskMemFree(0LL);
              v27 = v64;
              pv = 0LL;
              v68 = 0LL;
              v3 = ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int64 *))v64->lpVtbl->QueryInterface)(
                     v64,
                     &GUID_57d2eded_5062_400e_b107_5dae79fe57a6,
                     &v68);
              if ( (v3 & 0x80000000) != 0
                || (*(int (__fastcall **)(__int64, PROPVARIANT *, LPVOID *))(*(_QWORD *)v68 + 192LL))(v68, &pvar, &pv) < 0 )
              {
                goto LABEL_38;
              }
              v60 = 0LL;
              v3 = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))v27->lpVtbl->FormatForDisplay)(
                     v27,
                     &pvar,
                     0LL,
                     &v60);
              if ( (v3 & 0x80000000) != 0 )
                goto LABEL_34;
              if ( ImageList_GetImageCount(*((HIMAGELIST *)this + 43)) <= 0
                || (LoadStringW(g_hinst, 0x1076u, Buffer, 10),
                    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           v59,
                           Buffer),
                    (v3 & 0x80000000) == 0) )
              {
                v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       v59,
                       v60);
              }
              CoTaskMemFree(v60);
              if ( (v3 & 0x80000000) != 0 )
              {
LABEL_34:
                CoTaskMemFree(pv);
                v28 = 0LL;
                pv = 0LL;
              }
              else
              {
LABEL_38:
                v28 = (unsigned __int16 *)pv;
              }
              if ( v68 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
                v28 = (unsigned __int16 *)pv;
              }
              if ( (v3 & 0x80000000) != 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xC69,
                  (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                  (const char *)v3,
                  cGrowa);
                CoTaskMemFree(pv);
                PropVariantClear(&pvar);
                v45 = v64;
                if ( v64 )
                {
                  v64 = 0LL;
                  ((void (__fastcall *)(struct IPropertyDescription *))v45->lpVtbl->Release)(v45);
                }
                if ( v59[0] )
                  CoTaskMemFree(v59[0]);
                v46 = ppvObj;
                if ( ppvObj )
                {
                  ppvObj = 0LL;
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v46 + 16LL))(v46);
                }
                v47 = v62;
                if ( v62 )
                {
                  v62 = 0LL;
                  ((void (__fastcall *)(struct IPropertyDescriptionList *))v47->lpVtbl->Release)(v47);
                }
                PropVariantClear(&propvarIn);
                v48 = v61;
                if ( v61 )
                {
                  v61 = 0LL;
                  ((void (__fastcall *)(struct IPropertyStore *))v48->lpVtbl->Release)(v48);
                }
                return v3;
              }
              if ( v28 )
              {
                v29 = CIconListControl::_AddIconToList(this, (struct IImageList *)ppvObj, v28);
                v3 = v29;
                if ( v29 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xC6C,
                    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                    (const char *)(unsigned int)v29,
                    cGrowa);
                  CoTaskMemFree(pv);
                  PropVariantClear(&pvar);
                  v52 = v64;
                  if ( v64 )
                  {
                    v64 = 0LL;
                    ((void (__fastcall *)(struct IPropertyDescription *))v52->lpVtbl->Release)(v52);
                  }
                  if ( v59[0] )
                    CoTaskMemFree(v59[0]);
                  v53 = ppvObj;
                  if ( ppvObj )
                  {
                    ppvObj = 0LL;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v53 + 16LL))(v53);
                  }
                  v54 = v62;
                  if ( v62 )
                  {
                    v62 = 0LL;
                    ((void (__fastcall *)(struct IPropertyDescriptionList *))v54->lpVtbl->Release)(v54);
                  }
                  PropVariantClear(&propvarIn);
                  v55 = v61;
                  if ( v61 )
                  {
                    v61 = 0LL;
                    ((void (__fastcall *)(struct IPropertyStore *))v55->lpVtbl->Release)(v55);
                  }
                  return v3;
                }
                CIconListControl::_AddToolTipToList(this, v64, v61);
                v28 = (unsigned __int16 *)pv;
              }
              CoTaskMemFree(v28);
            }
            PropVariantClear(&pvar);
            v30 = v64;
            if ( v64 )
            {
              v64 = 0LL;
              ((void (__fastcall *)(struct IPropertyDescription *))v30->lpVtbl->Release)(v30);
            }
          }
          CoTaskMemFree(*((LPVOID *)this + 45));
          *((_QWORD *)this + 45) = 0LL;
          v36 = v59[0];
          if ( !v59[0] )
          {
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        v59,
                        &pszStart,
                        -1LL) < 0 )
            {
              v37 = v59[0];
              goto LABEL_70;
            }
            v36 = v59[0];
          }
          v37 = 0LL;
          *((_QWORD *)this + 45) = v36;
LABEL_70:
          if ( v37 )
            CoTaskMemFree(v37);
          v38 = ppvObj;
          if ( ppvObj )
          {
            ppvObj = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
          }
          v39 = v62;
          if ( v62 )
          {
            v62 = 0LL;
            ((void (__fastcall *)(struct IPropertyDescriptionList *))v39->lpVtbl->Release)(v39);
          }
          PropVariantClear(&propvarIn);
          goto LABEL_77;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC54,
          (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v20,
          cGrowa);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
      }
      PropVariantClear(&propvarIn);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
      return v3;
    }
    PropVariantClear(&propvarIn);
  }
LABEL_77:
  v40 = v61;
  if ( v61 )
  {
    v61 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v40->lpVtbl->Release)(v40);
  }
  return 0LL;
}
