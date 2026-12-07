/*
 * XREFs of ?GetSystemProfileResourceMap@@YAJPEBG0PEAPEAUIResourceManager@Core@Resources@ApplicationModel@Windows@@PEAPEAUIResourceMap@2345@@Z
 * Callers:
 *     ?GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall GetSystemProfileResourceMap(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IResourceManager **a3,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap **a4)
{
  HRESULT v4; // eax
  int ActivationFactory; // ebx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v14; // rax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID, WCHAR **); // rdi
  HSTRING_HEADER *v17; // rax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rcx
  WCHAR *v21; // [rsp+28h] [rbp-29h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-21h] BYREF
  __int64 v23; // [rsp+38h] [rbp-19h] BYREF
  __int64 v24; // [rsp+40h] [rbp-11h] BYREF
  __int64 v25; // [rsp+48h] [rbp-9h] BYREF
  __int64 v26; // [rsp+50h] [rbp-1h] BYREF
  const WCHAR *v27; // [rsp+58h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+78h] [rbp+27h] BYREF
  HSTRING_HEADER v30; // [rsp+80h] [rbp+2Fh] BYREF

  v27 = L"Resources";
  v21 = L"Windows.UI.SettingsHandlers-nt";
  v22 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(
         L"Windows.ApplicationModel.Resources.Core.ResourceManager",
         0x37u,
         &hstringHeader,
         &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)string,
                        (__int64)&GUID_1cc0fdfc_69ee_4e43_9901_47f12687baf7,
                        (__int64)&v22);
  if ( ActivationFactory < 0 )
  {
    goto LABEL_15;
  }
  v26 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
  v7 = **v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  ActivationFactory = v7(v6, &GUID_4a8eac58_b652_459d_8de1_239471e8b22b, &v26);
  if ( ActivationFactory >= 0 )
  {
    v25 = 0LL;
    v8 = v26;
    v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    ActivationFactory = v9(v8, &v25);
    if ( ActivationFactory >= 0 )
    {
      v24 = 0LL;
      v10 = v25;
      v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      ActivationFactory = v11(v10, &v24);
      if ( ActivationFactory >= 0 )
      {
        v23 = 0LL;
        v12 = v24;
        v13 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v24 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&v21);
        ActivationFactory = v13(v12, v14[1].Reserved.Reserved1, &v23);
        if ( ActivationFactory >= 0 )
        {
          v21 = 0LL;
          v15 = v23;
          v16 = *(__int64 (__fastcall **)(__int64, PVOID, WCHAR **))(*(_QWORD *)v23 + 72LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v27);
          ActivationFactory = v16(v15, v17[1].Reserved.Reserved1, &v21);
          if ( ActivationFactory >= 0 )
          {
            v18 = (struct Windows::ApplicationModel::Resources::Core::IResourceMap *)v21;
            v21 = 0LL;
            SystemSettings::DataModel::Details::s_handlersResourceMap = v18;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( ActivationFactory < 0 )
  {
LABEL_15:
    SystemSettings::DataModel::Details::s_handlersResourceMap = 0LL;
  }
  string = 0LL;
  v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v19)[2])(v19);
  }
  return (unsigned int)ActivationFactory;
}
