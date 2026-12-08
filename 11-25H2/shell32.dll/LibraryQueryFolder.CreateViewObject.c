/*
 * XREFs of ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LibraryQueryFolder_CreateViewObject@AEBU_GUID@@@LibraryQueryFolderTelemetry@@SAXAEBU_GUID@@@Z
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunIndexerHealthTipTest@LibraryQueryFolder@@CA?AUfire_and_forget@winrt@@U_GUID@@@Z
 *     ?SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z
 *     ?ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Create_ContextMenuWithoutVerbs
 *     SHCreateShellFolderView
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall LibraryQueryFolder::CreateViewObject(
        LibraryQueryFolder *this,
        __int64 a2,
        struct _GUID *a3,
        IShellView **a4)
{
  struct IBindCtx *v8; // rdx
  LibraryQueryFolder *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, const GUID *, GUID *, struct IUnknown **); // rbx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // eax
  __int64 *v24; // rcx
  __int64 v25; // rax
  int ContextMenuWithoutVerbs; // eax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  int v31; // eax
  __int64 v32; // rdx
  HRESULT Interface; // eax
  int Instance; // eax
  __int64 v35; // rdx
  struct IUnknown *v36; // [rsp+30h] [rbp-40h] BYREF
  IShellFolderViewCB *v37; // [rsp+38h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  LibraryQueryFolderTelemetry::LibraryQueryFolder_CreateViewObject<_GUID const &>((__int128 *)a3);
  *a4 = 0LL;
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
  {
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  }
  if ( !v10 )
  {
    if ( LibraryQueryFolder::ShouldFireIndexerHealthTipTest(v9) )
    {
      *(_OWORD *)&pcsfv.cbSize = *((_OWORD *)this + 9);
      LibraryQueryFolder::RunIndexerHealthTipTest(&pcsfv);
    }
    v36 = 0LL;
    Interface = LibraryQueryFolder::QueryInterface(
                  (LibraryQueryFolder *)((char *)this - 144),
                  &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                  (void **)&v36);
    v13 = Interface;
    if ( Interface >= 0 )
    {
      v37 = 0LL;
      Instance = CDBFolderViewCB_CreateInstance(
                   (__int64)v36,
                   *((_QWORD *)this + 8),
                   (__int64)&GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
                   (__int64)&v37);
      v13 = Instance;
      if ( Instance >= 0 )
      {
        *(_QWORD *)&pcsfv.cbSize = 32LL;
        pcsfv.pshf = (IShellFolder *)v36;
        pcsfv.psvOuter = 0LL;
        pcsfv.psfvcb = v37;
        Instance = SHCreateShellFolderView(&pcsfv, a4);
        v13 = Instance;
        if ( Instance >= 0 )
        {
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
          v13 = 0;
          goto LABEL_68;
        }
        v35 = 82LL;
      }
      else
      {
        v35 = 79LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)Instance);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        75LL,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)Interface);
    }
LABEL_68:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
    return v13;
  }
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_bf2d36d6_72a6_4ee1_8553_3d90aa88800f.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_bf2d36d6_72a6_4ee1_8553_3d90aa88800f.Data1 )
  {
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_bf2d36d6_72a6_4ee1_8553_3d90aa88800f.Data4;
  }
  if ( v11 )
  {
    v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    {
      v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    }
    if ( v14 )
    {
      v22 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      {
        v22 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      }
      if ( v22 )
      {
        v28 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
        if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
        {
          v28 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
        }
        if ( !v28 )
        {
          goto LABEL_51;
        }
        v29 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferHelper.Data1;
        if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferHelper.Data1 )
        {
          v29 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferHelper.Data4;
        }
        if ( !v29 )
        {
LABEL_51:
          v37 = 0LL;
          v31 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolderViewCB **))this + 7))(
                  *((_QWORD *)this + 7),
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v37);
          v13 = v31;
          if ( v31 >= 0 )
          {
            v31 = ((__int64 (__fastcall *)(IShellFolderViewCB *, __int64, struct _GUID *, IShellView **))v37->lpVtbl[8].MessageSFVCB)(
                    v37,
                    a2,
                    a3,
                    a4);
            v13 = v31;
            if ( v31 >= 0 )
            {
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
              return 0LL;
            }
            v32 = 127LL;
          }
          else
          {
            v32 = 126LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v32,
            (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v31);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
          return v13;
        }
      }
      else if ( *((_QWORD *)this + 10) )
      {
        wil::ShellBindContextHelper::ShellBindContextHelper((LPBC *)&pcsfv, v8);
        v23 = wil::ShellBindContextHelper::SetWindow((wil::ShellBindContextHelper *)&pcsfv, a2);
        v13 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            115LL,
            (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v23);
          goto LABEL_31;
        }
        v36 = 0LL;
        v24 = (__int64 *)*((_QWORD *)this + 10);
        v25 = *v24;
        v36 = 0LL;
        ContextMenuWithoutVerbs = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, struct IUnknown **))(v25 + 24))(
                                    v24,
                                    *(_QWORD *)&pcsfv.cbSize,
                                    &BHID_SFViewObject,
                                    &GUID_000214e4_0000_0000_c000_000000000046,
                                    &v36);
        v13 = ContextMenuWithoutVerbs;
        if ( ContextMenuWithoutVerbs >= 0 )
        {
          ContextMenuWithoutVerbs = Create_ContextMenuWithoutVerbs(v36, (__int64)L"properties", (__int64)a3, a4);
          v13 = ContextMenuWithoutVerbs;
          if ( ContextMenuWithoutVerbs >= 0 )
          {
            goto LABEL_30;
          }
          v27 = 119LL;
        }
        else
        {
          v27 = 117LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)ContextMenuWithoutVerbs);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
        goto LABEL_31;
      }
    }
    else if ( *((_QWORD *)this + 10) )
    {
      wil::ShellBindContextHelper::ShellBindContextHelper((LPBC *)&pcsfv, v8);
      v15 = wil::ShellBindContextHelper::SetWindow((wil::ShellBindContextHelper *)&pcsfv, a2);
      v13 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          95LL,
          (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v15);
LABEL_31:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pcsfv);
        return v13;
      }
      v36 = 0LL;
      v16 = *((_QWORD *)this + 10);
      v17 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IUnknown **))(*(_QWORD *)v16 + 24LL);
      wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)&v36);
      v18 = v17(v16, *(_QWORD *)&pcsfv.cbSize, &BHID_SFViewObject, &GUID_00000122_0000_0000_c000_000000000046, &v36);
      v13 = v18;
      if ( v18 < 0 )
      {
        v19 = 98LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v18);
LABEL_18:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
        goto LABEL_31;
      }
      if ( *((_QWORD *)this + 15) )
      {
        v37 = 0LL;
        v20 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellFolderViewCB **))v36->lpVtbl->QueryInterface)(
                v36,
                &GUID_c300f602_9b17_4818_821c_1fdb85c12506,
                &v37);
        v13 = v20;
        if ( v20 < 0 )
        {
          v21 = 102LL;
LABEL_22:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v21,
            (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v20);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
          goto LABEL_18;
        }
        v20 = ((__int64 (__fastcall *)(IShellFolderViewCB *, _QWORD))v37->lpVtbl[3].MessageSFVCB)(
                v37,
                *((_QWORD *)this + 15));
        v13 = v20;
        if ( v20 < 0 )
        {
          v21 = 103LL;
          goto LABEL_22;
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v37);
      }
      if ( v36 )
      {
        v18 = ((__int64 (__fastcall *)(struct IUnknown *, struct _GUID *, IShellView **))v36->lpVtbl->QueryInterface)(
                v36,
                a3,
                a4);
        v13 = v18;
        if ( v18 < 0 )
        {
          v19 = 106LL;
          goto LABEL_17;
        }
      }
      else
      {
        *a4 = 0LL;
      }
LABEL_30:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
      v13 = 0;
      goto LABEL_31;
    }
    return 2147942487LL;
  }
  v12 = LibraryQueryFolder::QueryInterface((LibraryQueryFolder *)((char *)this - 144), a3, (void **)a4);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    87LL,
    (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
