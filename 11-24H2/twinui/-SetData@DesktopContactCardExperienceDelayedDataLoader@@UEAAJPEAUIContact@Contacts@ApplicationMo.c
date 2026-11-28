/*
 * XREFs of ?SetData@DesktopContactCardExperienceDelayedDataLoader@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1801A8E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A84D4 (--$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DesktopContactCardExperienceDelayedDataLoader::SetData(
        DesktopContactCardExperienceDelayedDataLoader *this,
        struct IContact *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, void *, GUID *, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD); // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v18; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v18 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = ppv;
    v15 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, void *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    v8 = v7(v6, &unk_18042F0C0, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v15);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v9 = v15;
      v16 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      v20 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.QuickConnect",
        0x2Eu,
        0x2Du);
      v11 = v10(v9, v20, &v16);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v11 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
                &v16,
                (__int64 *)&v18);
        v5 = v11;
        if ( v11 >= 0 )
        {
          v13 = *v18;
          *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *((_OWORD *)this + 4);
          v11 = (*(__int64 (__fastcall **)(__int64 *, HSTRING_HEADER *, struct IContact *))(v13 + 56))(
                  v18,
                  &hstringHeader,
                  a2);
          v5 = v11;
          if ( v11 >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
            v5 = 0;
            goto LABEL_14;
          }
          v12 = 114LL;
        }
        else
        {
          v12 = 110LL;
        }
      }
      else
      {
        v12 = 108LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
      (const char *)(unsigned int)v4);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  return v5;
}
