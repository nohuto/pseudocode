/*
 * XREFs of ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18006C1B8
 * Callers:
 *     _lambda_956d3e0455c105a9b9ceaa7c03879059_::operator() @ 0x18006BC88 (_lambda_956d3e0455c105a9b9ceaa7c03879059_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003563C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180035DD4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035F00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180035F20 (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006B2F4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18006C5EC (-StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18006CC18 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 *     ??$?0$0BO@@StringReference@Internal@Windows@@QEAA@AEAY0BO@$$CBG@Z @ 0x180105A2C (--$-0$0BO@@StringReference@Internal@Windows@@QEAA@AEAY0BO@$$CBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180109610 (--1-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18010B1C0 (--1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802396F8 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 InputDialUtilityHelpers::DeleteCustomFontFileCache(void)
{
  const unsigned __int16 *v0; // rdx
  const char *v1; // r9
  int LastError; // ebx
  __int64 v3; // rbx
  int ActivationFactory; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING, int *); // rsi
  unsigned __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  DWORD v22; // edx
  int v24[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-B0h] BYREF
  void **v31; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v32[272]; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v33; // [rsp+190h] [rbp+88h] BYREF
  _BYTE v34[48]; // [rsp+198h] [rbp+90h] BYREF
  WCHAR sourceString[264]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+400h] [rbp+2F8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v31,
    (__int64)"DeleteFontFileCacheActivity");
  v31 = &InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StartActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)&v31);
  memset_0(sourceString, 0, 0x208uLL);
  if ( (unsigned int)SHExpandEnvironmentStringsW(
                       L"%USERPROFILE%\\AppData\\Local\\Packages\\Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy\\Tem"
                        "pState\\DialCustomFonts",
                       sourceString,
                       260LL) )
  {
    v26 = 0LL;
    v3 = *(_QWORD *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[30])v0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    ActivationFactory = RoGetActivationFactory(v3, &GUID_08f327ff_85d5_48b9_aee9_28511e339f9f, &v26);
    LastError = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      *(_QWORD *)v24 = 0LL;
      v5 = v26;
      v6 = *(__int64 (__fastcall **)(__int64, HSTRING, int *))(*(_QWORD *)v26 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
      v7 = -1LL;
      do
        ++v7;
      while ( sourceString[v7] );
      if ( v7 > 0xFFFFFFFF )
      {
        LODWORD(v7) = -1;
        RaiseException(0xC000000D, 1u, 0, 0LL);
      }
      WindowsCreateStringReference(sourceString, v7, &hstringHeader, &string);
      v8 = v6(v5, string, v24);
      LastError = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
          (const char *)(unsigned int)v8);
        v9 = *(_QWORD *)v24;
        if ( *(_QWORD *)v24 )
        {
          *(_QWORD *)v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        v10 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        goto LABEL_24;
      }
      v25 = 0LL;
      v11 = *(_QWORD *)v24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      LastError = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(v11);
      if ( LastError >= 0 )
        LastError = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v11 + 64LL))(
                      v11,
                      &v25);
      if ( LastError < 0 )
      {
        v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
        if ( v25 )
        {
          v25 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v12)[2])(v12);
        }
        v13 = *(_QWORD *)v24;
        if ( *(_QWORD *)v24 )
        {
          *(_QWORD *)v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v14 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        goto LABEL_24;
      }
      v27 = 0LL;
      v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
      v16 = **v25;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
      v17 = v16(v15, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v27);
      LastError = v17;
      if ( v17 >= 0 )
      {
        v28 = 0LL;
        v18 = v27;
        v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 64LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
        v20 = v19(v18, &v28);
        LastError = v20;
        if ( v20 >= 0 )
        {
          v20 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
                  v28,
                  0xFFFFFFFFLL);
          LastError = v20;
          if ( v20 >= 0 )
          {
            wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64)&v31,
              v22);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
            LastError = 0;
            goto LABEL_34;
          }
          v21 = 39LL;
        }
        else
        {
          v21 = 37LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
          (const char *)(unsigned int)v17);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
        (const char *)(unsigned int)ActivationFactory);
    }
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::~DeleteFontFileCacheActivity((InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *)&v31);
    return (unsigned int)LastError;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x16,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
                v1);
LABEL_24:
  v31 = &InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)&v31);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v34);
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v33);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>(v32);
  return (unsigned int)LastError;
}
