/*
 * XREFs of ?LoadCustomCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ @ 0x18006F0B4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_::_Do_call @ 0x1800725D0 (std--_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180022850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1800685D0 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800687CC (--$ActivateInstance@V-$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c___ @ 0x1800698B4 (StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows-.c)
 *     ?InternalAddRef@?$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ @ 0x18006EC38 (-InternalAddRef@-$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CCursor::LoadCustomCursor(SystemSettings::DataModel::CCursor *this)
{
  __int64 *v2; // rax
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID); // rdi
  HSTRING_HEADER *v14; // rax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64 *); // rdi
  int v20; // eax
  volatile int *v21; // rdx
  volatile int *v22; // rdx
  __int64 v24; // [rsp+28h] [rbp-19h] BYREF
  __int64 v25; // [rsp+30h] [rbp-11h] BYREF
  __int64 v26; // [rsp+38h] [rbp-9h] BYREF
  SystemSettings::DataModel::CCursor *v27; // [rsp+40h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp+7h] BYREF
  __int64 v29; // [rsp+60h] [rbp+1Fh]
  HSTRING_HEADER v30; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v25 = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)&hstringHeader,
                    L"Windows.Storage.Pickers.FileOpenPicker");
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
         *v2,
         &v25);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1887LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v3);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    return (unsigned int)v4;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 88LL))(v25, 3LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1889LL;
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 56LL))(v25, 1LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1890LL;
    goto LABEL_5;
  }
  hstringHeader.Reserved.Reserved1 = L".cur";
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = L".ani";
  v24 = 0LL;
  v6 = v25;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v8 = v7(v6, &v24);
  v4 = v8;
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
    v10 = 1894LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)v9);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    goto LABEL_29;
  }
  v11 = 0LL;
  do
  {
    v12 = v24;
    v13 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v24 + 104LL);
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v30,
            (const WCHAR **)&hstringHeader.Reserved.Reserved2[8 * v11]);
    v4 = v13(v12, v14[1].Reserved.Reserved1);
    if ( v4 < 0 )
    {
      v9 = (unsigned int)v4;
      v10 = 1897LL;
      goto LABEL_27;
    }
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < 2 );
  v15 = v25;
  v16 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 72LL);
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"CustomCursorPage", 0x11u, 0x10u);
  v17 = v16(v15, v29);
  v4 = v17;
  if ( v17 < 0 )
  {
    v9 = (unsigned int)v17;
    v10 = 1904LL;
    goto LABEL_27;
  }
  v26 = 0LL;
  v18 = v25;
  v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 120LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v20 = v19(v18, &v26);
  v4 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x773,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v20);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_28;
  }
  hstringHeader.Reserved.Reserved1 = this;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef((__int64 *)&hstringHeader);
  v27 = this;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef((__int64 *)&v27);
  v4 = StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c___(
         v26,
         &v27);
  if ( v27 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
      (__int64)v27,
      v21);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v4);
    if ( this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
        (__int64)this,
        v22);
    goto LABEL_22;
  }
  if ( this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
      (__int64)this,
      v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return 0LL;
}
