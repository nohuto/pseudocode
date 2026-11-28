/*
 * XREFs of ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N2@Z @ 0x18040C5B0
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x18040AA70 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180096DB0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$As@UIConfigurePopupProperty@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIConfigurePopupProperty@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040A868 (--$As@UIConfigurePopupProperty@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CMessageDialogHelper::RuntimeClassInitialize(__int64 a1, __int64 a2, int a3)
{
  int (__fastcall ***v6)(LPVOID, GUID *, __int64 *); // rbx
  HRESULT ActivationFactory; // esi
  __int64 v8; // rbx
  int (__fastcall *v9)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, _QWORD, _QWORD); // rdi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rbx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF

  v6 = 0LL;
  ppv = 0LL;
  if ( a3 == 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ActivationFactory = CoCreateInstance(
                          &CLSID_IsolatedMessageDialogFactory,
                          0LL,
                          4u,
                          &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2,
                          &ppv);
    v6 = (int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
    goto LABEL_5;
  }
  if ( a3 )
  {
    ActivationFactory = -2147418113;
    if ( a3 != 2 )
    {
LABEL_5:
      if ( ActivationFactory != -2147221164 )
        goto LABEL_7;
    }
  }
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Popups.MessageDialog",
    0x20u,
    0x1Fu);
  v8 = v21;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ActivationFactory = RoGetActivationFactory(v8, &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2, &ppv);
  v6 = (int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
LABEL_7:
  if ( ActivationFactory >= 0 )
  {
    v23 = 0LL;
    v25 = 0LL;
    v9 = **v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    if ( v9(v6, &GUID_b83e0e2f_5dfd_4492_acb4_e96c848b6fab, &v25) >= 0 && (v10 = v25) != 0 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v25 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      ActivationFactory = v11(v10, (unsigned int)a2, 0LL, 0LL, &v23);
    }
    else
    {
      v12 = ppv;
      v13 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      ActivationFactory = v13(v12, 0LL, &v23);
      if ( ActivationFactory < 0 )
        goto LABEL_29;
      if ( !a2 )
      {
LABEL_17:
        v22 = 0LL;
        v16 = v23;
        v17 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v23;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        if ( v17(v16, &GUID_6a193f22_6d3e_4803_b595_a581906c929b, &v22) >= 0 )
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, 1LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        if ( ActivationFactory >= 0 )
        {
          if ( (unsigned int)(a3 - 1) > 1 )
            goto LABEL_25;
          v22 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IConfigurePopupProperty>(&v23, &v22) >= 0
            && (unsigned int)(a3 - 1) <= 1 )
          {
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, 1LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          if ( ActivationFactory >= 0 )
          {
LABEL_25:
            v18 = v23;
            if ( *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 72) != v23 )
            {
              if ( v23 )
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v23)[1])(v23);
              v22 = *(_QWORD *)(a1 + 72);
              *(_QWORD *)(a1 + 72) = v18;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            }
          }
        }
        goto LABEL_29;
      }
      v22 = 0LL;
      v14 = v23;
      v15 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v23;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( v15(v14, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1, &v22) >= 0 )
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    if ( ActivationFactory >= 0 )
      goto LABEL_17;
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
