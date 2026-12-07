/*
 * XREFs of ?GetScopeAndSubQueries@LibraryQueryFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsChangeNotificationsFix@@@details@wil@@QEAA_NXZ
 *     ?GetSearchRoot@LibraryQueryFolder@@UEAAJPEAPEAUIShellItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsChangeNotificationsFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsChangeNotificationsFix>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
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
      v14,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v13);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      299LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)SearchRoot);
  }
LABEL_12:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  return v11;
}
