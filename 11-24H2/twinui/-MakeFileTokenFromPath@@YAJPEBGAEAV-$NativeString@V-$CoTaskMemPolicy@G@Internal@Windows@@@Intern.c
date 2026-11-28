/*
 * XREFs of ?MakeFileTokenFromPath@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180140520
 * Callers:
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180137FCC (-CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180138430 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18013476C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall MakeFileTokenFromPath(const WCHAR *a1, __int64 a2)
{
  int ActivationFactory; // eax
  unsigned int v4; // r8d
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v9; // rax
  unsigned __int64 v10; // r9
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v12; // edx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v24; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v24 = a1;
  v23 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  string = 0LL;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Storage.StorageFile",
    0x1Cu,
    0x1Bu);
  ActivationFactory = RoGetActivationFactory(v26, &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v23);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v7 = v23;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v23 + 48LL);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v24, v4);
    ActivationFactory = v8(v7, v9[1].Reserved.Reserved1, &v22);
    v5 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v11 = v22;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
      v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
             v11,
             v12,
             v13);
      if ( v5 >= 0 )
        v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v11)[8])(
               v11,
               &v20);
      if ( v5 < 0 )
      {
        v10 = (unsigned int)v5;
        v6 = 340LL;
        goto LABEL_6;
      }
      v26 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.ApplicationModel.DataTransfer.SharedStorageAccessManager",
        0x41u,
        0x40u);
      v14 = v26;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      ActivationFactory = RoGetActivationFactory(v14, &GUID_c6132ada_34b1_4849_bd5f_d09fee3158c5, &v21);
      v5 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v15 = v21;
        v16 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v21 + 48LL);
        WindowsDeleteString(string);
        string = 0LL;
        ActivationFactory = v16(v15, v20, &string);
        v5 = ActivationFactory;
        if ( ActivationFactory >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                a2,
                                (__int64)StringRawBuffer,
                                0xFFFFFFFFFFFFFFFFuLL);
          v5 = ActivationFactory;
          if ( ActivationFactory >= 0 )
          {
            v5 = 0;
            goto LABEL_18;
          }
          v6 = 344LL;
        }
        else
        {
          v6 = 343LL;
        }
      }
      else
      {
        v6 = 342LL;
      }
    }
    else
    {
      v6 = 339LL;
    }
  }
  else
  {
    v6 = 338LL;
  }
  v10 = (unsigned int)ActivationFactory;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)v10);
LABEL_18:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  return (unsigned int)v5;
}
