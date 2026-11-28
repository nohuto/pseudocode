/*
 * XREFs of _lambda_a885b8bbcce5c6a90f84e9c86253ebf6_::operator() @ 0x18017555C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351___::Run @ 0x180176870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_580593d61a9d95df0068f008844f1351___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_a885b8bbcce5c6a90f84e9c86253ebf6_::operator()(__int64 a1, IUnknown *a2, __int64 a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  HRESULT v11; // eax
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, __int64, _QWORD); // rdi
  int v14; // eax
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v23 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataTransferManager",
    0x3Au,
    0x39u);
  v5 = v25;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_a9da01aa_e00e_4cfe_aa44_2dd932dca3d8, &v23);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
    v19 = 0LL;
    v9 = **v23;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    v10 = v9(v8, &GUID_3a3dcd6c_3eab_43dc_bcde_45671ce800c8, &v19);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, a3);
      if ( v7 == -2147024891 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        v11 = IUnknown_QueryService(a2, &stru_18042BC60, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &ppvOut);
        v7 = v11;
        if ( v11 >= 0 )
        {
          v12 = ppvOut;
          v21 = 0LL;
          v13 = *(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
          v25 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Internal.ShellExperience.SharePicker",
            0x2Du,
            0x2Cu);
          v14 = v13(v12, v25, &v21);
          v7 = v14;
          if ( v14 >= 0 )
          {
            v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
            v22 = 0LL;
            v16 = **v21;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
            v17 = v16(v15, &GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78, &v22);
            v7 = v17;
            if ( v17 >= 0 )
            {
              v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 56LL))(v22, a3);
              v7 = v17;
              if ( v17 >= 0 )
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
                v7 = 0;
                goto LABEL_17;
              }
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x94,
              (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              (const char *)(unsigned int)v17);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x94,
              (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              (const char *)(unsigned int)v14);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x94,
            (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            (const char *)(unsigned int)v11);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)ActivationFactory);
  }
LABEL_17:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return v7;
}
