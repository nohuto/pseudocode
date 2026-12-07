/*
 * XREFs of ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileSavePicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$CreateExternalVector@PEAUHSTRING__@@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEAPEAU?$IVector@PEAUHSTRING__@@@234@@ZPEAPEAV?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@1234@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ShareTheme(
        SystemSettings::Personalization::ThemeHelper *this)
{
  __int64 *v1; // rax
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING, __int64, _BYTE *); // rsi
  __int64 v14; // rdi
  HSTRING *v15; // rax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING); // rdi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING); // rdi
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, HSTRING); // rdi
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v24; // eax
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, _QWORD, PCWSTR, _QWORD); // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v33; // [rsp+38h] [rbp-19h] BYREF
  __int64 v34; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v35[8]; // [rsp+48h] [rbp-9h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-1h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+7h] BYREF
  __int64 v38; // [rsp+60h] [rbp+Fh] BYREF
  unsigned __int16 v39; // [rsp+68h] [rbp+17h] BYREF
  __int64 v40; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING v41; // [rsp+78h] [rbp+27h] BYREF
  HSTRING string; // [rsp+80h] [rbp+2Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v38 = 0LL;
  v1 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    &string,
                    L"Windows.Storage.Pickers.FileSavePicker");
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileSavePicker>>(
         *v1,
         &v38);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v34 = 0LL;
    v4 = v38;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v6 = v5(v4, &v34);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        705LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v6);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_41;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v8 = Windows::Foundation::Collections::Internal::detail::CreateExternalVector<HSTRING__ *,Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>(
           v7,
           &v33);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 708LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v8);
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_40;
    }
    v10 = v33;
    v11 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v33 + 104LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v8 = v11(v10, string);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 709LL;
      goto LABEL_7;
    }
    v35[0] = 0;
    v12 = v34;
    v13 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v34 + 80LL);
    v14 = v33;
    v15 = Windows::Internal::StringReference::StringReference(&string, L"deskthemepack");
    v8 = v13(v12, *v15, v14, v35);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 711LL;
      goto LABEL_7;
    }
    v39 = 0;
    v16 = v38;
    v17 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v38 + 144LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, &v39);
    v8 = v17(v16, string);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 714LL;
      goto LABEL_7;
    }
    v18 = v38;
    v19 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v38 + 112LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L".deskthemepack");
    v8 = v19(v18, string);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 716LL;
      goto LABEL_7;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v38 + 72LL))(v38, 0LL);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 717LL;
      goto LABEL_7;
    }
    v20 = v38;
    v21 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v38 + 56LL);
    if ( WindowsCreateStringReference(L"SettingsThemeSavingDialog", 0x19u, &hstringHeader, &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    v8 = v21(v20, string);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 719LL;
      goto LABEL_7;
    }
    v37 = 0LL;
    v22 = v38;
    v23 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v38
                                                                                                  + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v24 = v23(v22, &v37);
    v3 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        722LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v24);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      goto LABEL_39;
    }
    v36 = 0LL;
    v25 = v37;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
           v25,
           0xFFFFFFFF,
           v26);
    if ( v3 < 0
      || (v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v25)[8])(
                 v25,
                 &v36),
          v3 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        725LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_37;
    }
    if ( v36 )
    {
      v41 = 0LL;
      v40 = 0LL;
      v27 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v36, &v40);
      v3 = v27;
      if ( v27 < 0 )
      {
        v28 = 730LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
        Windows::Internal::String::~String(&v41);
LABEL_37:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        goto LABEL_38;
      }
      v27 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 96LL))(v40, &v41);
      v3 = v27;
      if ( v27 < 0 )
      {
        v28 = 731LL;
        goto LABEL_29;
      }
      v29 = qword_1803A7D30;
      v30 = *(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD))(*(_QWORD *)qword_1803A7D30 + 120LL);
      StringRawBuffer = WindowsGetStringRawBuffer(v41, 0LL);
      v27 = v30(v29, 0LL, StringRawBuffer, 0LL);
      v3 = v27;
      if ( v27 < 0 )
      {
        v28 = 732LL;
        goto LABEL_29;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      Windows::Internal::String::~String(&v41);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v3 = 0;
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    701LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v2);
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  return (unsigned int)v3;
}
