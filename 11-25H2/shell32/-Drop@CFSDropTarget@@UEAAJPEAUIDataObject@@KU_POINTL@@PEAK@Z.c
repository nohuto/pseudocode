/*
 * XREFs of ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18046E060
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800248B4 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x180029178 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180031E64 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@1@XZ @ 0x1800C5B00 (--C-$tip_test@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$t.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800C5ED8 (--1-$test_data_control@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C5F24 (-ensure_data@-$tip_test@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1800CE578 (-_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1800CFF48 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180111BE4 (--1-$test_watcher@V-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@X.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180167EA0 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ??$make_unique_nothrow@VCFSDropTargetHelper@@AEBQEAUHWND__@@AEAIAEAHAEAHAEAHAEAHAEAUtagPOINT@@AEAKKAEAKAEAH@wil@@YA?AV?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@AEBQEAUHWND__@@AEAIAEAH222AEAUtagPOINT@@AEAK$$QEAK42@Z @ 0x18018CF70 (--$make_unique_nothrow@VCFSDropTargetHelper@@AEBQEAUHWND__@@AEAIAEAHAEAHAEAHAEAHAEAUtagPOINT@@AE.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1801DB428 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x1801DFE40 (-_GetStateFromSite@CFSDropTarget@@AEAAXXZ.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x180211140 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x18021A9A0 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022107C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAUIDataObject@@PEAK@Z @ 0x180225B04 (-_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAUIDataObject@@PEAK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1?DestroyMenu@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802303A4 (--1-$unique_storage@U-$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1-DestroyMenu@@YAH0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x18026745C (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     DataObj_GoAsyncForCompat @ 0x18046D1E8 (DataObj_GoAsyncForCompat.c)
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x18046DDD0 (-AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x18046F19C (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x18046F56C (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18046F98C (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     TransferFileContents @ 0x1804C31E8 (TransferFileContents.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFSDropTarget::Drop(
        CFSDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int *v8; // r14
  int EnterpriseId; // esi
  CFSDropTarget *v10; // r15
  void **v11; // rbx
  volatile signed __int32 *v12; // rax
  HMENU hMenu; // rbx
  unsigned int v14; // eax
  struct IDataObject *v15; // r12
  unsigned int v16; // edi
  int Package; // eax
  unsigned __int16 *v18; // rcx
  int v19; // eax
  IUnknown **v20; // rbx
  __int64 v21; // r8
  unsigned int v22; // edx
  __int64 v23; // rcx
  IUnknown *v24; // r14
  IUnknown *v25; // rsi
  IUnknown *v26; // rdi
  struct _ITEMIDLIST_RELATIVE *v27; // r15
  int v28; // eax
  CFSDropTarget *v29; // rcx
  unsigned int v31; // [rsp+28h] [rbp-D8h]
  unsigned int v32; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *v33; // [rsp+68h] [rbp-98h] BYREF
  struct IDataObject *v34; // [rsp+70h] [rbp-90h] BYREF
  HMENU v35; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMIDLIST_RELATIVE *v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v38; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-68h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-60h]
  struct _ITEMIDLIST_RELATIVE **v41; // [rsp+A8h] [rbp-58h] BYREF
  void **v42; // [rsp+B0h] [rbp-50h] BYREF
  char v43[48]; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v44; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v45[264]; // [rsp+F0h] [rbp-10h] BYREF
  CFSDropTarget *retaddr; // [rsp+348h] [rbp+248h]

  LODWORD(v37) = a3;
  v8 = a5;
  v33 = a5;
  EnterpriseId = 0;
  v10 = (CFSDropTarget *)((char *)this - 16);
  CFSDropTarget::_GetStateFromSite((CFSDropTarget *)((char *)this - 16));
  v11 = tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::ensure_data((void **)this + 20);
  v42 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v43,
    (struct wil::details::IFailureCallback *)&v42,
    0LL,
    1);
  v12 = (volatile signed __int32 *)*v11;
  v44 = v12;
  if ( v12 )
    _InterlockedIncrement(v12 + 70);
  hMenu = SHLoadPopupMenu(g_hinst, 0xC4u);
  v35 = hMenu;
  v14 = CFSDropTarget::_DetermineEffects(v10, a3, a5, hMenu);
  if ( !v14 )
    goto LABEL_4;
  v32 = 0;
  EnterpriseId = CFSDropTarget::_DragDropMenu(v10, v14, a4, a5, hMenu, v31, &v32);
  if ( EnterpriseId != 1 )
  {
LABEL_59:
    SetExplorerCommandInvocationLocation(*((IUnknown **)this - 1), 0);
    if ( EnterpriseId >= 0 )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::operator->(
                    (__int64)this + 160,
                    (__int64 *)&v33)
               + 274) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::~test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>((LPVOID *)&v33);
      goto LABEL_62;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2F3,
      (int)"shell\\shell32\\fsdrptgt.cpp",
      (const char *)(unsigned int)EnterpriseId);
LABEL_4:
    *v8 = 0;
LABEL_62:
    SafeRelease<IViewSettings>((__int64 *)this + 6);
    goto LABEL_63;
  }
  v15 = (struct IDataObject *)*((_QWORD *)this + 6);
  v34 = v15;
  if ( v15 )
  {
    ((void (__fastcall *)(struct IDataObject *))v15->lpVtbl->AddRef)(v15);
    DisplayNameOfFolder(*((IUnknown **)this + 3), 0x8000u, v45);
    DataObj_SetBlobWithIndex(v15, word_18075D728, &CLSID_ShellFSFolder, 0x10u);
    v16 = v32;
    if ( v32 != 1 && v32 != 2 && v32 != 3 )
    {
      if ( v32 == 7 || v32 == 8 || v32 == 11 )
      {
        v38 = 0LL;
        ppidl = 0LL;
        v40 = 0LL;
        v18 = (unsigned __int16 *)*((_QWORD *)this + 17);
        if ( v18 )
        {
          *((_QWORD *)this + 17) = 0LL;
          *((_QWORD *)this + 19) = 0LL;
          *((_QWORD *)this + 18) = 0LL;
          v38 = v18;
          v40 = -1LL;
          ppidl = (LPITEMIDLIST)-1LL;
          EnterpriseId = 0;
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v38);
          ppidl = (LPITEMIDLIST)-1LL;
          v40 = -1LL;
          EnterpriseId = DataObj_GetEnterpriseId(v15, &v38);
          v18 = v38;
        }
        if ( EnterpriseId >= 0 )
        {
          v19 = TransferFileContents(*((_QWORD *)this - 1), v45, v15, *a5, v18);
          EnterpriseId = v19;
          if ( v19 >= 0 )
          {
            CFSDropTarget::_PrepLogicalEffect(retaddr, v15, a5);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2A6,
              (int)"shell\\shell32\\fsdrptgt.cpp",
              (const char *)(unsigned int)v19);
            *a5 = 0;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2A3,
            (int)"shell\\shell32\\fsdrptgt.cpp",
            (const char *)(unsigned int)EnterpriseId);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v38);
      }
      else if ( v32 - 14 <= 1 )
      {
        Package = CFSDropTarget::_CreatePackage(v10, v15);
        EnterpriseId = Package;
        if ( Package < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2B4,
            (int)"shell\\shell32\\fsdrptgt.cpp",
            (const char *)(unsigned int)Package);
      }
LABEL_58:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
      goto LABEL_59;
    }
    LODWORD(v36) = CFSDropTarget::_EffectFromFolder(v10);
    wil::make_unique_nothrow<CFSDropTargetHelper,HWND__ * const &,unsigned int &,int &,int &,int &,int &,tagPOINT &,unsigned long &,unsigned long,unsigned long &,int &>(
      &v41,
      (__int64 *)this + 4,
      (int *)&v32,
      (int *)this + 21,
      (int *)this + 29,
      (int *)this + 20,
      (int *)this + 22,
      (CFSDropTarget *)((char *)this + 92),
      (int *)this + 10,
      (int *)&v36,
      (int *)a5,
      (int *)this + 28);
    v20 = (IUnknown **)v41;
    if ( !v41 )
    {
      EnterpriseId = wil::details::in1diag3::Log_Hr(
                       retaddr,
                       (void *)0x2EA,
                       (__int64)"shell\\shell32\\fsdrptgt.cpp",
                       (const char *)0x8007000ELL);
LABEL_56:
      CFSDropTarget::_PrepLogicalEffect(v29, v15, v8);
      if ( v20 )
        CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)v20);
      goto LABEL_58;
    }
    v36 = 0LL;
    v38 = (unsigned __int16 *)&v36;
    ppidl = 0LL;
    LOBYTE(v40) = 1;
    EnterpriseId = SHGetIDListFromObject(*((IUnknown **)this + 3), &ppidl);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v38);
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C0,
        (int)"shell\\shell32\\fsdrptgt.cpp",
        (const char *)(unsigned int)EnterpriseId);
LABEL_54:
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v36,
        0LL);
      goto LABEL_56;
    }
    if ( !(_DWORD)v37 && ((*((_BYTE *)this + 40) & 3) != 0 || (*((_BYTE *)this + 44) & 3) != 0) )
    {
      switch ( v16 )
      {
        case 1u:
          v22 = 40977;
LABEL_39:
          Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v22, v21, *((_QWORD *)this + 6));
          break;
        case 2u:
          v22 = 40978;
          goto LABEL_39;
        case 3u:
          v22 = 12321;
          goto LABEL_39;
      }
    }
    v37 = 0LL;
    if ( DataObj_CanGoAsyncAndStartOpIfSo(v15) || DataObj_GoAsyncForCompat((__int64 *)v15) )
      goto LABEL_50;
    v23 = v37;
    v37 = 0LL;
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    if ( ((__int64 (__fastcall *)(struct IDataObject *, GUID *, __int64 *))v15->lpVtbl->QueryInterface)(
           v15,
           &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
           &v37) >= 0 )
    {
LABEL_50:
      v28 = CFSDropTargetHelper::AsyncDrop(
              (struct _ITEMIDLIST_RELATIVE **)v20,
              (const ITEMIDLIST *)v36,
              (struct IUnknown *)v15,
              *((struct IUnknown **)this + 13),
              *((struct IShellFolder2 **)this + 3));
      EnterpriseId = v28;
      if ( v28 >= 0 )
      {
        v20 = 0LL;
        v41 = 0LL;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2DC,
          (int)"shell\\shell32\\fsdrptgt.cpp",
          (const char *)(unsigned int)v28);
      }
    }
    else
    {
      v24 = (IUnknown *)*((_QWORD *)this - 1);
      v25 = (IUnknown *)*((_QWORD *)this + 3);
      v26 = (IUnknown *)*((_QWORD *)this + 13);
      v27 = v36;
      IUnknown_Set(v20 + 8, (IUnknown *)v15);
      IUnknown_Set(v20 + 9, v26);
      IUnknown_Set(v20 + 10, v25);
      IUnknown_Set(v20 + 11, v24);
      EnterpriseId = SHILClone((const ITEMIDLIST *)v27, (struct _ITEMIDLIST_RELATIVE **)v20);
      if ( EnterpriseId >= 0 )
        EnterpriseId = CFSDropTargetHelper::_Drop((CFSDropTargetHelper *)v20);
      if ( EnterpriseId < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E4,
          (int)"shell\\shell32\\fsdrptgt.cpp",
          (const char *)(unsigned int)EnterpriseId);
      v8 = v33;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v37);
    goto LABEL_54;
  }
  EnterpriseId = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x286,
    (int)"shell\\shell32\\fsdrptgt.cpp",
    (const char *)0x8000FFFFLL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
LABEL_63:
  wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>(&v35);
  tip2::test_watcher<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::~test_watcher<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>((__int64)&v42);
  return (unsigned int)EnterpriseId;
}
