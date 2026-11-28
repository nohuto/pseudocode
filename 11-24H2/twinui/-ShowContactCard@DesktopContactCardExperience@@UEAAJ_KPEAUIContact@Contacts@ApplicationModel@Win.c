/*
 * XREFs of ?ShowContactCard@DesktopContactCardExperience@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801A9060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A84D4 (--$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x1801A8754 (--$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDela.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DesktopContactCardExperience::ShowContactCard(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        __int64 a6,
        int a7,
        char a8,
        void **a9)
{
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, void *, GUID *, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, _QWORD); // rdi
  int v19; // eax
  __int64 v20; // rdx
  IUnknown_vtbl *v21; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  __int64 v25; // [rsp+50h] [rbp-69h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-59h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp-51h] BYREF
  __int128 v29; // [rsp+70h] [rbp-49h] BYREF
  GUID pguid; // [rsp+80h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-29h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+3Fh]

  pUnk = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v12 = CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &ppv);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = ppv;
    v25 = 0LL;
    v15 = *(__int64 (__fastcall **)(LPVOID, void *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    v16 = v15(v14, &unk_18042F0C0, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v25);
    v13 = v16;
    if ( v16 >= 0 )
    {
      v17 = v25;
      v26 = 0LL;
      v18 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      v32 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.QuickConnect",
        0x2Eu,
        0x2Du);
      v19 = v18(v17, v32, &v26);
      v13 = v19;
      if ( v19 >= 0 )
      {
        v19 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
                &v26,
                (__int64 *)&pUnk);
        v13 = v19;
        if ( v19 >= 0 )
        {
          CoAllowSetForegroundWindow(pUnk, 0LL);
          pguid = 0LL;
          v19 = CoCreateGuid(&pguid);
          v13 = v19;
          if ( v19 >= 0 )
          {
            if ( a8
              && (v19 = Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperienceDelayedDataLoader,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,_GUID &>(
                          a9,
                          &pguid),
                  v13 = v19,
                  v19 < 0) )
            {
              v20 = 63LL;
            }
            else
            {
              v21 = pUnk->__vftable;
              v29 = *a4;
              QueryInterface = v21[2].QueryInterface;
              *(GUID *)&hstringHeader.Reserved.Reserved1 = pguid;
              v19 = ((__int64 (__fastcall *)(IUnknown *, HSTRING_HEADER *, __int64, __int64, __int128 *, int, __int64, int, char))QueryInterface)(
                      pUnk,
                      &hstringHeader,
                      a2,
                      a3,
                      &v29,
                      a5,
                      a6,
                      a7,
                      a8);
              v13 = v19;
              if ( v19 >= 0 )
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
                v13 = 0;
                goto LABEL_19;
              }
              v20 = 74LL;
            }
          }
          else
          {
            v20 = 59LL;
          }
        }
        else
        {
          v20 = 54LL;
        }
      }
      else
      {
        v20 = 52LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E,
        (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        (const char *)(unsigned int)v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
      (const char *)(unsigned int)v12);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  return v13;
}
