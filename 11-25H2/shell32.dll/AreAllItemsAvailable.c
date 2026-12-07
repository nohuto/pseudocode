/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z
 * Callers:
 *     SHELL32_AreAllItemsAvailable
 * Callees:
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1AreAllItemsAvailable@FileExplorerTelemetry@@QEAA@XZ
 *     ??1ItemsUnavailableDialog@CloudFilesTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AreAllItemsAvailable(
        char a1,
        __int64 a2,
        struct IShellItemArray *a3,
        struct IAssociationElement *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r8
  int UnavailableCloudFileItems; // eax
  struct IShellItemArray *v12; // rcx
  struct IShellItemArray *v14; // rcx
  int v15; // eax
  unsigned int v16; // esi
  int v17; // r14d
  struct IShellItemArray *v18; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  int StorageProviderDisplayName; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, void **); // rdi
  int v25; // eax
  unsigned __int8 v26; // bl
  int v27; // eax
  bool v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h]
  int v31; // [rsp+48h] [rbp-B8h]
  void *v32; // [rsp+50h] [rbp-B0h]
  void *v33; // [rsp+58h] [rbp-A8h]
  struct IShellItemArray *v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+78h] [rbp-88h] BYREF
  void *v38; // [rsp+80h] [rbp-80h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  void *v41; // [rsp+98h] [rbp-68h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  void **v44; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v45[272]; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v46; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE v47[48]; // [rsp+1D0h] [rbp+D0h] BYREF
  volatile signed __int32 *v48[42]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v44,
    (__int64)"AreAllItemsAvailable");
  v44 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  FileExplorerTelemetry::AreAllItemsAvailable::StartActivity((FileExplorerTelemetry::AreAllItemsAvailable *)&v44);
  v37 = 0;
  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a3->lpVtbl->GetCount)(a3, &v37);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      786LL,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v8);
LABEL_5:
    v44 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v44);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v47);
    wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v46);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v45);
    return v9;
  }
  LODWORD(v36) = 0;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  UnavailableCloudFileItems = GetUnavailableCloudFileItems(a3, a4, v10, (enum ItemUnavailabilityReason *)&v36, &v34);
  v9 = UnavailableCloudFileItems;
  if ( UnavailableCloudFileItems < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      790LL,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)UnavailableCloudFileItems);
    v12 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      ((void (__fastcall *)(struct IShellItemArray *))v12->lpVtbl->Release)(v12);
    }
    goto LABEL_5;
  }
  v35 = 0;
  if ( !v34 )
  {
LABEL_7:
    FileExplorerTelemetry::AreAllItemsAvailable::Stop((__int64)&v44, v36, 0);
    v14 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      ((void (__fastcall *)(struct IShellItemArray *))v14->lpVtbl->Release)(v14);
    }
    v9 = 0;
    goto LABEL_5;
  }
  v15 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))v34->lpVtbl->GetCount)(v34, &v35);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      794LL,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_7;
  }
  if ( !v35 )
  {
    goto LABEL_7;
  }
  v16 = -2144927678;
  v17 = v36;
  if ( a2 || a1 )
  {
    v36 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v18 = v34;
    GetItemAt = v34->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    StorageProviderDisplayName = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(
                                   v18,
                                   0LL,
                                   &v36);
    v21 = retaddr;
    if ( StorageProviderDisplayName >= 0 )
    {
      v23 = v36;
      v24 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v36 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v41);
      v42 = -1LL;
      v43 = -1LL;
      StorageProviderDisplayName = v24(v23, 0LL, &v41);
      v21 = retaddr;
      if ( StorageProviderDisplayName >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
        v39 = -1LL;
        v40 = -1LL;
        StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(v36, (__int64)&v38);
        v21 = retaddr;
        if ( StorageProviderDisplayName >= 0 )
        {
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v48);
          v48[0] = (volatile signed __int32 *)&CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          CloudFilesTelemetry::ItemsUnavailableDialog::StartActivity((CloudFilesTelemetry::ItemsUnavailableDialog *)v48);
          v29 = v35;
          v30 = a2;
          v31 = v17;
          v32 = v38;
          v33 = v41;
          v28 = 0;
          v25 = ItemsUnavailableDialog::DoDisplayDialogSync((ItemsUnavailableDialog *)&v29, &v28);
          v26 = v28;
          if ( v25 >= 0 )
          {
            if ( v28 )
            {
              if ( (v17 & 0x40) == 0 )
              {
                v27 = FECommon_PerformCloudFilePinAction(a2, (__int64)v34, 1LL);
                if ( v27 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    820LL,
                    (__int64)"shell\\shell32\\itemhelp.cpp",
                    (const char *)(unsigned int)v27);
                }
              }
              if ( (v17 & 4) != 0 )
              {
                v16 = 0;
              }
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              815LL,
              (__int64)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v25);
          }
          CloudFilesTelemetry::ItemsUnavailableDialog::Stop((__int64)v48, v17, v26, v35);
          CloudFilesTelemetry::ItemsUnavailableDialog::~ItemsUnavailableDialog(v48);
          goto LABEL_32;
        }
        v22 = 807LL;
      }
      else
      {
        v22 = 806LL;
      }
    }
    else
    {
      v22 = 805LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v21,
      v22,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)StorageProviderDisplayName);
LABEL_32:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  }
  FileExplorerTelemetry::AreAllItemsAvailable::Stop((__int64)&v44, v17, v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  FileExplorerTelemetry::AreAllItemsAvailable::~AreAllItemsAvailable((volatile signed __int32 **)&v44);
  return v16;
}
