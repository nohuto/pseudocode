/*
 * XREFs of ?GetScopeAndSubQueries@LibraryQueryFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180459B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ @ 0x1801EEA88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NX.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetSearchRoot@LibraryQueryFolder@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180459CB0 (-GetSearchRoot@LibraryQueryFolder@@UEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsChangeNotificationsFix@@@details@wil@@QEAA_NXZ @ 0x18045C2D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LibraryQueryFolder::GetScopeAndSubQueries(
        LibraryQueryFolder *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  int SearchRoot; // eax
  unsigned int v11; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  int v13; // eax
  __int64 v14; // rdx
  int v15[2]; // [rsp+30h] [rbp-48h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsChangeNotificationsFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsChangeNotificationsFix>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
  {
    return 0LL;
  }
  v16 = 0LL;
  SearchRoot = LibraryQueryFolder::GetSearchRoot(a1, &v16);
  v11 = SearchRoot;
  if ( SearchRoot >= 0 )
  {
    lpVtbl = v16->lpVtbl;
    *(_QWORD *)v15 = 0LL;
    v13 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))lpVtbl->BindToHandler)(
            v16,
            0LL,
            &BHID_SFObject,
            &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
            v15);
    v11 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(**(_QWORD **)v15 + 24LL))(
              *(_QWORD *)v15,
              a2,
              a3,
              a4,
              a5);
      v11 = v13;
      if ( v13 >= 0 )
      {
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)v15);
        v11 = 0;
        goto LABEL_12;
      }
      v14 = 303LL;
    }
    else
    {
      v14 = 302LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v13);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12B,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)SearchRoot);
  }
LABEL_12:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  return v11;
}
