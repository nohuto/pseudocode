/*
 * XREFs of ?LoadCustomCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C4ED8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_::_Do_call @ 0x1800C85F0 (std--_Func_impl_no_alloc__lambda_0d9ce2845d1f8b30571a8bbc35255cc8__long_--_Do_call.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180033CE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800356D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180036BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1800BDB1C (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BDD90 (--$ActivateInstance@V-$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c____::_2_::FTMEventDelegate__lambda_81db17fcd1b8711e7a5cc9d800d1f50c___ @ 0x1800BED74 (Microsoft--WRL--Details--Make__StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOpe.c)
 *     ?InternalAddRef@?$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C4A84 (-InternalAddRef@-$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CCursor::LoadCustomCursor(SystemSettings::DataModel::CCursor *this)
{
  __int64 *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 i; // r14
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID); // rdi
  HSTRING_HEADER *v14; // rax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64); // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rdi
  PVOID Reserved1; // rbx
  int v22; // edi
  __int64 v24; // [rsp+28h] [rbp-19h] BYREF
  __int64 v25; // [rsp+30h] [rbp-11h] BYREF
  __int64 v26; // [rsp+38h] [rbp-9h] BYREF
  volatile signed __int64 *v27; // [rsp+40h] [rbp-1h] BYREF
  SystemSettings::DataModel::CCursor *v28; // [rsp+48h] [rbp+7h] BYREF
  HSTRING_HEADER string; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+68h] [rbp+27h]
  HSTRING_HEADER v31; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v25 = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)&string,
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
    goto LABEL_35;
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
  string.Reserved.Reserved1 = L".cur";
  *(_QWORD *)&string.Reserved.Reserved2[8] = L".ani";
  v24 = 0LL;
  v6 = v25;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v8 = v7(v6, &v24);
  v4 = v8;
  if ( v8 < 0 )
  {
    v10 = 1894LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v8);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    goto LABEL_35;
  }
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v12 = v24;
    v13 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v24 + 104LL);
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v31,
            (const WCHAR **)&string.Reserved.Reserved2[8 * i],
            v9);
    v8 = v13(v12, v14[1].Reserved.Reserved1);
    v4 = v8;
    if ( v8 < 0 )
    {
      v10 = 1897LL;
      goto LABEL_10;
    }
  }
  v15 = v25;
  v16 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 72LL);
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, L"CustomCursorPage", 0x11u, 0x10u);
  v8 = v16(v15, v30);
  v4 = v8;
  if ( v8 < 0 )
  {
    v10 = 1904LL;
    goto LABEL_10;
  }
  v26 = 0LL;
  v17 = v25;
  v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 120LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v19 = v18(v17, &v26);
  v4 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x773,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_11;
  }
  v28 = this;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef((__int64 *)&v28);
  v27 = (volatile signed __int64 *)this;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef((__int64 *)&v27);
  v20 = v26;
  Microsoft::WRL::Details::Make__StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_81db17fcd1b8711e7a5cc9d800d1f50c____::_2_::FTMEventDelegate__lambda_81db17fcd1b8711e7a5cc9d800d1f50c___(
    &string,
    &v27);
  Reserved1 = string.Reserved.Reserved1;
  if ( string.Reserved.Reserved1 )
    v22 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v20 + 48LL))(v20, string.Reserved.Reserved1);
  else
    v22 = -2147024882;
  if ( Reserved1 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 16LL))(Reserved1);
  if ( v27 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(v27);
  if ( v22 >= 0 )
  {
    if ( this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v22);
    if ( this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v4 = v22;
  }
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return v4;
}
