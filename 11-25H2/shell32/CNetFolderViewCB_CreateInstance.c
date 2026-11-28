/*
 * XREFs of CNetFolderViewCB_CreateInstance @ 0x1804C445C
 * Callers:
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18013CCB0 (-CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1801431E0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021555C (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNetFolderViewCB_CreateInstance(CNetFolderUI *a1, _QWORD *a2)
{
  int IDList; // ebx
  __int64 v5; // rdx
  CBaseShellFolderViewCB *v6; // rax
  CBaseShellFolderViewCB *v7; // rdi
  struct _ITEMIDLIST_ABSOLUTE **v9; // [rsp+20h] [rbp-48h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v10; // [rsp+28h] [rbp-40h] BYREF
  char v11; // [rsp+30h] [rbp-38h]
  struct _ITEMIDLIST_ABSOLUTE *v12; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  v9 = &v12;
  v11 = 1;
  IDList = CNetFolderUI::GetIDList(a1, &v10);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v9);
  if ( IDList < 0 )
  {
    v5 = 210LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\netfldrcb.cpp",
      (const char *)(unsigned int)IDList);
    goto LABEL_7;
  }
  v6 = (CBaseShellFolderViewCB *)operator new(0x60uLL);
  v7 = v6;
  if ( !v6 )
  {
    IDList = -2147024882;
    v5 = 212LL;
    goto LABEL_6;
  }
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(v6, v12);
  *((_QWORD *)v7 + 11) = a1;
  *(_QWORD *)v7 = &CNetFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)v7 + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)v7 + 2) = &CNetFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)v7 + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)v7 + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)v7 + 5) = &CNetFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(CNetFolderUI *))(*(_QWORD *)a1 + 8LL))(a1);
  IDList = (**(__int64 (__fastcall ***)(CBaseShellFolderViewCB *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
             a2);
  (*(void (__fastcall **)(CBaseShellFolderViewCB *))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_7:
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v12,
    0LL);
  return (unsigned int)IDList;
}
