/*
 * XREFs of ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z @ 0x18005588C
 * Callers:
 *     ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z @ 0x18005578C (--$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTASe.c)
 *     ??$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAH@Z @ 0x1804C53FC (--$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DllGetClassObject @ 0x180055B00 (DllGetClassObject.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011B118 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18011B13C (--0last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LocalServerWrapper::RuntimeClassInitialize(LocalServerWrapper *this, int a2)
{
  __int64 v3; // rsi
  GUID *v4; // rcx
  __int64 v5; // rax
  HRESULT ClassObject; // eax
  unsigned int v7; // ebx
  LPVOID v8; // rcx
  HRESULT v10; // eax
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, _QWORD, GUID *, LPUNKNOWN *); // rdi
  int v13; // eax
  IUnknown *v14; // r15
  int v15; // edi
  DWORD *lpdwRegister; // rbx
  DWORD v17; // r14d
  HRESULT v18; // eax
  LPUNKNOWN v19; // rcx
  LPVOID v20; // rcx
  _BYTE v21[8]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  LPUNKNOWN pUnk; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( a2 < 0 || (unsigned __int64)a2 >= 0x15 )
    return 2147942487LL;
  ppv = 0LL;
  v3 = 3LL * a2;
  v4 = off_18075CD90[3 * a2 + 1];
  v5 = *(_QWORD *)&v4->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v4->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *(_QWORD *)v4->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v10 = CoCreateInstance(off_18075CD90[v3 + 1], 0LL, 1u, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18C,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v7;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ClassObject = DllGetClassObject(off_18075CD90[v3], &GUID_00000001_0000_0000_c000_000000000046, &ppv);
    v7 = ClassObject;
    if ( ClassObject < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x186,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)ClassObject);
      v8 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
      }
      return v7;
    }
  }
  pUnk = 0LL;
  v11 = ppv;
  v12 = *(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, LPUNKNOWN *))(*(_QWORD *)ppv + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  v13 = v12(v11, 0LL, &GUID_00000001_0000_0000_c000_000000000046, &pUnk);
  v14 = (IUnknown *)ppv;
  if ( v13 >= 0 )
    v14 = pUnk;
  v15 = LOBYTE(off_18075CD90[v3 + 2]) != 0 ? 0x10 : 0;
  lpdwRegister = (DWORD *)((char *)this + 16);
  v17 = *((_DWORD *)this + 4);
  if ( v17 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)v21);
    CoRevokeClassObject(v17);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v21);
  }
  *lpdwRegister = 0;
  v18 = CoRegisterClassObject(off_18075CD90[v3], v14, 4u, v15 + 1, lpdwRegister);
  v7 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A5,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v18);
    v19 = pUnk;
    if ( pUnk )
    {
      pUnk = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v19->lpVtbl->Release)(v19);
    }
    v20 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
    }
    return v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
