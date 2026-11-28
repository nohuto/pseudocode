/*
 * XREFs of ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@@Z @ 0x18045A488
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x18045B720 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180216FC0 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18022D524 (--1-$com_ptr_t@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_return.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18022F084 (--1-$test_data_control@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@ti.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$LibraryQueryFolder_IndexerIsScopeInQueue@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z @ 0x18045770C (--$LibraryQueryFolder_IndexerIsScopeInQueue@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@1@XZ @ 0x180457CF8 (--C-$tip_test@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA-.c)
 *     ?GetLocationsFromLibrary@@YA?AV?$com_ptr_t@UIObjectCollection@@Uerr_exception_policy@wil@@@wil@@AEBU_GUID@@@Z @ 0x180459664 (-GetLocationsFromLibrary@@YA-AV-$com_ptr_t@UIObjectCollection@@Uerr_exception_policy@wil@@@wil@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LibraryQueryFolder::LogWhetherAllGalleryItemsAreIndexed(__int64 a1, __int64 a2, void *a3)
{
  char v5; // si
  int v6; // eax
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, void **); // rdi
  void **v13; // rax
  int v14; // eax
  int v16; // [rsp+20h] [rbp-50h]
  int v17; // [rsp+30h] [rbp-40h] BYREF
  void *v18[2]; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-28h] BYREF
  int v20; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  void *v22; // [rsp+58h] [rbp-18h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v18[1] = a3;
  GetLocationsFromLibrary(&v23, a2, (__int64)a3);
  v5 = 0;
  v19 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v23 + 24))(v23, &v19);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x35E,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v6,
      v16);
  v7 = 0;
  v20 = 0;
  v8 = 0;
  if ( v19 )
  {
    while ( !v7 )
    {
      v21 = 0LL;
      v9 = *v23;
      v21 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v9 + 32))(
              v23,
              v8,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v21);
      if ( v10 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x364,
          (int)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v10,
          v16);
      v22 = 0LL;
      v11 = v21;
      v12 = *(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v21 + 40LL);
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
      v14 = v12(v11, 2147909632LL, v13);
      if ( v14 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x367,
          (int)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v14,
          v16);
      v17 = (*(__int64 (__fastcall **)(__int64, void *, int *))(*(_QWORD *)a1 + 32LL))(a1, v22, &v20);
      if ( v17 < 0 )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::operator->(
                      (__int64)a3,
                      (__int64 *)v18)
                 + 302) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(v18);
        LibraryQueryFolderTelemetry::LibraryQueryFolder_IndexerIsScopeInQueue<long const &>(&v17);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v22);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
      if ( ++v8 >= v19 )
      {
        if ( v20 )
          break;
        goto LABEL_12;
      }
      v7 = v20;
    }
  }
  else
  {
LABEL_12:
    v5 = 1;
  }
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::operator->(
                (__int64)a3,
                (__int64 *)v18)
           + 300) = v5;
  tip2::test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(v18);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
  return wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>((void **)a3);
}
