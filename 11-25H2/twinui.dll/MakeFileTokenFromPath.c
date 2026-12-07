/*
 * XREFs of ?MakeFileTokenFromPath@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 * Callers:
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall MakeFileTokenFromPath(const WCHAR *a1, LPVOID *a2)
{
  int ActivationFactory; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v8; // rax
  unsigned __int64 v9; // r9
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v11; // edx
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v23; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v23 = a1;
  v22 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  string = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Storage.StorageFile",
    0x1Cu,
    0x1Bu);
  ActivationFactory = RoGetActivationFactory(v25, (__int64)&GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, (__int64)&v22);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v6 = v22;
    v7 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v22 + 48LL);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v23);
    ActivationFactory = v7(v6, v8[1].Reserved.Reserved1, &v21);
    v4 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v10 = v21;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
             v10,
             v11,
             v12);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v10)[8])(
               v10,
               &v19);
      }
      if ( v4 < 0 )
      {
        v9 = (unsigned int)v4;
        v5 = 340LL;
        goto LABEL_6;
      }
      v25 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.ApplicationModel.DataTransfer.SharedStorageAccessManager",
        0x41u,
        0x40u);
      v13 = v25;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      ActivationFactory = RoGetActivationFactory(
                            v13,
                            (__int64)&GUID_c6132ada_34b1_4849_bd5f_d09fee3158c5,
                            (__int64)&v20);
      v4 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v14 = v20;
        v15 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v20 + 48LL);
        WindowsDeleteString(string);
        string = 0LL;
        ActivationFactory = v15(v14, v19, &string);
        v4 = ActivationFactory;
        if ( ActivationFactory >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                a2,
                                (__int64)StringRawBuffer,
                                0xFFFFFFFFFFFFFFFFuLL);
          v4 = ActivationFactory;
          if ( ActivationFactory >= 0 )
          {
            v4 = 0;
            goto LABEL_18;
          }
          v5 = 344LL;
        }
        else
        {
          v5 = 343LL;
        }
      }
      else
      {
        v5 = 342LL;
      }
    }
    else
    {
      v5 = 339LL;
    }
  }
  else
  {
    v5 = 338LL;
  }
  v9 = (unsigned int)ActivationFactory;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)v9);
LABEL_18:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  return (unsigned int)v4;
}
