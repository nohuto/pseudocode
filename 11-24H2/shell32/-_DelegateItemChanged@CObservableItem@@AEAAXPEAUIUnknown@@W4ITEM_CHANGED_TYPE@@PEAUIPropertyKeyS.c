/*
 * XREFs of ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z @ 0x180331914
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18032E410 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800C2660 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CObservableItem::_DelegateItemChanged(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 a4)
{
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  char v9; // si
  unsigned int v10; // r8d
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, PVOID); // rdi
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  unsigned int i; // esi
  unsigned int v16; // r8d
  HRESULT v17; // r15d
  __int64 v18; // rbx
  void (__fastcall *v19)(__int64, PVOID); // rdi
  HSTRING_HEADER *v20; // rax
  int (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v22)(_QWORD, GUID *, const WCHAR **); // rbx
  const WCHAR *Reserved1; // [rsp+30h] [rbp-59h] BYREF
  HSTRING_HEADER v24; // [rsp+38h] [rbp-51h] BYREF
  const WCHAR *v25; // [rsp+58h] [rbp-31h] BYREF
  __int64 v26; // [rsp+60h] [rbp-29h] BYREF
  __int64 v27; // [rsp+68h] [rbp-21h] BYREF
  PWSTR ppszCanonicalName[2]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v29; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER v30; // [rsp+88h] [rbp-1h] BYREF

  if ( a2 )
  {
    v27 = 0LL;
    v26 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    if ( v8(a2, &GUID_9aba30e0_88c0_4a23_8431_47397e77143f, &v26) < 0 )
    {
      v21 = **a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      if ( v21(a2, &GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c, &v27) < 0 )
      {
        v25 = 0LL;
        v22 = (int (__fastcall *)(_QWORD, GUID *, const WCHAR **))**a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        if ( v22(a2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v25) >= 0 )
          (*(void (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)v25 + 64LL))(v25, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v27 + 24LL))(
          v27,
          a3,
          *(_QWORD *)(a1 + 152),
          a4);
      }
    }
    else
    {
      v9 = 1;
      if ( (a3 & 0xC) != 0 )
      {
        ppszCanonicalName[0] = 0LL;
        ppszCanonicalName[1] = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)ppszCanonicalName);
        ppszCanonicalName[1] = (PWSTR)-1LL;
        v29 = -1LL;
        if ( PSGetNameFromPropertyKey(&PKEY_Thumbnail, ppszCanonicalName) >= 0 )
        {
          v9 = 0;
          v11 = v26;
          v12 = *(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v26 + 48LL);
          v25 = ppszCanonicalName[0];
          v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v25, v10);
          v12(v11, v13[1].Reserved.Reserved1);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)ppszCanonicalName);
      }
      if ( a4
        && (LODWORD(v25) = 0, (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a4 + 24LL))(a4, &v25) >= 0)
        && (v14 = (int)v25, (int)v25 > 0) )
      {
        for ( i = 0; (int)i < v14; ++i )
        {
          *(_OWORD *)ppszCanonicalName = 0LL;
          LODWORD(v29) = 0;
          if ( (*(int (__fastcall **)(__int64, _QWORD, PWSTR *))(*(_QWORD *)a4 + 32LL))(a4, i, ppszCanonicalName) < 0 )
            goto LABEL_18;
          memset(&v30, 0, sizeof(v30));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30.Reserved.Reserved1);
          *(_QWORD *)&v30.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&v30.Reserved.Reserved2[16] = -1LL;
          v17 = PSGetNameFromPropertyKey((const PROPERTYKEY *const)ppszCanonicalName, (PWSTR *)&v30);
          if ( v17 >= 0 )
          {
            v18 = v26;
            v19 = *(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v26 + 48LL);
            Reserved1 = (const WCHAR *)v30.Reserved.Reserved1;
            v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &Reserved1, v16);
            v19(v18, v20[1].Reserved.Reserved1);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30.Reserved.Reserved1);
          if ( v17 < 0 )
            goto LABEL_18;
          v14 = (int)v25;
        }
      }
      else if ( v9 )
      {
LABEL_18:
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 48LL))(v26, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
}
