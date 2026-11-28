/*
 * XREFs of ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18021DF60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x180073038 (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800908AC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180104E3C (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z @ 0x18010CB44 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Det_ea_18010CB44.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall PublicShellFeedbackBroker::GetRunningApps(PublicShellFeedbackBroker *this, struct IObjectArray **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, GUID *, GUID *, __int64 *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  int v10; // eax
  unsigned int i; // esi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, HSTRING_HEADER *); // rdi
  __int64 v17; // r8
  HRESULT v18; // eax
  __int64 v19; // rbx
  int (__fastcall *v20)(__int64, HSTRING, struct Windows::Internal::Feedback::IFeedbackItem **); // rdi
  PublicShellFeedbackBroker *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v25; // [rsp+30h] [rbp-49h] BYREF
  HSTRING string; // [rsp+38h] [rbp-41h] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v27; // [rsp+40h] [rbp-39h] BYREF
  struct IFeedbackHubApp *v28; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-29h] BYREF
  int v30; // [rsp+54h] [rbp-25h] BYREF
  __int64 v31; // [rsp+58h] [rbp-21h] BYREF
  __int64 v32; // [rsp+60h] [rbp-19h] BYREF
  __int64 v33; // [rsp+68h] [rbp-11h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-9h] BYREF
  __int64 v35; // [rsp+78h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  __int64 v37; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v35 = 0LL;
  ppv = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v29 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         0x404u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = ppv;
    v7 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v3 = v7(v6, &IID_IFeedbackHubAppInfo, &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a, &v33);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v8 = v33;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      v3 = v9(v8, &v32);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v37 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.Feedback.FeedbackBroker",
          0x29u,
          0x28u);
        v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
                v37,
                &v35);
        if ( v10 < 0 )
        {
          v4 = v10;
          goto LABEL_42;
        }
        v3 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v31);
        v4 = v3;
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v29);
          v4 = v3;
          if ( v3 >= 0 )
          {
            for ( i = 0; i < v29; ++i )
            {
              v25 = 0LL;
              v30 = 0;
              v12 = v32;
              v13 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v32 + 32LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              v14 = v13(v12, i, &GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6, &v25);
              v4 = v14;
              if ( v14 < 0 )
              {
                v23 = 140LL;
                goto LABEL_37;
              }
              v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 24LL))(v25, &v30);
              v4 = v14;
              if ( v14 < 0 )
              {
                v23 = 141LL;
                goto LABEL_37;
              }
              if ( v30 )
              {
                v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 40LL))(v31, v25);
                v4 = v14;
                if ( v14 < 0 )
                {
                  v23 = 176LL;
LABEL_37:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v23,
                    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                    (const char *)(unsigned int)v14);
                  goto LABEL_38;
                }
              }
              else
              {
                string = 0LL;
                memset(&hstringHeader, 0, sizeof(hstringHeader));
                v27 = 0LL;
                v28 = 0LL;
                v15 = v25;
                v16 = *(int (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v25 + 56LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                if ( v16(v15, &hstringHeader) < 0 )
                  goto LABEL_20;
                v17 = -1LL;
                do
                  ++v17;
                while ( *((_WORD *)hstringHeader.Reserved.Reserved1 + v17) );
                v18 = Microsoft::WRL::Wrappers::HString::Set(
                        &string,
                        (const WCHAR *)hstringHeader.Reserved.Reserved1,
                        v17);
                v4 = v18;
                if ( v18 < 0 )
                {
                  v22 = 157LL;
LABEL_33:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v22,
                    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                    (const char *)(unsigned int)v18);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  WindowsDeleteString(string);
                  string = 0LL;
LABEL_38:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                  goto LABEL_42;
                }
                v19 = v35;
                v20 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Internal::Feedback::IFeedbackItem **))(*(_QWORD *)v35 + 64LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                if ( v20(v19, string, &v27) < 0 )
                {
LABEL_20:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  WindowsDeleteString(string);
                  string = 0LL;
                }
                else
                {
                  v18 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v21, v27, &v28);
                  v4 = v18;
                  if ( v18 < 0 )
                  {
                    v22 = 171LL;
                    goto LABEL_33;
                  }
                  v18 = (*(__int64 (__fastcall **)(__int64, struct IFeedbackHubApp *))(*(_QWORD *)v31 + 40LL))(v31, v28);
                  v4 = v18;
                  if ( v18 < 0 )
                  {
                    v22 = 172LL;
                    goto LABEL_33;
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  WindowsDeleteString(string);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            }
            v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v31)(
                   v31,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   a2);
            v4 = v3;
            if ( v3 >= 0 )
            {
              v4 = 0;
              goto LABEL_42;
            }
            v5 = 180LL;
          }
          else
          {
            v5 = 134LL;
          }
        }
        else
        {
          v5 = 133LL;
        }
      }
      else
      {
        v5 = 125LL;
      }
    }
    else
    {
      v5 = 124LL;
    }
  }
  else
  {
    v5 = 123LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)(unsigned int)v3);
LABEL_42:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  return v4;
}
