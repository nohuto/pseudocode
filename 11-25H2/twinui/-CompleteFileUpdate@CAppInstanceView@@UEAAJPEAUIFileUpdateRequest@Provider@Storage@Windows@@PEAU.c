/*
 * XREFs of ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x18028A750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800B7B18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028792C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180287C18 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ShowPickerWindow@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x180289530 (--1ShowPickerWindow@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ?GetFileExplorerPolicyTelemetryData@@YAAEBUFileExplorerPolicyTelemetryData@@XZ @ 0x18028CF54 (-GetFileExplorerPolicyTelemetryData@@YAAEBUFileExplorerPolicyTelemetryData@@XZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18028F99C (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?StartActivityWithCorrelationVector@ShowPickerWindow@FilePickerTelemetryDesktop@@QEAAXPEBD_N1II@Z @ 0x1802941EC (-StartActivityWithCorrelationVector@ShowPickerWindow@FilePickerTelemetryDesktop@@QEAAXPEBD_N1II@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180294420 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x180294E84 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x180297BF8 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAppInstanceView::CompleteFileUpdate(
        CAppInstanceView *this,
        struct Windows::Storage::Provider::IFileUpdateRequest *a2,
        struct IBindCtx *a3)
{
  const struct FileExplorerPolicyTelemetryData *FileExplorerPolicyTelemetryData; // rbx
  const char *v7; // rdi
  int updated; // ebx
  __int64 v9; // r8
  int v10; // ecx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *ppvItem; // [rsp+38h] [rbp-C8h] BYREF
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItem *v18; // [rsp+58h] [rbp-A8h] BYREF
  char *v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v20[42]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v21[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v22[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  struct IShellItem **v23; // [rsp+1E0h] [rbp+E0h]
  int v24; // [rsp+1E8h] [rbp+E8h]
  int v25; // [rsp+1ECh] [rbp+ECh]
  HSTRING *p_string; // [rsp+1F0h] [rbp+F0h]
  int v27; // [rsp+1F8h] [rbp+F8h]
  int v28; // [rsp+1FCh] [rbp+FCh]

  TelemetryCorrelationVectorServiceProvider::Increment(
    v19,
    ((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 80) >> 64));
  FileExplorerPolicyTelemetryData = GetFileExplorerPolicyTelemetryData();
  v7 = v19[0];
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"ShowPickerWindow");
  v20[0] = &FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  FilePickerTelemetryDesktop::ShowPickerWindow::StartActivityWithCorrelationVector(
    (FilePickerTelemetryDesktop::ShowPickerWindow *)v20,
    v7,
    *(_BYTE *)FileExplorerPolicyTelemetryData,
    *((_BYTE *)FileExplorerPolicyTelemetryData + 1),
    *((_DWORD *)FileExplorerPolicyTelemetryData + 1),
    *((_DWORD *)FileExplorerPolicyTelemetryData + 2));
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  updated = IUnknown_QueryService(
              *((IUnknown **)this - 6),
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              &ppvOut);
  if ( updated < 0 )
    goto LABEL_23;
  v17 = 0;
  v15 = 0;
  if ( (*(int (__fastcall **)(struct Windows::Storage::Provider::IFileUpdateRequest *, int *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &v17) >= 0
    && v17 == 2
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, &v15) >= 0 )
  {
    v10 = v15;
    if ( v15 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Picker_AppInstanceView_CompleteFileUpdate_UserInputNeeded,
          v9,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v21);
      ppvItem = 0LL;
      updated = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
                  (Microsoft::WRL::Details::WeakReferenceImpl **)this + 30,
                  (__int64 *)&ppvItem);
      if ( updated >= 0 )
      {
        updated = ((__int64 (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->GetAttributes)(ppvItem);
        if ( updated >= 0 )
          updated = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
      goto LABEL_23;
    }
  }
  else
  {
    v10 = v15;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LODWORD(string) = a3 != 0LL;
    LODWORD(v18) = v10;
    v23 = &v18;
    v24 = 4;
    v25 = 0;
    p_string = &string;
    v27 = 4;
    v28 = 0;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_CompleteFileUpdate_Done,
      v9,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  }
  ppvItem = 0LL;
  if ( !a3 )
    goto LABEL_19;
  string = 0LL;
  updated = (*(__int64 (__fastcall **)(struct Windows::Storage::Provider::IFileUpdateRequest *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
              a2,
              &string);
  if ( updated >= 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    updated = CAppInstanceView::_CreateDelegateAppItem((IUnknown *)this - 10, StringRawBuffer, a3, &ppvItem);
  }
  Windows::Internal::String::~String(&string);
  if ( updated >= 0 )
  {
LABEL_19:
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    v18 = ppvItem;
    v21[0] = a2;
    updated = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
                &string,
                v21,
                &v18);
    if ( updated >= 0 )
      updated = (*(__int64 (__fastcall **)(void *, HSTRING))(*(_QWORD *)ppvOut + 88LL))(ppvOut, string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
LABEL_23:
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v20,
    (unsigned int)updated);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  FilePickerTelemetryDesktop::ShowPickerWindow::~ShowPickerWindow((FilePickerTelemetryDesktop::ShowPickerWindow *)v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v19);
  return (unsigned int)updated;
}
