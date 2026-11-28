/*
 * XREFs of ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804C4250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021555C (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z @ 0x1802A92FC (-ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CNetFolderViewCB::_OnOpenRemotePrinters(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int IDList; // ebx
  const unsigned __int16 *v5; // rdx
  struct IBindCtx *v6; // r8
  __int64 v7; // rdx
  void *v8; // rsi
  struct _ITEMIDLIST_ABSOLUTE **v10; // [rsp+20h] [rbp-40h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+28h] [rbp-38h] BYREF
  char v12; // [rsp+30h] [rbp-30h]
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  void *v14; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v15 = 0LL;
  v10 = &v15;
  v11 = 0LL;
  v12 = 1;
  IDList = CNetFolderUI::GetIDList((CNetFolderUI *)a1[11].lpVtbl, &v11);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v10);
  if ( IDList >= 0 )
  {
    v14 = 0LL;
    v10 = (struct _ITEMIDLIST_ABSOLUTE **)&v14;
    v11 = 0LL;
    v12 = 1;
    IDList = ParseRelativeNameFromParentIDList((const ITEMIDLIST *)v15, v5, v6, &v11);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v10);
    if ( IDList >= 0 )
    {
      v8 = v14;
      ppvOut = 0LL;
      IDList = IUnknown_QueryService(
                 (IUnknown *)a1[6].lpVtbl,
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &ppvOut);
      if ( IDList >= 0 )
      {
        IDList = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v8, 1LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      if ( IDList >= 0 )
      {
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v14,
          0LL);
        IDList = 0;
        goto LABEL_11;
      }
      v7 = 177LL;
    }
    else
    {
      v7 = 175LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\netfldrcb.cpp",
      (const char *)(unsigned int)IDList);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v14,
      0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"shell\\shell32\\netfldrcb.cpp",
      (const char *)(unsigned int)IDList);
  }
LABEL_11:
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v15,
    0LL);
  return (unsigned int)IDList;
}
