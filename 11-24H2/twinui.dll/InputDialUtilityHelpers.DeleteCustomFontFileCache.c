/*
 * XREFs of ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ
 * Callers:
 *     _lambda_956d3e0455c105a9b9ceaa7c03879059_::operator()
 * Callees:
 *     ??$?0$0BO@@StringReference@Internal@Windows@@QEAA@AEAY0BO@$$CBG@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=10
__int64 InputDialUtilityHelpers::DeleteCustomFontFileCache(void)
{
  const unsigned __int16 *v0; // rdx
  const char *v1; // r9
  int LastError; // ebx
  HSTRING v3; // rbx
  int ActivationFactory; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING, int *); // rsi
  unsigned __int64 v7; // rdi
  int v8; // eax
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v10; // rcx
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // edx
  __int64 v13; // r8
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rcx
  int (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rdx
  DWORD v25; // edx
  int v27[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-B0h] BYREF
  void **v34; // [rsp+78h] [rbp-90h] BYREF
  char v35[272]; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v36; // [rsp+190h] [rbp+88h] BYREF
  char v37[48]; // [rsp+198h] [rbp+90h] BYREF
  WCHAR sourceString[264]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+400h] [rbp+2F8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v34,
    (__int64)"DeleteFontFileCacheActivity");
  v34 = &InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StartActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)&v34);
  memset_0(sourceString, 0, 0x208uLL);
  if ( (unsigned int)SHExpandEnvironmentStringsW(
                       (__int64)L"%USERPROFILE%\\AppData\\Local\\Packages\\Microsoft.Windows.ShellExperienceHost_cw5n1h2tx"
                                 "yewy\\TempState\\DialCustomFonts",
                       (__int64)sourceString,
                       260LL) )
  {
    v29 = 0LL;
    v3 = *Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[30])v0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    ActivationFactory = RoGetActivationFactory(
                          (__int64)v3,
                          (__int64)&GUID_08f327ff_85d5_48b9_aee9_28511e339f9f,
                          (__int64)&v29);
    LastError = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      *(_QWORD *)v27 = 0LL;
      v5 = v29;
      v6 = *(__int64 (__fastcall **)(__int64, HSTRING, int *))(*(_QWORD *)v29 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( sourceString[v7] );
      if ( v7 > 0xFFFFFFFF )
      {
        LODWORD(v7) = -1;
        RaiseException(0xC000000D, 1u, 0, 0LL);
      }
      WindowsCreateStringReference(sourceString, v7, &hstringHeader, &string);
      v8 = v6(v5, string, v27);
      LastError = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          28LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
          (const char *)(unsigned int)v8);
        v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v27;
        if ( *(_QWORD *)v27 )
        {
          *(_QWORD *)v27 = 0LL;
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v9)[2])(v9);
        }
        v10 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        goto LABEL_24;
      }
      v28 = 0LL;
      v11 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      LastError = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(
                    v11,
                    v12,
                    v13);
      if ( LastError >= 0 )
      {
        LastError = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v11)[8])(
                      v11,
                      &v28);
      }
      if ( LastError < 0 )
      {
        v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
        if ( v28 )
        {
          v28 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v14)[2])(v14);
        }
        v15 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v27;
        if ( *(_QWORD *)v27 )
        {
          *(_QWORD *)v27 = 0LL;
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v15)[2])(v15);
        }
        v16 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        goto LABEL_24;
      }
      v30 = 0LL;
      v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
      v18 = **v28;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
      v19 = v18(v17, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v30);
      LastError = v19;
      if ( v19 >= 0 )
      {
        v31 = 0LL;
        v20 = v30;
        v21 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v30 + 64LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        v22 = v21(v20, &v31);
        LastError = v22;
        if ( v22 >= 0 )
        {
          v22 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
                  v31,
                  0xFFFFFFFF,
                  v23);
          LastError = v22;
          if ( v22 >= 0 )
          {
            wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              &v34,
              v25);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
            LastError = 0;
            goto LABEL_34;
          }
          v24 = 39LL;
        }
        else
        {
          v24 = 37LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          34LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
          (const char *)(unsigned int)v19);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        25LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        (const char *)(unsigned int)ActivationFactory);
    }
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::~DeleteFontFileCacheActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)&v34);
    return (unsigned int)LastError;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x16,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
                v1);
LABEL_24:
  v34 = &InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v34);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v37);
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v36);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)v35);
  return (unsigned int)LastError;
}
