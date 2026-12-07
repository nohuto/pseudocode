/*
 * XREFs of ?GetFrameworkViewTypeInternal@CImmersiveApp@@UEAA?AW4FRAMEWORK_VIEW_TYPE@@XZ
 * Callers:
 *     ?GetFrameworkViewType@CImmersiveApp@@UEAAJPEAW4FRAMEWORK_VIEW_TYPE@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveApp::GetFrameworkViewTypeInternal(__int64 a1)
{
  unsigned int v2; // esi
  int (__fastcall *v3)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, GUID *, __int64 *); // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, HSTRING, unsigned int *); // rdi
  HRESULT v11; // eax
  unsigned int v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF

  v2 = 6;
  v14 = 0LL;
  v3 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 352LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( v3(a1, 2LL, &GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee, &v14) >= 0 )
  {
    v13 = 0LL;
    v4 = v14;
    v5 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 40LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( v5(v4, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v13) >= 0 )
    {
      v12 = 0;
      v9 = v13;
      v10 = *(int (__fastcall **)(__int64, HSTRING, unsigned int *))(*(_QWORD *)v13 + 368LL);
      string = 0LL;
      v11 = WindowsCreateStringReference(L"FrameworkViewType", 0x11u, &hstringHeader, &string);
      if ( v11 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
        JUMPOUT(0x1801E3D34LL);
      }
      if ( v10(v9, string, &v12) >= 0 )
      {
        v2 = v12;
      }
    }
    v6 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  v7 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v2;
}
