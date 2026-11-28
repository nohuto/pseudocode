/*
 * XREFs of ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x1804E8850
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18008CA30 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180049020 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetItemTypeTextForNewFile(PCWSTR pszPath, unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, const PROPERTYKEY *, unsigned __int16 **); // rdi
  int v8; // eax
  unsigned __int16 *v9; // rax
  void *v11; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v4 = SHSimpleItemFromAttributes(pszPath, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v6 = v11;
    v7 = *(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v11 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v8 = v7(v6, &PKEY_ItemTypeText, &v12);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a2 = v9;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x160,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15C,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v5;
}
