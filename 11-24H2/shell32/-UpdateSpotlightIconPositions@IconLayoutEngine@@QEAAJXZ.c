/*
 * XREFs of ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801D6DC4
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A8850 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180023740 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004E9AC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18005B8D0 (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x180078FE0 (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007C950 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@UIIte.c)
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ @ 0x180081120 (-IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x180103B48 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z @ 0x180119E1C (-ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ @ 0x1801C6EF8 (-IsSpotlightIconInitialized@IconLayoutEngine@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1805A2558 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IconLayoutEngine::UpdateSpotlightIconPositions(IconLayoutEngine *this)
{
  IconLayoutEngine *v2; // rcx
  unsigned int *v3; // r13
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct IconGridItem *v6; // r14
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned int i; // r12d
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v13; // rax
  int v14; // eax
  struct IconGridItem *v15; // r13
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, void *, GUID *, struct IShellItem2 **); // rdi
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  struct IconGridItem *v21; // rdi
  const WCHAR *v22; // rcx
  int v23; // eax
  int v24; // ebx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, void *, __int64 *); // rdi
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  bool v31[4]; // [rsp+48h] [rbp-49h] BYREF
  _DWORD v32[3]; // [rsp+4Ch] [rbp-45h] BYREF
  struct _ITEMIDLIST_RELATIVE *v33; // [rsp+58h] [rbp-39h] BYREF
  char v34; // [rsp+60h] [rbp-31h]
  __int64 v35; // [rsp+68h] [rbp-29h] BYREF
  __int64 v36; // [rsp+70h] [rbp-21h] BYREF
  __int64 v37; // [rsp+78h] [rbp-19h] BYREF
  void *v38; // [rsp+80h] [rbp-11h] BYREF
  struct IShellItem2 *v39; // [rsp+88h] [rbp-9h] BYREF
  struct tagPOINTF v40; // [rsp+90h] [rbp-1h] BYREF
  int v41; // [rsp+98h] [rbp+7h]
  int v42; // [rsp+A0h] [rbp+Fh] BYREF
  struct IconGridItem *v43; // [rsp+A8h] [rbp+17h] BYREF
  struct tagPOINT v44; // [rsp+B0h] [rbp+1Fh] BYREF
  IconLayoutEngine *retaddr; // [rsp+F0h] [rbp+5Fh]

  if ( !IconLayoutEngine::IsSpotlightIconPresent(this) || IconLayoutEngine::IsSpotlightIconInitialized(v2) )
    return 0LL;
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v4 = -2147019873;
    v5 = 548LL;
    goto LABEL_49;
  }
  v32[0] = 0;
  v42 = 0;
  v3 = (unsigned int *)((char *)this + 216);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *, int *, char *))(**((_QWORD **)this + 26) + 32LL))(
         *((_QWORD *)this + 26),
         0LL,
         1LL,
         v32,
         &v42,
         (char *)this + 216);
  if ( (v4 & 0x80000000) != 0 )
  {
    v5 = 552LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v4);
    return v4;
  }
  wil::make_unique_nothrow<IconGridItem [0]>(&v43, v32[0]);
  v6 = v43;
  if ( !v43 )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22B,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_47;
  }
  v35 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 26);
  v8 = **v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v9 = v8(v7, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v35);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x230,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_10;
  }
  for ( i = 0; i < v32[0]; ++i )
  {
    v36 = 0LL;
    v11 = *((_QWORD *)this + 26);
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 56LL);
    v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v36);
    v14 = v12(v11, *v3, i, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v13);
    v4 = v14;
    if ( v14 < 0 )
    {
      v20 = 564LL;
      goto LABEL_25;
    }
    v44 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPOINT *))(*(_QWORD *)v35 + 48LL))(v35, v36, &v44);
    v4 = v14;
    if ( v14 < 0 )
    {
      v20 = 568LL;
      goto LABEL_25;
    }
    v40 = 0LL;
    v41 = 0;
    v31[0] = 0;
    v14 = IconLayoutEngine::PhysicalToGridPosition(this, &v44, (struct IconGridPosition *)&v40, v31);
    v4 = v14;
    if ( v14 < 0 )
    {
      v20 = 572LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v14);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
LABEL_47:
      wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((void **)&v43);
      return v4;
    }
    v15 = (struct IconGridItem *)((char *)v6 + 32 * i);
    *(struct tagPOINTF *)v15 = v40;
    *((_DWORD *)v15 + 2) = v41;
    v39 = 0LL;
    v16 = v36;
    v17 = *(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)v36 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    v18 = v17(v16, &unk_18065BB60, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v39);
    if ( v18 != -2147217662 )
    {
      if ( v18 >= 0 )
      {
        v19 = IconLayoutEngine::ShellItemToDataModelItem(retaddr, 1, (IUnknown *)v39, v15);
        v4 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x247,
            (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (const char *)(unsigned int)v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
          goto LABEL_26;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x242,
          (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v18);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v3 = (unsigned int *)((char *)this + 216);
  }
  IconLayoutEngine::UpdateSpotlightIconPosition(this, v6, v32[0]);
  v21 = (struct IconGridItem *)((char *)v6 + 32 * v32[0]);
  while ( 1 )
  {
    if ( v6 == v21 )
      goto LABEL_44;
    v22 = (const WCHAR *)*((_QWORD *)v6 + 2);
    if ( v22 )
    {
      if ( !lstrcmpW(v22, L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}") )
        break;
    }
LABEL_35:
    v6 = (struct IconGridItem *)((char *)v6 + 32);
  }
  v31[0] = 0;
  IconLayoutEngine::GridToPhysicalPosition(this, (POINT *)&v40, (float *)v6, (bool *)*((unsigned int *)v6 + 2), v31);
  v38 = 0LL;
  *(_QWORD *)&v32[1] = &v38;
  v33 = 0LL;
  v34 = 1;
  v23 = IconLayoutEngine::DataModelItemToIdList(this, 1, v6, &v33);
  v24 = v23;
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x257,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v23);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v32[1]);
  if ( v24 < 0 )
  {
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v38,
      0LL);
    goto LABEL_35;
  }
  v37 = 0LL;
  v25 = v35;
  v26 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v35 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  v4 = v26(v25, v38, &v37);
  if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147467259 )
  {
    v27 = v4;
    v28 = 603LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v38,
      0LL);
    goto LABEL_10;
  }
  if ( v37 )
  {
    *(_QWORD *)&v32[1] = v37;
    v33 = (struct _ITEMIDLIST_RELATIVE *)0xFFFFFFFFLL;
    v29 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, struct tagPOINTF *))(**((_QWORD **)this + 22) + 208LL))(
            *((_QWORD *)this + 22),
            &v32[1],
            &v40);
    v4 = v29;
    if ( v29 < 0 )
    {
      v27 = (unsigned int)v29;
      v28 = 611LL;
      goto LABEL_39;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(&v38, 0LL);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((void **)&v43);
  return 0LL;
}
