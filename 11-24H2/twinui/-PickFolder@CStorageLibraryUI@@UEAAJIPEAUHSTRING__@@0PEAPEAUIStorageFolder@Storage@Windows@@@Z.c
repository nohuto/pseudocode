/*
 * XREFs of ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180356690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1802B2EC0 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CA.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x1802B3C9C (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CPickerParameters@@QEAA@XZ @ 0x1802B43F4 (--1CPickerParameters@@QEAA@XZ.c)
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x1802B539C (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B6D38 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802B7EDC (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___ @ 0x1803505BC (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x1803507C8 (--$CreateRefCountedObj@VCCallerInformation@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInfo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180357A44 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@detai.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x180359A00 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStorageLibraryUI::PickFolder(
        struct IShellItem **this,
        __int64 a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::Storage::IStorageFolder **a5)
{
  __int64 *v8; // rax
  __int64 v9; // rcx
  char *v10; // r14
  __int64 v11; // rax
  int v12; // esi
  __int64 v13; // rdi
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // rsi
  int v19; // r8d
  HANDLE CurrentProcess; // rax
  _BYTE *v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItem *v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h]
  HANDLE v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  _BYTE v32[192]; // [rsp+80h] [rbp-80h] BYREF

  v26 = a2;
  *a5 = 0LL;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    a2);
  v8 = Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(&v22);
  v9 = 0LL;
  v10 = (char *)(this + 12);
  if ( &v27 != v8 )
  {
    v9 = *v8;
    *v8 = 0LL;
  }
  v11 = *(_QWORD *)v10;
  *(_QWORD *)v10 = v9;
  v27 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  if ( *(_QWORD *)v10 )
  {
    CreateRefCountedObj<CCallerInformation,>((__int64 *)&v22);
    v13 = (__int64)v22;
    if ( v22 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a4, 0LL);
      v15 = WindowsGetStringRawBuffer(a3, 0LL);
      v12 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(v13 + 8), v15, StringRawBuffer);
      if ( v12 >= 0 )
      {
        CPickerParameters::CPickerParameters((CPickerParameters *)v32);
        v12 = CStorageLibraryUI::s_InitializePickerParams(this[3], (struct CPickerParameters *)v32);
        if ( v12 >= 0 )
        {
          CreateRefCountedObj<CCallerInformation,>((__int64 *)&v22);
          v16 = (__int64)v22;
          if ( v22 )
          {
            CCallerInformation::CopyTo(
              (const unsigned __int16 **)(v13 + 8),
              (unsigned __int16 **)((unsigned __int64)(v22 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v22 >> 64)));
            v25 = 0LL;
            v17 = *(_QWORD *)v10;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            v23 = v16;
            v22 = v32;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
            v12 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___(
                    v17,
                    (__int64 *)&v22,
                    &v25);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            if ( v12 >= 0 )
            {
              v24 = 0LL;
              v22 = 0LL;
              v18 = v25;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
              v12 = CFilePickerInvoker::ShowAndPickSingle(v18, (HWND)v26, v19, &v24, &v22);
              if ( v12 >= 0 && v24 )
              {
                v28[0] = 0;
                v29 = 0LL;
                v28[1] = 0;
                CurrentProcess = GetCurrentProcess();
                v31 = 0LL;
                v30 = CurrentProcess;
                CreateStorageItemFromShellItem(
                  v24,
                  (const struct STORAGEITEM_FROM_SHELLITEM_CREATE_OPTIONS *)v28,
                  &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                  (void **)a5);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)v10 + 40LL));
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          }
          else
          {
            v12 = -2147024882;
          }
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        CPickerParameters::~CPickerParameters((CPickerParameters *)v32);
      }
    }
    else
    {
      v12 = -2147024882;
    }
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  return (unsigned int)v12;
}
