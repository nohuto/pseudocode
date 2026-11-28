/*
 * XREFs of ?DoesCloudItemSupportDragTray@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18047FEEC
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18047EE90 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802B030C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NW4.c)
 *     ??$query@UIStorageProviderShareLinkSourceInfo@@@?$com_ptr_t@UIStorageProviderInfo@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIStorageProviderShareLinkSourceInfo@@Uerr_exception_policy@wil@@@1@XZ @ 0x18047CF5C (--$query@UIStorageProviderShareLinkSourceInfo@@@-$com_ptr_t@UIStorageProviderInfo@@Uerr_exceptio.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
bool __fastcall DoesCloudItemSupportDragTray(struct IShellItem *a1, const unsigned __int16 *a2)
{
  HRESULT v4; // eax
  __int64 v5; // rax
  int v6; // eax
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, const PROPERTYKEY *, void **); // rdi
  void **v10; // rax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall *v12)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), void **); // rdi
  void **v13; // rax
  int v14; // eax
  bool v15; // bl
  _QWORD *v16; // rax
  int ppv; // [rsp+20h] [rbp-50h]
  int ppva; // [rsp+20h] [rbp-50h]
  __int64 (__fastcall ***v20)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-40h] BYREF
  int v21; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v25; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl);
  v25 = 0LL;
  v4 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v25);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1F2,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
      (const char *)(unsigned int)v4,
      ppv);
  v20 = 0LL;
  v21 = 0;
  v5 = *(_QWORD *)v25;
  v20 = 0LL;
  v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *), _QWORD))(v5 + 32))(
         v25,
         a2,
         &v20,
         0LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1F6,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
      (const char *)(unsigned int)v6,
      (int)&v21);
  lpString1 = 0LL;
  lpVtbl = a1->lpVtbl;
  v23 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v23) >= 0
    && (v8 = v23,
        v9 = *(int (__fastcall **)(__int64, const PROPERTYKEY *, void **))(*(_QWORD *)v23 + 136LL),
        v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString1),
        v9(v8, &PKEY_StorageProviderId, v10) >= 0)
    && CompareStringOrdinal(lpString1, -1, L"OneDrive", -1, 1) == 2 )
  {
    v22 = 0LL;
    v11 = v20;
    v12 = (__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), void **))(*v20)[25];
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v22);
    v14 = v12(v11, v13);
    if ( v14 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x202,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)(unsigned int)v14,
        ppva);
    v15 = CompareStringOrdinal(v22, -1, L"Personal", -1, 1) == 2;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
  }
  else
  {
    v16 = wil::com_ptr_t<IStorageProviderInfo,wil::err_exception_policy>::query<IStorageProviderShareLinkSourceInfo>(
            &v20,
            &v22);
    v15 = (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 40LL))(*v16) == 0;
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v22);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v25);
  return v15;
}
