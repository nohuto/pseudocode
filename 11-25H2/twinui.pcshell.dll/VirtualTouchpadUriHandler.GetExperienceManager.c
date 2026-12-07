/*
 * XREFs of ?GetExperienceManager@VirtualTouchpadUriHandler@@CAJPEBGPEAPEAUIVirtualTouchpadExperienceManager@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?Execute@VirtualTouchpadUriHandler@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?CopyTo@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall VirtualTouchpadUriHandler::GetExperienceManager(
        const unsigned __int16 *a1,
        struct Windows::Internal::Shell::Experience::IVirtualTouchpadExperienceManager **a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, void *, GUID *, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+38h] [rbp-9h] BYREF
  __int64 v14; // [rsp+40h] [rbp-1h] BYREF
  LPVOID ppv[2]; // [rsp+48h] [rbp+7h] BYREF
  const WCHAR *v16; // [rsp+58h] [rbp+17h] BYREF
  HSTRING_HEADER v17; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *a2 = 0LL;
  ppv[0] = 0LL;
  v16 = L"Windows.Internal.ShellExperience.VirtualTouchpad";
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               ppv);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    v4 = ppv[0];
    v13 = 0LL;
    v5 = *(__int64 (__fastcall **)(LPVOID, void *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v6 = v5(v4, &unk_1808243F0, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v13);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v7 = v13;
      v14 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v13 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v16);
      v10 = v8(v7, v9[1].Reserved.Reserved1, &v14);
      v3 = v10;
      if ( v10 >= 0 )
      {
        v10 = Microsoft::WRL::ComPtr<IInspectable>::CopyTo(&v14);
        v3 = v10;
        if ( v10 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          v3 = 0;
          goto LABEL_12;
        }
        v11 = 99LL;
      }
      else
      {
        v11 = 98LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        95LL,
        (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      92LL,
      (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return v3;
}
